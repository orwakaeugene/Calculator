#include<iostream>
using namespace std;

class CALCULATOR
{
public:
	float num1;
	float num2;
	
	void input(){
		cout<<"Enter your 1st number: ";
		cin>>num1;
		cout<<"Enter your 2nd number: ";
		cin>>num2;
	
		
	}
	void add(){
		cout<<"Addition ="<<num1 + num2<<endl;
	}
	void subtract(){
		cout<<"Subtraction ="<<num1 - num2<<endl;
	}
	void multiplication(){
		cout<<"Product ="<<num1 * num2<<endl;
	}
	void division(){
		if(num2!=0){
			cout<<"Quotient ="<<num1 / num2<<endl;
		}
		else{
			cout<<"Error division by  Zerro"<<endl;
		}
	}
};
int main(){
	CALCULATOR calc;
	int choice;

	while(true)
	{
	cout << "CALCULATOR PROGRAM" << endl;
    cout << "1. Add" << endl;
    cout << "2. Subtract" << endl;
    cout << "3. Multiply" << endl;
    cout << "4. Divide" << endl;
    cout << "5. Exit" << endl;
    
    cout<<"Enter your choice: ";
    cin>>choice;
    
		
	if(choice==5){
		cout<<"Thank you for using Eugine's program"<<endl;
	    break;
	}	
	if(choice>=1 && choice<=4){
		calc.input();
		if(choice==1){
			calc.add();
		}
		else if(choice==2){
			calc.subtract();
		}
		else if(choice==3){
			calc.multiplication();
		}
		else if(choice==4){
			calc.division();
		}
    }
	else{
		cout<<"Eugine cant help you?? Invalid choice!"<<endl;
	}
}
	return 0;	
}
