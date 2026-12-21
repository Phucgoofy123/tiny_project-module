#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
void cl(){
	printf("\033c");
}
int main(){
	char mess[250] ={0};
	unsigned int h=0;
	unsigned int m=0;
	unsigned int s=0;
	printf("Input Msg:");
	fgets(mess,sizeof(mess),stdin);
	printf("Input H:");
	scanf("%d",&h);
	printf("Input M:");
	scanf("%d",&m);
	printf("Input S:");
	scanf("%d",&s);

	cl();
	/*main logic */
	while(h != 0 || m !=0||s!=0){
		if(s != 0){
			s -= 1;
			sleep(1);
		}
				
		if (s == 0){
			if (m != 0){
				m -= 1;
				s += 59;
		} else if (h != 0 && m == 0 && s == 0){
				h -= 1;
				m += 59;
				s += 59;
			}
		}
		/* mess printf */
		printf("%s\n",mess);
		if (h >= 10){
			printf("%d:",h); 
		} else {
			printf("0%d:",h); 
		}
		
		if (m >= 10){
			printf("%d:",m); 
		} else {
			printf("0%d:",m); 
		}

		if (s >= 10){
			printf("%d\n",s);
		} else {
			printf("0%d\n",s);
		}
		
		
		if(s <= 0 && m <=0 && h <=0){
			printf("No Time left.\n");
			printf("End at: 0%d:0%d:0%d\n",h,m,s);
			return 0;
		}
		cl();
		
	}
	printf("Unknow Error: Code=1\n");
	return 1;
}
