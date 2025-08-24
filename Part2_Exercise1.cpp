#include <iostream>
using namespace std;
int main()
{
    int array[10] = {1,5,6,7,2,4,3,9,8,10};

    for(int i=0;i<10;i++)
    {
        cout << array[i] << " ";
    }
    cout << endl;
    for (int i=0;i<10;i++)
    {
        for(int j=0;j<10-i-1;j++)
        {
            if ( array[j] > array[j+1] )
            {
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp; 
            }
        }
    }
    cout << "After sorting" << endl;
    for(int i=0;i<10;i++)
    {
        cout << array[i] << " ";
    }
    cout << endl << "Time complexity of sorting the algorithm: O(n^2)" ;
    return 0;
}