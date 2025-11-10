#include<stdio.h>
int checkPrime(int numbers){
	if (numbers<2){
		return 0;
	}
	for(int i = 2; i < numbers ; i++){
		if (numbers % i == 0 ){
			return 0;
		}
	}
	return 1;
}

int main(){
	int numbers;
	printf("Enter numbers: ");
	scanf("%d",&numbers);
	if(checkPrime(numbers)){
		printf("%d la so nguyen to",numbers);
	}else{
		printf("%d khong la so nguyen to",numbers);
	}
}
