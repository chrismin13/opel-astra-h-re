// cxx_vec_new_then_call @ ram:000af8ac  (36 bytes)

/* cxx_vec_new, then calls a function with the result */

void cxx_vec_new_then_call
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE
               )

{
  undefined4 uVar1;
  
  cxx_vec_new_then_call_body();
  uVar1 = cxx_vec_new_default();
                    /* WARNING: Could not recover jumptable at 0x000af8e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000af8ac  addi -0x18,sp,sp
ram:000af8b0  st.w lp,0x14[sp]
ram:000af8b4  st.w r28,0x10[sp]
ram:000af8b8  addi 0x10,sp,r28
ram:000af8bc  st.w r25,0xc[sp]
ram:000af8c0  st.w r26,0x8[sp]
ram:000af8c4  st.w r27,0x4[sp]
ram:000af8c8  st.w r29,0x0[sp]
ram:000af8cc  jarl 0x000af8d0,r29
*/
