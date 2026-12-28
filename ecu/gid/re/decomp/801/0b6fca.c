// FUN_ram_000b6fca @ ram:000b6fca  (30 bytes)

void FUN_ram_000b6fca(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  if (-1 < (int)(param_4 ^ param_3)) {
    FUN_ram_000b878e(param_1 + param_5,param_2 + param_6,param_1 + param_5);
    return;
  }
  FUN_ram_000b6f7e();
  return;
}


/* ---- disassembly ----
ram:000b6fca  mov r6,r10
ram:000b6fcc  ld.w 0x0[sp],r12
ram:000b6fd0  ld.w 0x4[sp],r13
ram:000b6fd4  xor r8,r9
ram:000b6fd6  bn 0x000b6fe4
ram:000b6fd8  add r12,r10
ram:000b6fda  mov r10,r6
ram:000b6fdc  add r13,r7
ram:000b6fde  mov r10,r8
ram:000b6fe0  jr 0x000b878e
ram:000b6fe4  LAB_ram_000b6fe4: jr 0x000b6f7e
*/
