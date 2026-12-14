// check if a number is odd or even using bit manipulation
#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    int n;
    cin>>n;
 
    if(n&1){
        cout<<"odd number";
    }else{
        cout<<"even number";
    }
 
    return 0;
}




// check if a number is a power of 2 using bit manipulation(And operator)
#include<bits/stdc++.h>
using namespace std;
 
int main(){
 
    int n;
    cin>>n;
 
    if(n&&(n&(n-1))==0){
        cout<<"power of 2";
    }else{
        cout<<"not a power of 2";
    }
 
    return 0;
}




// check if a number is a power of 2 using bit manipulation(Left shift operator)
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        if(1<<i==n){
            cout<<"power of 2";
            return 0;
        }
    }
    cout<<"not a power of 2";
    return 0;
}



// Check whether a bit is set or not using bit manipulation
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,pos;
    cin>>n>>pos;
    if(n&(1<<pos)){
        cout<<"bit is set";
    }else{
        cout<<"bit is not set"; 
    }
    return 0;
}


// Check whether a bit is clear or not using bit manipulation
#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,pos;
    cin>>n>>pos;
    if(!(n&(1<<pos))){
        cout<<"bit is clear";
    }else{
        cout<<"bit is not clear";
    }
    return 0;
}




// count the number of set bits in a number using bit manipulation
#include<bits/stdc++.h>
using namespace std; 
int main(){
 
    int n;
    cin>>n;
    int count=0;
    while(n>0){
        n=n&(n-1);
        count++;
    }
    cout<<count;
 
    return 0;
}
