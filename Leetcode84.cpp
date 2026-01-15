#include<iostream>
#include<stack>
using namespace std;

int main(){

    int arr[] = {2,1,5,6,2,3};
    int n = 6;
    for(int i = 0 ;i< n ; i++){
        cout<<arr[i]<<" ";
    }
    stack<int>st;

    // int nsi[n];
    // nsi[n-1] = n;
    // st.push(n-1);
    // for(int i = n-2 ; i >= 0 ;i--){
    //      while (st.size() > 0 && arr[i] <= arr[st.top()]) {
    //         st.pop();
    //     }
    //     if(st.size() == 0 ) nsi[i] = n;
    //     else nsi[i] = st.top();
    //     st.push(i);
    // }


    cout<<endl;

stack<int>gt;
    int psi[n];
    psi[0] = -1;
    gt.push(0);
    for(int i = 1 ; i< n ;i++){
        while(gt.size() > 0  && arr[i] <= arr[gt.top()]){
            gt.pop();
        }
        if(gt.size() == 0 ) psi[i] = -1;
        else psi[i] = gt.top();
        gt.push(i);
    }
    for(int i = 0 ;i< n ; i++){
        cout<<psi[i]<<" ";
    }
    return 0;
}


