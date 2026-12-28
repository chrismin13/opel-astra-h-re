// cxx_vec_new @ ram:000af706  (36 bytes)

/* Allocates an array with length word and constructs each element */

int cxx_vec_new(int param_1,uint param_2,int param_3,int param_4,int param_5,
               code *UNRECOVERED_JUMPTABLE_01,undefined4 param_7,code *UNRECOVERED_JUMPTABLE,
               undefined4 param_9,undefined4 param_10,int param_11)

{
  int unaff_gp;
  int *piVar1;
  int iVar2;
  
  cxx_vec_new_body();
  if ((param_1 == 0) || (param_4 != 0)) {
    if (param_1 == 0) {
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000af768. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(param_4 + param_3 * param_2);
        return iVar2;
      }
      param_1 = operator_new_array();
      if (param_1 != 0) {
        param_1 = param_1 + param_4;
      }
      if (param_1 == 0) {
        return 0;
      }
    }
    if (param_4 != 0) {
      piVar1 = (int *)(param_1 - *(int *)(unaff_gp + -0x5380));
      *piVar1 = param_3 * param_2;
      piVar1[1] = ~param_2;
    }
  }
  if (param_11 != 0) {
    memzero(param_1,param_3 * param_2);
  }
  if ((UNRECOVERED_JUMPTABLE_01 != (code *)0x0) && (0 < (int)param_2)) {
    if (param_5 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000af804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,0,0,0,0,0,0,0,0);
      return iVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000af81a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,param_5);
    return iVar2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000af706  addi -0x38,sp,sp
ram:000af70a  st.w lp,0x34[sp]
ram:000af70e  st.w r28,0x30[sp]
ram:000af712  addi 0x30,sp,r28
ram:000af716  st.w r25,0x2c[sp]
ram:000af71a  st.w r26,0x28[sp]
ram:000af71e  st.w r27,0x24[sp]
ram:000af722  st.w r29,0x20[sp]
ram:000af726  jarl 0x000af72a,r29
*/
