/* Created RJudd */
/* SPAWARSYSCEN D857 */
/**********************************************************************
// For TASP VSIPL Documentation and Code neither the United States    /
// Government, the United States Navy, nor any of their employees,    /
// makes any warranty, express or implied, including the warranties   /
// of merchantability and fitness for a particular purpose, or        /
// assumes any legal liability or responsibility for the accuracy,    /
// completeness, or usefulness of any information, apparatus,         /
// product, or process disclosed, or represents that its use would    /
// not infringe privately owned rights                                /
**********************************************************************/
/* $Id: mmaxmgval_f.h,v 2.0 2003/02/22 15:23:25 judd Exp $ */
#include"VU_mprintm_f.include"
static void mmaxmgval_f(void){
   printf("\n*******\nTEST mmaxmgval_f\n\n");
   { vsip_scalar_f data1[]  = {-1, 2, 0, -5, -6,  3.4, -3.4, 5.6, -.3};
     vsip_block_f  *block1 = vsip_blockbind_f(data1,9,VSIP_MEM_NONE);
     vsip_mview_f  *a = vsip_mbind_f(block1,0,3,3,1,3);
     vsip_block_f  *block2 = vsip_blockcreate_f(50,VSIP_MEM_NONE);
     vsip_mview_f  *b = vsip_mbind_f(block2,49,-2,3,-8,3);

     vsip_scalar_mi index;
     vsip_scalar_mi ind_ans = vsip_matindex(1,1);
     vsip_scalar_f val;

     vsip_blockadmit_f(block1,VSIP_TRUE);

     vsip_mcopy_f_f(a,b);

     val = vsip_mmaxmgval_f(a,&index);
     printf("val = vsip_mmaxmgval_f(a,index)\n matrix a = \n");VU_mprintm_f("8.6",a);
     printf("val = %f\n",val); 
     printf("index = (%ld, %ld)\n",vsip_mcolindex(index),vsip_mrowindex(index));
     if(fabs(6 - val) > .0001)
        printf("value error\n");
     else
        printf("value correct\n");
     if((vsip_mcolindex(index) != vsip_mcolindex(ind_ans)) ||
        (vsip_mrowindex(index) != vsip_mrowindex(ind_ans)))
        printf("index error\n");
     else
        printf("index correct\n");

     printf("case for non-compact matrix with negative strides\n");
     val = vsip_mmaxmgval_f(b,&index);
     printf("val = vsip_mmaxmgval_f(b,index)\n matrix b = \n");VU_mprintm_f("8.6",b);
     printf("val = %f\n",val); 
     printf("index = (%ld, %ld)\n",vsip_mcolindex(index),vsip_mrowindex(index));
     if(fabs(6 - val) > .0001)
        printf("value error\n");
     else
        printf("value correct\n");
     if((vsip_mcolindex(index) != vsip_mcolindex(ind_ans)) ||
        (vsip_mrowindex(index) != vsip_mrowindex(ind_ans)))
        printf("index error\n");
     else
        printf("index correct\n");

     vsip_malldestroy_f(a);
     vsip_malldestroy_f(b);
   }
   return;
}
