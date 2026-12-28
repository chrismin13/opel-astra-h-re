// CWodPage_SetEntryBit @ ram:0008da6e  (40 bytes)

/* Remembers the menu entry that shows it */

void CWodPage_SetEntryBit(int param_1,uint param_2)

{
  param_2 = param_2 & 0xff;
  if ((param_2 < 7) && (param_2 != 0)) {
    *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) | (byte)(1 << (param_2 - 1 & 0x1f));
  }
  return;
}


/* ---- disassembly ----
ram:0008da6e  zxb r7
ram:0008da70  mov r7,r17
ram:0008da72  cmp 0x6,r17
ram:0008da74  bh 0x0008da94
ram:0008da76  mov r7,r16
ram:0008da78  cmp r0,r16
ram:0008da7a  bnh 0x0008da94
ram:0008da7c  mov r7,r15
ram:0008da7e  addi -0x1,r15,r14
ram:0008da82  mov 0x1,r12
ram:0008da84  mov r12,r13
ram:0008da86  shl r14,r13
ram:0008da8a  ld.bu 0xb[r6],r11
ram:0008da8e  or r13,r11
ram:0008da90  st.b r11,0xb[r6]
ram:0008da94  LAB_ram_0008da94: jmp [lp]
*/
