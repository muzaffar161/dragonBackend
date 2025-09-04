#pragma once
#include <drogon/HttpSimpleController.h>

class ApiController : public drogon::HttpSimpleController<ApiController>
{
  public:
    void asyncHandleHttpRequest(const drogon::HttpRequestPtr& req, std::function<void (const drogon::HttpResponsePtr &)> &&callback) override;
    PATH_LIST_BEGIN
    // We map all sub-paths of / to this controller
    PATH_ADD("/", drogon::Get);
    PATH_ADD("/api/orders", drogon::Get);
    PATH_LIST_END
};
