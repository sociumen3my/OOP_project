#include "courier.h"

Courier::Courier(int id, const std::string& name)
    : id(id), name(name), busy(false), currentOrderId(-1)
{
}

int Courier::getId() const
{
    return id;
}

const std::string& Courier::getName() const
{
    return name;
}

bool Courier::isBusy() const
{
    return busy;
}

int Courier::getCurrentOrderId() const
{
    return currentOrderId;
}

void Courier::takeOrder(int orderId)
{
    busy = true;                                    // курьер становится занятым
    currentOrderId = orderId;
}

void Courier::finishOrder()
{
    busy = false;                                   // курьер снова свободен
    currentOrderId = -1;                            // заказа у него нет
}

void Courier::print() const
{
    std::cout << "Courier #" << id
              << " | name: " << name
              << " | status: " << (busy ? "busy" : "free");
    if (busy)
    {
        std::cout << " | order #" << currentOrderId;
    }
    std::cout << std::endl;
}
