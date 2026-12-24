
#include<bits/stdc++.h>
using namespace std;
long long  func(long long n ){
    if(n % 2 != 0 ) 
        return 1 ;
    long long  i = 3;
    while(true){
        if(n % i != 0 )
            return i - 1 ;
        i++;
    }

}
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long  n;
        cin >> n;

        cout << func(n) << "\n";
    }

    return 0;
}