// Pattern Printing
// 1
// 21
// 321
// 4321

#include <iostream>
using namespace std;

int main() 
{
    int i , j;
    int num;

    for(i=0 ; i<4 ; i++)
    {
        num=i+1;
        for(j=0 ; j<=i ; j++)
        {
            cout << num <<" ";
            num--;

        }
        cout << endl;
    }
    return 0;
}