#include<iostream>
using namespace std;
int main(){
	int Records[10] = {101, 102, 103, 104, 105, 106, 107, 108, 109, 110};
	int i, m, s=0, e=9, pos=0, num;
	cout<<"Enter any Student Records: ";
	cin>>num;
	while(s <= e){
		m = (s+e)/2;
		if(num == Records[m]){
			pos = m+1;
			break;
		}
		else if(num < Records[m])
			e = m-1;
		else
			s = m+1;
	}
	if(pos == 0)
		cout<<"Value not found"<<endl;
	else
		cout<<"Value found at position: "<<pos<<endl;
	return 0;
}
