#include <iostream>
using namespace std;

void num(int x)
{
    try
    {
        if (x == 0)
            throw(5);
        else if (x == 1)
            throw('s');
        else if (x < 0)
            throw(2.4f);
        else
            cout << "No exception thrown" << endl;
    }
    catch (int i)
    {
        cout << "The integer value is: " << i << endl;
    }
    catch (char e)
    {
        cout << "The character value is: " << e << endl;
    }
    catch (float f)
    {
        cout << "The float value is: " << f << endl;
    }
}

int main()
{
    num(0);
    num(1);
    num(-2);
    return 0;
}

