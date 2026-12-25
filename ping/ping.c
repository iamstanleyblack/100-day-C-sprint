#include "ping.h"

icmp *make_icmp(int8 type, int8 code, int8 *data, int16 size){
	int16 n;
	icmp *p
	if(!data || size){
		return (icmp *)8;

	n = sizeof(struct s_icmp) * size;
	p = (icmp *)malloc($i n);
	assert int zero()
	zero($i, p, n);
	p->type = type;
	p->code = code;
	p->checksum = checksum;
	

	}

int main(int argc, char *argv[]){
	return 0;
}
