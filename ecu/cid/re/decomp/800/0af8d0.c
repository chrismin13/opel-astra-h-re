// cxx_vec_new_then_call_body @ ram:000af8d0  (26 bytes)

/* Body of the function above */

void cxx_vec_new_then_call_body
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE
               )

{
  undefined4 uVar1;
  
  uVar1 = cxx_vec_new_default();
                    /* WARNING: Could not recover jumptable at 0x000af8e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000af8d0  mov r9,r25
ram:000af8d2  mov r7,r26
ram:000af8d4  mov 0x0,r9
ram:000af8d6  jarl 0x000af85e,lp
ram:000af8da  mov r10,r27
ram:000af8dc  mov r27,r6
ram:000af8de  mov r26,r7
ram:000af8e0  movhi 0x0,r29,lp
ram:000af8e4  movea 0x1a,lp,lp
ram:000af8e8  jmp [r25]
*/
