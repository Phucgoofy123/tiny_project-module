#include <stdio.h>
#include <time.h>
#include <unistd.h>
void cl(){
	printf("\033[2J\033[1;1H");
}
void display_clock() {
    while (1) {
        time_t raw_time;
        struct tm *time_info;

        time(&raw_time);
        time_info = localtime(&raw_time);

        cl();

        printf("Current Time: %02d:%02d:%02d\n",time_info->tm_hour,time_info->tm_min,time_info->tm_sec);
        sleep(1);
    }
}
int main(){
	display_clock();
}
