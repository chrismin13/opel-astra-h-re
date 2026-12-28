// Txt_IndexOf @ ram:00047d7c  (42 bytes)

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
ram:00047d7c  zxh r7
ram:00047d7e  mov 0x0,r16
ram:00047d80  LAB_ram_00047d80: mov r16,r17
ram:00047d82  shl 0x1,r17
ram:00047d84  add r6,r17
ram:00047d86  ld.hu 0x0[r17],r14
ram:00047d8a  cmp r0,r14
ram:00047d8c  be 0x00047da0
ram:00047d8e  mov r16,r13
ram:00047d90  shl 0x1,r13
ram:00047d92  add r6,r13
ram:00047d94  ld.hu 0x0[r13],r10
ram:00047d98  add 0x1,r16
ram:00047d9a  zxh r16
ram:00047d9c  cmp r7,r10
ram:00047d9e  bne 0x00047d80
ram:00047da0  LAB_ram_00047da0: mov r16,r10
ram:00047da2  zxh r10
ram:00047da4  jmp [lp]
*/
