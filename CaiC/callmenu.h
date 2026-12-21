#ifndef CALLMENU_H
#define CALLMENU_H
#include <stdio.h>
void main_display(){
	printf("Convert Anything In C\n");
    printf("Make By\n");
    printf("____________________________________________________________\n");
    printf(" _______  __\n"
           "|_   __ \\[  |\n"
           "  | |__) || |--.  __   _   .---.\n"
           "  |  ___/ | .-. |[  | | | / /'`\\]\n"
           " _| |_    | | | | | \\_/ |,| \\__.\n"
           "|_____|  [___]|__]'.__.'_/'.___.'\n");
    printf("____________________________________________________________\n");
    printf("[1] Interger Convert\t[2] String Convert\t[3] Convert Other..\n");
    printf("[4][TEST-ONLY] Debug\n");
}
void int_display(){
    printf("[999] <- Type this number to back Main selected\n");
    printf("\n");
    printf("\n");
    printf("\t[1] MM to CM\t[2]CM to M\t[3] M to DAM\n");
    printf("\t[4] DAM to HM\t[5] HM to KM\n");
    printf("\t\t\t --Reverse Convert--\n");
    printf("\t[6] KM to HM\t[7] HM to DAM\t[8] DAM to M\n ");
    printf("\t[9] M to DM\t[10] DM to CM\t[11] CM to MM\n");
    printf("\t\t\t --Common Convert--\n");
    printf("\t[12] KM to M\t[13]M to CM\n");      
}
void str_display(){
    printf("[!] Type 'back' to return Main Menu\n");
    printf("\n");
    printf("\n");
    printf("\t[a] String To Hex\n");
}
#endif
