#include <iostream>
#include "order.h"
#include "courier.h"
#include "delivery_service.h"

int main()
{
    std::cout << "=== Delivery Order Management System ===" << std::endl;

    DeliveryService service;                          // служба доставки
    service.addOrder("Lenina 15", 2.5);
    service.addOrder("Kirova 3", 1.0);
    service.addCourier("Ivan");
    service.addCourier("Petr");

    std::cout << "-- Orders --" << std::endl;
    service.printOrders();
    std::cout << "-- Couriers --" << std::endl;
    service.printCouriers();

    return 0;
}
