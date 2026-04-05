#include<iostream>
using namespace std;

class Calculator{
private:
    double num1,num2;
public: 
    void getInput(){
        cout<<"Enter first number: "<<endl;
        cin>>num1;
        cout<<"Enter second number: "<<endl;
        cin>>num2;
    }
    double add(){
        return num1+num2;
    }   
    double subtract(){
        return num1-num2;
    } 
    double multiply(){
        return num1*num2;
    }
    double divide(){
        if(num2==0)
        {
            cout<<"Error! Division by zero is not allowed. "<<endl;
            return 0;  
        }
        else
        {
            return num1/num2;
        }
    }
};
int main(){
    Calculator calc;
    int choice;
     
    cout<<"====Simple Calculator====" <<endl;
    cout<<"1. Add\n2. Subtract\n3. Multiply\n4. Division\n";
    cout<<"Enter your choice: ";
    cin>>choice;

    calc.getInput();

    switch(choice)
    {
        case 1:
          cout << "Result: "<<calc.add()<<endl;
          break;
        case 2:
          cout << "Result: "<<calc.subtract()<<endl;
          break;
        case 3:
          cout << "Result: "<<calc.multiply()<<endl;
          break;
        case 4:
          cout << "Result: "<<calc.divide()<<endl;
          break;
        default:
          cout<<"Invalid choice!"<<endl;        
    }
    return 0;
}    