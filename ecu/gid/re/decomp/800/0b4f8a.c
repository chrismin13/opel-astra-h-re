// FUN_ram_000b4f8a @ ram:000b4f8a  (26 bytes)

void FUN_ram_000b4f8a(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                     code *UNRECOVERED_JUMPTABLE)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000b4f18();
                    /* WARNING: Could not recover jumptable at 0x000b4fa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b4f8a  mov r9,r25
ram:000b4f8c  mov r7,r26
ram:000b4f8e  mov 0x0,r9
ram:000b4f90  jarl 0x000b4f18,lp
ram:000b4f94  mov r10,r27
ram:000b4f96  mov r27,r6
ram:000b4f98  mov r26,r7
ram:000b4f9a  movhi 0x0,r29,lp
ram:000b4f9e  movea 0x1a,lp,lp
ram:000b4fa2  jmp [r25]
*/
