#include<stdint.h>
int main(){
	uint32_t *pclockcntrl=(uint32_t *)0x40023830;
	uint32_t *pGpiomoder=(uint32_t *)0x40020c00;
	uint32_t *podroutput=(uint32_t *)0x40020c14;
	*pclockcntrl|=1<<3;
	// reset
	*pGpiomoder&=~(3<<24);
	// set
	*pGpiomoder|=(1<<24);
	// reset
	*pGpiomoder&=~(3<<26);
	// set
	*pGpiomoder|=(1<<26);
	// reset
	*pGpiomoder&=~(3<<28);
	// set
	*pGpiomoder|=(1<<28);
	// reset
	*pGpiomoder&=~(3<<30);
	// set
	*pGpiomoder|=(1<<30);
	while(1){
		*podroutput|=1<<12;
		*podroutput|=1<<13;
		*podroutput|=1<<14;
		*podroutput|=1<<15;
		for(int i=0;i<3000;i++);
		*podroutput&=~(1<<12);
		*podroutput&=~(1<<13);
		*podroutput&=~(1<<14);
		*podroutput&=~(1<<15);
		for(int i=0;i<3000;i++);
	}
}
