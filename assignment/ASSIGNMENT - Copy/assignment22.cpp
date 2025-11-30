#include <iostream>


using namespace std;

int printOdd(int n){
	
for(int i=1;i<n;i++){
	if(i%2!=0){
		cout<<i<<" ";
	}
	
	}
}
int main() {
	
    int n;
	
	cout<< "Enter a Number: ";
	cin>> n;
	
//    cout << "Enter a number: ";
//    cin >> n;
//
//    cout << "Even numbers from 1 to " << n << " are: ";
//
//    for (int i = 1; i <= n; i++) {
//        if (i % 2 == 0) {
//            cout << i << " ";
//        }
//    }
		
	cout<< " " <<printOdd(n) ;



    return 0;
}