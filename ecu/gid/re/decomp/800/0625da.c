// FUN_ram_000625da @ ram:000625da  (26 bytes)

int FUN_ram_000625da(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 & 0xffff) - 0x10 < 0x28) {
    iVar1 = (param_2 & 0xffff) * 0x10 + param_1 + 0x2950;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000625da  zxh r7
ram:000625dc  mov 0x0,r10
ram:000625de  addi -0x10,r7,r17
ram:000625e2  addi -0x28,r17,r0
ram:000625e6  bc 0x000625f2
ram:000625e8  movea 0x2950,r6,r15
ram:000625ec  mov r7,r10
ram:000625ee  shl 0x4,r10
ram:000625f0  add r15,r10
ram:000625f2  LAB_ram_000625f2: jmp [lp]
*/
