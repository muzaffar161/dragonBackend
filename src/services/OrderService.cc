#include "OrderService.h"

std::vector<Order> OrderService::getAllOrders() {
    return {
        {"Muzaffar Husanov", "2025-08-25", "completed"},
        {"John Doe", "2025-08-24", "pending"}
    };
}
