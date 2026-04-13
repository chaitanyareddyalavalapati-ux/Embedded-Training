#include<stdint.h>
int main(){
	uint32_t* pclock=(uint32_t*)0x40023830;
	uint32_t* pmode=(uint32_t*)0x40020c00;
	uint32_t* pwrite(uint32_t*)0x40020c14;
	// enable clock
	*pclock|=(1<<3);
	// reset
	*pmode&=~(0xff<<24);
	//set as output 
	*pmode|=(0x55<<24);
	while(1){
		*pwrite|=(0xf<<12);// LED turned on
		for(int i=0;i<3000;i++);// delay
		*pwrite&=~(0xf<<12);// Led turned off
		for(int i=0;i<3000;i++);//delay
	}
}
