// Pattern Printing
//1
//23
//456
//78910
#include <iostream>
using namespace std;

int main()
{
    int i , j;
    int num=1;
    for(i=0 ; i<4 ; i++)
    {
        for(j=0 ; j<=i ; j++)
        {
            cout << num;
            num++;
        }
        cout << endl;
    }
    return 0;
}