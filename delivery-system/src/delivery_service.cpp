#include "delivery_service.h"
#include <iostream>

DeliveryService::DeliveryService()
    : nextOrderId(1), nextCourierId(1)
{
}

int DeliveryService::addOrder(const std::string& address, double weightKg)
{
    int id = nextOrderId;                             // номер нового заказа
    orders.emplace_back(id, address, weightKg);
    nextOrderId++;
    return id;
}

int DeliveryService::addCourier(const std::string& name)
{
    int id = nextCourierId;                           // номер нового курьера
    couriers.emplace_back(id, name);
    nextCourierId++;
    return id;
}

size_t DeliveryService::orderCount() const
{
    return orders.size();
}

size_t DeliveryService::courierCount() const
{
    return couriers.size();
}

const Order& DeliveryService::getOrder(size_t index) const
{
    return orders[index];
}

const Courier& DeliveryService::getCourier(size_t index) const
{
    return couriers[index];
}

void DeliveryService::printOrders() const
{
    if (orders.empty())
    {
        std::cout << "No orders." << std::endl;
        return;
    }
    for (const Order& order : orders)
    {
        order.print();
    }
}

void DeliveryService::printCouriers() const
{
    if (couriers.empty())
    {
        std::cout << "No couriers." << std::endl;
        return;
    }
    for (const Courier& courier : couriers)
    {
        courier.print();
    }
}
