// FUN_ram_0004a2b4 @ ram:0004a2b4  (42 bytes)

uint FUN_ram_0004a2b4(int param_1,short param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(short *)(uVar2 * 2 + param_1) == 0) {
      return uVar2;
    }
    iVar1 = uVar2 * 2;
    uVar2 = uVar2 + 1 & 0xffff;
  } while (*(short *)(iVar1 + param_1) != param_2);
  return uVar2;
}


/* ---- disassembly ----
ram:0004a2b4  zxh r7
ram:0004a2b6  mov 0x0,r16
ram:0004a2b8  LAB_ram_0004a2b8: mov r16,r17
ram:0004a2ba  shl 0x1,r17
ram:0004a2bc  add r6,r17
ram:0004a2be  ld.hu 0x0[r17],r14
ram:0004a2c2  cmp r0,r14
ram:0004a2c4  be 0x0004a2d8
ram:0004a2c6  mov r16,r13
ram:0004a2c8  shl 0x1,r13
ram:0004a2ca  add r6,r13
ram:0004a2cc  ld.hu 0x0[r13],r10
ram:0004a2d0  add 0x1,r16
ram:0004a2d2  zxh r16
ram:0004a2d4  cmp r7,r10
ram:0004a2d6  bne 0x0004a2b8
ram:0004a2d8  LAB_ram_0004a2d8: mov r16,r10
ram:0004a2da  zxh r10
ram:0004a2dc  jmp [lp]
*/
