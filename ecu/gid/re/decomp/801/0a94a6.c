// FUN_ram_000a94a6 @ ram:000a94a6  (36 bytes)

int FUN_ram_000a94a6(void)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    iVar2 = iVar2 + (uint)(byte)(&DAT_ram_03ffa064)[uVar1];
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0xe9);
  return iVar2;
}


/* ---- disassembly ----
ram:000a94a6  mov 0x0,r11
ram:000a94a8  mov 0x0,r10
ram:000a94aa  LAB_ram_000a94aa: mov 0x3ffa064,r16
ram:000a94b0  mov r10,r17
ram:000a94b2  add r16,r17
ram:000a94b4  ld.bu 0x0[r17],r15
ram:000a94b8  add r15,r11
ram:000a94ba  add 0x1,r10
ram:000a94bc  zxb r10
ram:000a94be  mov r10,r14
ram:000a94c0  addi -0xe9,r14,r0
ram:000a94c4  bnc 0x000a94aa
ram:000a94c6  mov r11,r10
ram:000a94c8  jmp [lp]
*/
