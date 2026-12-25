#include<iostream>
using namespace std;
void print(int n){
     for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n ; j++){
            cout << "*";
        }
        cout << endl;
    }
}
void print1(int n){
    for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < i+1 ; j++){
            cout << "*";
        }
        cout << endl;
    }
}
void print2(int n){
     for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < i+1 ; j++){
            cout << j+1;
        }
        cout << endl;
    }
}
void print3(int n){
     for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < i+1 ; j++){
            cout << i+1;
        }
        cout << endl;
    }
}
void print4(int n){
     for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n-i ; j++){
            cout << "*";
        }
        cout << endl;
    }
}
void print5(int n){
     for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n-i ; j++){
            cout << j+1;
        }
        cout << endl;
    }
}
void print6(int n){
     for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < n-i ; j++){
            cout << "*";
        }
        cout << endl;
    }
}
void print7(int n){
    for (int i = 0 ; i < n ; i++){
        for(int k = 0 ; k < n-i-1 ; k++){
            cout << " ";
        }
            for (int j = 0 ; j < i+i+1 ; j++){
            cout << "*";
            }
        cout << endl;
    }
}
void print8(int n){
    for (int i = 0 ; i < n ; i++){
        for(int k = 0 ; k < i ; k++){
            cout << " ";
        }
            for (int j = 0 ; j <  2*n-(2*i+1) ; j++){
            cout << "*";
            }
        cout << endl;
    }
}
void print9(int n){
     for (int i = 0 ; i < n ; i++){
        for(int k = 0 ; k < n-i-1 ; k++){
            cout << " ";
        }
            for (int j = 0 ; j < i+i+1 ; j++){
            cout << "*";
            }
        cout << endl;
    }
    for (int i = 0 ; i < n ; i++){
        for(int k = 0 ; k < i ; k++){
            cout << " ";
        }
            for (int j = 0 ; j <  2*n-(2*i+1) ; j++){
            cout << "*";
            }
        cout << endl;
    }
    
}
void print10(int n){
    for(int i = 1; i <= 2*n-1 ; i++){
        int stars =i;
        if(i > n) stars = 2*n-i;
        for(int j = 1; j <= stars ;j++){
            cout << "*";
        }
        cout << endl;
    }
    
}
void print11(int n){
     for (int i = 0 ; i < n ; i++){
        for (int j = 0 ; j < i+1 ; j++){
            cout << j+1;
        }
        cout << endl;
    }
}
int main(){
    int t;
    cin >> t;
    print2(t);
}