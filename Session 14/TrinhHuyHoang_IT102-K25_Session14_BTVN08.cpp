#include<stdio.h>
int checkPerfect(int numbers){
	int sum = 0;
	for(int i=1;i<numbers;i++){
		if(numbers%i==0){
			sum += i;
		}
	}
	if(sum==numbers){
		return 1;
	}else{
		return 0;
	}
}

int main(){
	int numbers;
	printf("Enter numbers: ");
	scanf("%d",&numbers);
	if(checkPerfect(numbers)){
		printf("%d la so hoan hao",numbers);
	}else{
		printf("%d khong la so hoan hao",numbers);
	}
}
