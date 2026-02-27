#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    int n,x,i;
    cout <<" Enter no of elements:" <<endl;
    cin >> n;
    for(i=0;i<n;i++){
        cout<< "Enter element i+1:"<<endl;
        cin>>x;
        v.push_back(x);

    }
cout<< "The elements in the vector are:" <<endl;
   for(vector<int>::iterator it=v.begin();it<v.end();it++){
    cout<<*it<<" ";

   }
return 1;
}