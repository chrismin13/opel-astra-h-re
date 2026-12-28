// cxx_vec_new_then_call @ ram:000b075c  (36 bytes)

/* cxx_vec_new, then calls a function with the result */

void cxx_vec_new_then_call
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE
               )

{
  undefined4 uVar1;
  
  cxx_vec_new_then_call_body();
  uVar1 = cxx_vec_new_default();
                    /* WARNING: Could not recover jumptable at 0x000b0798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b075c  addi -0x18,sp,sp
ram:000b0760  st.w lp,0x14[sp]
ram:000b0764  st.w r28,0x10[sp]
ram:000b0768  addi 0x10,sp,r28
ram:000b076c  st.w r25,0xc[sp]
ram:000b0770  st.w r26,0x8[sp]
ram:000b0774  st.w r27,0x4[sp]
ram:000b0778  st.w r29,0x0[sp]
ram:000b077c  jarl 0x000b0780,r29
*/
