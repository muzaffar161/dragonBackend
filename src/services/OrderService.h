#pragma once
#include "models/Order.h"
#include <vector>

class OrderService {
  public:
    std::vector<Order> getAllOrders();
};
