#include <iostream>
using namespace std;
bool checkPrimeHelper(int num,int i){
            if(i * i <=num){
                if(num%i ==0){
                    return false;
                }
                return checkPrimeHelper(num,i + 1);
            }
            return true;
        }
bool checkPrime(int num){
            if(num <=1){
                return false;
            }

            int i = 2; // divisor 
			return checkPrimeHelper(num,i);
		}

int main() {
    int num = 7;
    cout << " is prime number " << num << " " <<  checkPrime(num);
    return 0;
}