#include<vsip.h>
#include<stdlib.h>

vsip_index *vindexptr(void)
{
    vsip_index *idx=(vsip_index*) malloc(sizeof(vsip_index));
    return idx;
}

void vindexfree(vsip_index *idx)
{
    if(idx) free(idx);
}

vsip_index vindexptrToInt(vsip_index *idx){
    return *idx;
}
