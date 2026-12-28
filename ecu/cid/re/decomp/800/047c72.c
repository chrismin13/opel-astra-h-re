// Txt_IndexOf @ ram:00047c72  (42 bytes)

/* index after the first occurrence of a character (used to find the closing 'm') */

uint Txt_IndexOf(int param_1,short param_2)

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
ram:00047c72  zxh r7
ram:00047c74  mov 0x0,r16
ram:00047c76  LAB_ram_00047c76: mov r16,r17
ram:00047c78  shl 0x1,r17
ram:00047c7a  add r6,r17
ram:00047c7c  ld.hu 0x0[r17],r14
ram:00047c80  cmp r0,r14
ram:00047c82  be 0x00047c96
ram:00047c84  mov r16,r13
ram:00047c86  shl 0x1,r13
ram:00047c88  add r6,r13
ram:00047c8a  ld.hu 0x0[r13],r10
ram:00047c8e  add 0x1,r16
ram:00047c90  zxh r16
ram:00047c92  cmp r7,r10
ram:00047c94  bne 0x00047c76
ram:00047c96  LAB_ram_00047c96: mov r16,r10
ram:00047c98  zxh r10
ram:00047c9a  jmp [lp]
*/
