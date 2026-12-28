// cxx_vec_new_then_call_body @ ram:000b0780  (26 bytes)

/* Body of the function above */

void cxx_vec_new_then_call_body
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,code *UNRECOVERED_JUMPTABLE
               )

{
  undefined4 uVar1;
  
  uVar1 = cxx_vec_new_default();
                    /* WARNING: Could not recover jumptable at 0x000b0798. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b0780  mov r9,r25
ram:000b0782  mov r7,r26
ram:000b0784  mov 0x0,r9
ram:000b0786  jarl 0x000b070e,lp
ram:000b078a  mov r10,r27
ram:000b078c  mov r27,r6
ram:000b078e  mov r26,r7
ram:000b0790  movhi 0x0,r29,lp
ram:000b0794  movea 0x1a,lp,lp
ram:000b0798  jmp [r25]
*/
