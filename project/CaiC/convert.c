// Make By phuc (phuc773) //
// MIT Licence //
// This project make for "fun", if find any error, fix it and send a request to my repo //
// thanks //
#include <stdio.h>
#include <limits.h>
#include <stdlib.h>
#include <errno.h>
#include "input.h"
#include "clear.h"
#include "callmenu.h"
#include "conv.h"
#include "inputstring.h"
const char *nof = "[ERR]Invaild Input Type (null)\n";

int main(void) {
    double selc = 0;
	double selc2 = 0;
    char selcs[9]={0};
    size_t size = sizeof(selcs);

    printf("[DEBUG]Size:%d\n",size);
    
	goto main_;
    while(1){
		main_:
			/* main display */
			main_display();
			printf("[S]Select:");
			if(!input(&selc)){return 1;}
			if(selc == 1){
				clear();
				int_display();
				while(1){
				
					printf("[I]Int Select:");
					if(!input(&selc2)){return 1;};
					if(selc2 == 1){
						double mm = 0;
						printf("[IP]Input MM:");
						if(!input(&mm)){break;};
						double result = mm_to_cm(mm);
						printf("[RS]Result:%.4lf\n",result);
						
					} else if (selc2==2){
						double cm = 0;
						printf("[IP]Input Cm:");
						if(!input(&cm)){break;}
						double result = cm_to_m(cm);
						printf("[RS]Result:%.4lf\n",result);
						
					}else if (selc2==999){
						clear();
						goto main_;
					} else if (selc2==3){
						double m = 0;
						printf("[IP]Input M:");
						if(!input(&m)){break;}
						double result = m_to_dam(m);
						printf("[RS]Result:%.4lf\n",result);
					} else if (selc2==4){
						double dam = 0;
						printf("[IP]Input DAM:");
						if(!input(&dam)){break;}
						double result = dam_to_hm(dam);
						printf("[RS]Result:%.4lf\n",result);
					} else if(selc2==5){
						double hm = 0;
						printf("[IP]Input HM:");
						if(!input(&hm)){break;}
						double result = hm_to_km(hm);
						printf("[RS]Result:%.4lf\n",result);
					} else if(selc2==6){
						double km = 0;
						printf("[IP]Input KM:");
						if(!input(&km)){break;}
						double result = km_to_hm(km);
						printf("[RS]Result:%.4lf\n",result);
					} else if(selc2==7){
						double hm = 0;
						printf("[IP]Input HM:");
						if(!input(&hm)){break;}
						double result = hm_to_dam(hm);
						printf("[RS]Result:%.4lf\n",result);
					} else if (selc2==8){
						double dam = 0;
						printf("[IP]Input DAM:");
						if(!input(&dam)){break;}
						double result = dam_to_m(dam);
						printf("[RS]Result:%.4lf\n",result);
					} else if (selc2==9){
						double m = 0;
						printf("[IP]Input M:");
						if(!input(&m)){break;}
						double result = m_to_dm(m);
						printf("[RS]Result:%.4lf\n",result);
					} else if(selc2==10){
						double dm = 0;
						printf("[IP]Input DM:");
						if(!input(&dm)){break;}
						double result = dm_to_cm(dm);
						printf("[RS]Result:%.4lf\n",result);
					} else if (selc2==11){
						double cm = 0;
						printf("[IP]Input CM:");
						if(!input(&cm)){break;}
						double result = cm_to_mm(cm);
						printf("[RS]Result:%.4lf\n",result);
					}
				}
			} else if(selc==2){
				clear();
				str_display();
				while(1){
					printf("[S]String Select:");
					if(!input1(selcs,size)){return 1;}
					if(selcs[0]=='a'&&selcs[1]=='\0'){
						unsigned char text[125] = {0};
						size_t sizes = sizeof(text);
						printf("[IP]Input Your string:");
						if(!input1(text,sizes)){return 1;}
						string_to_hex(text);
					} else if (selcs[0]=='b'&&selcs[1]=='a'&&selcs[2]=='c'&&selcs[3]=='k'&&selcs[4]=='\0'){
						clear();
						goto main_;
					}
				}
			}
		}
    return 0;
}
// Did this project get any Update in future ? >>> maybe not. //
