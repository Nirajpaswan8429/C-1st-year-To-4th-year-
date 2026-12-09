#include <iostream>
using namespace std;

int main() 
{
    int n=26 , i , j;
    for(i=0 ; i<n ; i++)
    {
        char ch='A';
        for(j=0 ; j<n ; j++)
        {
            cout << ch << " ";
            ch++;

        }
        cout << endl;
    }
    return 0;
}