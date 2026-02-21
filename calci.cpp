#include<iostream>

using namespace std;

int main() {
    cout << "Take a operator :";
    char op;
    cin >> op;
    float a, b;
    cout << "First Input :";
    cin >> a;
    cout << "Second input";
    cin >> b;

    // if(op == '+') {
    //     cout << "addition :"  << a+b;
    // }
    // else if(op == '-') {
    //     cout << "sub : " <<  a-b;
    // }
    // else if(op == '*' ){
    //     cout << "Mul : " << a*b;
    // }
    // else if(op == '/'){
    //     if(b == 0) {
    //         cout << "Division is not possible";
    //     }
    //     else {
    //         cout << "Div : " << a/b ;
    //     }
    // }
    // else {
    //     cout << "Invalid operator.";
    // }

    // switch(op) {
    //     case '+':
    //         cout << "Add : " << a+b;
    //         break;
    //     case '-':
    //         cout << "Sub : " << a-b;
    //         break;
    //     case '*':
    //         cout << "Mult : " << a*b;
    //         break;
    //     case '/':
    //             if(b != 0) {
    //                 cout << "Div : " << a/b;
    //             }
    //             else {
    //                 cout <<" Division is not possible" ;
    //             }
    //             break;
    //     default:
    //             cout << "invalid operator.";
    // }

    if(op == '+') {
        goto add;
    }
    else if(op == '-'){
        goto sub;
    }
    else if(op == '*') {
        goto multi;
    }
    else if(op == '/'){
        if(b != 0) {
            goto div;
        }
        else {
            goto undefine;
        }
    }
    else {
        goto invalid;
    }
    add :
        cout << "Add : " << a+b;
        goto end;
    sub :
        cout << "Sub : " << a-b;
        goto end;
    multi :
        cout << "Multi : " << a*b;
        goto end;
    div :
        cout << "Div : " << a/b;
        goto end;
    undefine :
        cout << "Division not possible";
        goto end;
    invalid :
        cout << "Invalid Operator.";
        
    end:
    return 0;
    
}