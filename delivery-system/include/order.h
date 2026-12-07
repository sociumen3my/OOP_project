#ifndef ORDER_H
#define ORDER_H

#include <string>
#include <iostream>

enum class OrderStatus                                    // возможные статусы заказа
{
    Created,                                              // заказ создан
    Assigned,                                             // курьер назначен
    InTransit,                                            // заказ в пути
    Delivered                                             // заказ доставлен
};

std::string statusToString(OrderStatus status);           // перевод статуса в строку

class Order                                               // класс "заказ"
{
private:
    int id;                                               // номер заказа
    std::string address;                                  // адрес доставки
    double weightKg;                                      // вес заказа в килограммах
    OrderStatus status;                                   // текущий статус заказа

public:
    Order(int id, const std::string& address, double weightKg);

    int getId() const;
    const std::string& getAddress() const;
    double getWeightKg() const;
    OrderStatus getStatus() const;

    void setStatus(OrderStatus status);

    bool isReadyForCourier() const;                       // можно ли отдать заказ курьеру

    void print() const;
};

#endif
