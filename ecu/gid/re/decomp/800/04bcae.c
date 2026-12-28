// FUN_ram_0004bcae @ ram:0004bcae  (36 bytes)

undefined4 FUN_ram_0004bcae(short param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((&DAT_ram_01000356)[uVar1 * 4] == param_1) {
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004bcae  zxh r6
ram:0004bcb0  mov 0x0,r10
ram:0004bcb2  LAB_ram_0004bcb2: mov r10,r17
ram:0004bcb4  shl 0x3,r17
ram:0004bcb6  movhi 0x100,r17,r17
ram:0004bcba  ld.hu 0x356[r17],r13
ram:0004bcbe  cmp r6,r13
ram:0004bcc0  bne 0x0004bcc6
ram:0004bcc2  mov 0x1,r10
ram:0004bcc4  br 0x0004bcd0
ram:0004bcc6  LAB_ram_0004bcc6: add 0x1,r10
ram:0004bcc8  zxh r10
ram:0004bcca  cmp 0x5,r10
ram:0004bccc  bc 0x0004bcb2
ram:0004bcce  mov 0x0,r10
ram:0004bcd0  LAB_ram_0004bcd0: jmp [lp]
*/
