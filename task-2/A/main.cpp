#include <iostream>

using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
      int sum=0;
      bool arr[26]={false};
      int n;
      cin>>n;
      string s;
      cin>>s;
    for(int i=0;i<s.size();i++)
     {
       int idx = s[i] - 'A';
       if(!arr[idx])
        {
           sum += 2;
           arr[idx] = true;
        }
        else
            {
             sum+=1;
            }

     }
    cout<<sum<<"\n";


    }
    return 0;
}
