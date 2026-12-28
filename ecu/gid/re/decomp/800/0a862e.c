// FUN_ram_000a862e @ ram:000a862e  (36 bytes)

int FUN_ram_000a862e(void)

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
ram:000a862e  mov 0x0,r11
ram:000a8630  mov 0x0,r10
ram:000a8632  LAB_ram_000a8632: mov 0x3ffa064,r16
ram:000a8638  mov r10,r17
ram:000a863a  add r16,r17
ram:000a863c  ld.bu 0x0[r17],r15
ram:000a8640  add r15,r11
ram:000a8642  add 0x1,r10
ram:000a8644  zxb r10
ram:000a8646  mov r10,r14
ram:000a8648  addi -0xe9,r14,r0
ram:000a864c  bnc 0x000a8632
ram:000a864e  mov r11,r10
ram:000a8650  jmp [lp]
*/
