// FUN_ram_0006bab8 @ ram:0006bab8  (68 bytes)

int FUN_ram_0006bab8(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    iVar1 = iVar1 + (uint)(byte)(&DAT_ram_03ffa174)[uVar2];
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x400);
  uVar2 = 0;
  do {
    iVar1 = iVar1 + (uint)(byte)(&DAT_ram_03ffa154)[uVar2];
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x20);
  return iVar1;
}


/* ---- disassembly ----
ram:0006bab8  mov 0x0,r8
ram:0006baba  mov 0x0,r9
ram:0006babc  LAB_ram_0006babc: mov 0x3ffa174,r16
ram:0006bac2  mov r9,r17
ram:0006bac4  add r16,r17
ram:0006bac6  ld.bu 0x0[r17],r15
ram:0006baca  add r15,r8
ram:0006bacc  add 0x1,r9
ram:0006bace  zxh r9
ram:0006bad0  mov r9,r14
ram:0006bad2  addi -0x400,r14,r0
ram:0006bad6  bnc 0x0006babc
ram:0006bad8  mov 0x0,r9
ram:0006bada  LAB_ram_0006bada: mov 0x3ffa154,r12
ram:0006bae0  mov r9,r13
ram:0006bae2  add r12,r13
ram:0006bae4  ld.bu 0x0[r13],r11
ram:0006bae8  add r11,r8
ram:0006baea  add 0x1,r9
ram:0006baec  zxh r9
ram:0006baee  mov r9,r10
ram:0006baf0  addi -0x20,r10,r0
ram:0006baf4  bnc 0x0006bada
ram:0006baf6  mov r8,r11
ram:0006baf8  mov r11,r10
ram:0006bafa  jmp [lp]
*/
