#include<iostream>
using namespace std;
int main(){


    for(int i=1;i<=100;i++){
        if(i%3==0 && i%5 != 0){
            cout << "a" << endl;
        }
        else if(i%3 !=0 && i%5 == 0){
            cout << "b" << endl;
        }
        else if(i%3 == 0 && i%5 == 0){
            cout << "ab" << endl;
        }
        else{
            cout << i << endl;
        }
    }

    
}