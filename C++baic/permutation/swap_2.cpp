#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>

using namespace std;

int printV(vector<int> &v , int r)
{
    for (int i = 0  ; i < r ; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

void make_permutation(int n , int r , int depth)
{


    if ( r == depth)
    {
        printV(v , r);
        return;
    }

    for ( int i = depth ; i < n ; i++)
    {
        swap(v[i] , v[depth]);
        make_permutation(n,r,depth + 1);
        swap(v[i] , v[depth]); //원복
    }
}

int main()
{
    vector<int> v = {1,2,3,4};
    make_permutation( 4 , 3 , 3);

    return 0;
}