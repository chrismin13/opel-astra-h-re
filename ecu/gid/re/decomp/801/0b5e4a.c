// FUN_ram_000b5e4a @ ram:000b5e4a  (26 bytes)

void FUN_ram_000b5e4a(undefined4 param_1,undefined4 param_2,undefined4 param_3,
                     code *UNRECOVERED_JUMPTABLE)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000b5dd8();
                    /* WARNING: Could not recover jumptable at 0x000b5e62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b5e4a  mov r9,r25
ram:000b5e4c  mov r7,r26
ram:000b5e4e  mov 0x0,r9
ram:000b5e50  jarl 0x000b5dd8,lp
ram:000b5e54  mov r10,r27
ram:000b5e56  mov r27,r6
ram:000b5e58  mov r26,r7
ram:000b5e5a  movhi 0x0,r29,lp
ram:000b5e5e  movea 0x1a,lp,lp
ram:000b5e62  jmp [r25]
*/
