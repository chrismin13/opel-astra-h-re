// cxx_vec_dtor_call @ ram:000af65c  (38 bytes)

/* Calls a destructor helper for a whole array */

void cxx_vec_dtor_call(int param_1,uint param_2,uint param_3,code *UNRECOVERED_JUMPTABLE)

{
  int unaff_gp;
  uint *puVar1;
  
  cxx_vec_dtor_call_body();
  if (param_1 != 0) {
    if (param_2 == 0xffffffff) {
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x5380));
      param_2 = *puVar1;
      if (param_2 != ~puVar1[1] * param_3) {
        cxx_array_cookie_error();
      }
      param_2 = param_2 / param_3;
    }
                    /* WARNING: Could not recover jumptable at 0x000af6c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:000af65c  mov r12,r0
ram:000af65e  addi -0x24,sp,sp
ram:000af662  st.w lp,0x20[sp]
ram:000af666  st.w r28,0x1c[sp]
ram:000af66a  addi 0x1c,sp,r28
ram:000af66e  st.w r25,0x18[sp]
ram:000af672  st.w r26,0x14[sp]
ram:000af676  st.w r27,0x10[sp]
ram:000af67a  st.w r29,0xc[sp]
ram:000af67e  jarl 0x000af682,r29
*/
