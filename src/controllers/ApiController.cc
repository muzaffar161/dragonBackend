#include "ApiController.h"
#include "services/OrderService.h"

void ApiController::asyncHandleHttpRequest(const drogon::HttpRequestPtr& req, std::function<void (const drogon::HttpResponsePtr &)> &&callback)
{
    if (req->path() == "/")
    {
        auto resp = drogon::HttpResponse::newHttpResponse();
        resp->setBody("Hello, Drogon!");
        callback(resp);
    }
    else if (req->path() == "/api/orders")
    {
        OrderService orderService;
        auto ordersData = orderService.getAllOrders();

        Json::Value json_orders(Json::arrayValue);
        for (const auto& order : ordersData) {
            Json::Value o;
            o["user"] = order.user;
            o["order_date"] = order.order_date;
            o["status"] = order.status;
            json_orders.append(o);
        }

        auto resp = drogon::HttpResponse::newHttpJsonResponse(json_orders);
        callback(resp);
    }
    else
    {
        auto resp = drogon::HttpResponse::newNotFoundResponse();
        callback(resp);
    }
}
