#ifndef INPUT_STRING_H
#define INPUT_STRING_H
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int input1(char *text,size_t size){
    if(text == NULL||size < 2){
        return 0;
    }
    if(!fgets(text,(int)size,stdin)){
        text[0] = '\0';
        return 0;
    }
    if(text[0]=='\n' || text[0]=='\t'||text[0]=='\r'||text[0]==' '){
        printf("Error While Input\n");
        return 0;
    }
    for(int i = 0 ; text[i]!='\0';i++){
        if(isdigit((unsigned char)text[i])!=0){
            text[i] = '\0';
            break;
        }
    }
    for(int i = 0; text[i]!='\0';i++){
        int temp = i;
        if(text[temp]=='\n'||text[temp]=='\r'||text[temp]=='\t'||text[temp]==' '){
            text[temp] = '\0';
            break;
        }
    }
    return 1;
}
#endif