#ifndef WHEEL_H
#define WHEEL_H

#include <string>

class Wheel
{
private:
    int size;
    std::string type;

public:
    Wheel();
    Wheel(int sz, std::string tp);

    int getSize() const;
    void setSize(int sz);

    std::string getType() const;
    void setType(std::string tp);
};

#endif // WHEEL_H
