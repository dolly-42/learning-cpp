#include "classes.hpp"


Base* generate(void)
{
    int random;
    Base *res;
    srand(time(NULL));

    random = rand() % 3;
    if (random == 0)
        res = new A(5);
    else if (random == 1)
        res = new B(4);
    else
        res = new C(7);

    return res;
}

void identify(Base* p)
{
    A *a;
    B *b;

    a = dynamic_cast<A*>(p);
    if(a == nullptr)
    {
        b = dynamic_cast<B*>(p);
        if(b == nullptr)
            cout << "The type of p is C\n";
        else
            cout << "The type of p is B\n";
    }
    else
        cout << "The type of p is A\n";
}

void identify(Base& p)
{
    try
    {
        (void)dynamic_cast<A&>(p);
        cout << "The type of p is A\n";
        return;
    }
    catch (bad_cast& e)
    {
        cout << "Error: " << e.what() << std::endl;
    }
    try
    {
        (void)dynamic_cast<B&>(p);
        cout << "The type of p is B\n";
        return;
    }
    catch (bad_cast& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }
    try
    {
        (void)dynamic_cast<C&>(p);
        cout << "The type of p is C\n";
        return;
    }
    catch (bad_cast& e)
    {
        std::cout << "Error: " << e.what() << std::endl;
    }
}

int main()
{
    Base *ptr = generate();
    Base &ref = *ptr;

    identify(ptr);
    identify(ref);

    delete(ptr);
    return 0;
}