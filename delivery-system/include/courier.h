#ifndef COURIER_H
#define COURIER_H

#include <string>
#include <iostream>

class Courier                                             // класс "курьер"
{
private:
    int id;                                               // номер курьера
    std::string name;                                     // имя курьера
    bool busy;                                            // занят ли курьер сейчас
    int currentOrderId;                                   // номер везомого заказа (-1 если нет)

public:
    Courier(int id, const std::string& name);

    int getId() const;
    const std::string& getName() const;
    bool isBusy() const;
    int getCurrentOrderId() const;

    void takeOrder(int orderId);                          // взять заказ в работу

    void finishOrder();                                   // освободить курьера после доставки

    void print() const;
};

#endif
