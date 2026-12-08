#include <iostream>
#include "order.h"
#include "courier.h"

int main()
{
    std::cout << "=== Delivery Order Management System ===" << std::endl;

    Order order(1, "Lenina 15", 2.5);                   // создадим заказ для примера
    order.print();

    Courier courier(1, "Ivan");                         // создадим курьера для примера
    courier.print();
    courier.takeOrder(order.getId());                   // курьер берёт заказ в работу
    courier.print();

    return 0;
}
