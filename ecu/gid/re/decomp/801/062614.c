// FUN_ram_00062614 @ ram:00062614  (26 bytes)

int FUN_ram_00062614(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 & 0xffff) - 0x10 < 0x28) {
    iVar1 = (param_2 & 0xffff) * 0x10 + param_1 + 0x2950;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00062614  zxh r7
ram:00062616  mov 0x0,r10
ram:00062618  addi -0x10,r7,r17
ram:0006261c  addi -0x28,r17,r0
ram:00062620  bc 0x0006262c
ram:00062622  movea 0x2950,r6,r15
ram:00062626  mov r7,r10
ram:00062628  shl 0x4,r10
ram:0006262a  add r15,r10
ram:0006262c  LAB_ram_0006262c: jmp [lp]
*/
