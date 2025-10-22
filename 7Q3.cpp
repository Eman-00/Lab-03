#include<iostream>
using namespace std;
void bubbleSort(int score[], int size){
	for(int step=0; step<size-1; step++){
		for(int i=0; i<size-step-1; i++){
			if(score[i] > score[i+1]){
				int temp = score[i];
				score[i] = score[i+1];
				score[i+1] = temp;
			}
		}
	}
}
void printArray(int score[], int size){
	for(int i=0; i<size; i++){
		cout<<" "<<score[i];
	}
	cout<<endl;
}
int main(){
	int score[] = {24, 12, 22, 13, 18, 9, 15, 1, 16, 10, 21, 25, 23, 19, 17};
	int size = sizeof(score) / sizeof(score[0]);
	bubbleSort(score, size);
	cout<<"Sorted Array in Ascending Order: ";
	printArray(score, size);
	return 0; }
