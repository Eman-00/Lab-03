#include<iostream>
using namespace std;
int main(){
	int No[10] = {101, 102, 103, 104, 105, 106, 107, 108, 109, 110};
	int pos = 0, i = 0, num;
	cout<<"Enter any value: ";
	cin>>num;
	while(i <= 9){
		if(num == No[i]){
			pos = i+1;
			break;
		}
		i++;
	}
	if(pos == 0)
		cout<<"Item not found"<<endl;
	else
		cout<<"Item found at position: "<<pos<<endl;
	return 0;
}
