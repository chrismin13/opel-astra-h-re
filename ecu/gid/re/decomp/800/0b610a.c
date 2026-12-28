// FUN_ram_000b610a @ ram:000b610a  (30 bytes)

void FUN_ram_000b610a(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  if (-1 < (int)(param_4 ^ param_3)) {
    FUN_ram_000b78ce(param_1 + param_5,param_2 + param_6,param_1 + param_5);
    return;
  }
  FUN_ram_000b60be();
  return;
}


/* ---- disassembly ----
ram:000b610a  mov r6,r10
ram:000b610c  ld.w 0x0[sp],r12
ram:000b6110  ld.w 0x4[sp],r13
ram:000b6114  xor r8,r9
ram:000b6116  bn 0x000b6124
ram:000b6118  add r12,r10
ram:000b611a  mov r10,r6
ram:000b611c  add r13,r7
ram:000b611e  mov r10,r8
ram:000b6120  jr 0x000b78ce
ram:000b6124  LAB_ram_000b6124: jr 0x000b60be
*/
