#ifndef CONV_H // Header Guard //
#define CONV_H 
#include <stdio.h>
/*Length Convert*/
/*READ: I Not add cm_to_dm because that useless[Not many people Use this]*/
double mm_to_cm(double mm) {
    return mm / 10;
}
double cm_to_m(double cm){
    return cm / 100;
}
double m_to_dam(double m){
    return m / 10;
}
double dam_to_hm(double dam){
    return dam / 10;
}
double hm_to_km(double hm){
    return hm / 10;
}
/*Reverse Length Convert*/

double cm_to_mm(double cm){
    return cm * 10;
}
double dm_to_cm(double dm){
    return dm * 10;
}
double m_to_dm(double m){
    return m * 10;
}
double dam_to_m(double dam){
    return dam * 10;
}
double hm_to_dam(double hm){
    return hm * 10;
}
double km_to_hm(double km){
    return km * 10;
}
/*Common Convert*/
/*READ: i ONLY add two Because im lazy.*/
double km_to_m(double km){
    return km * 1000;
}

/*Str Convert func*/

void string_to_hex(char *text){
    if (text == NULL){
    	return;
    }
    printf("Your Hex Text:");
    for (int i = 0 ; text[i] != '\0';i++){
        unsigned char byte = (unsigned char) text[i];
        printf("%02X ",byte);
    }
    printf("\n");
}
#endif 
