//code to print square pattern//

#include <iostream>
using namespace std;
int main()
{
    int n=3 , i , j , num=1;
    for(i=0 ; i<n ; i++)
    {
        for(j=0 ; j<n ; j++)
        {
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
    return 0;
}