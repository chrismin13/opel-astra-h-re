// CWodPage_SetEntryBit @ ram:0008cfc0  (40 bytes)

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
ram:0008cfc0  zxb r7
ram:0008cfc2  mov r7,r17
ram:0008cfc4  cmp 0x6,r17
ram:0008cfc6  bh 0x0008cfe6
ram:0008cfc8  mov r7,r16
ram:0008cfca  cmp r0,r16
ram:0008cfcc  bnh 0x0008cfe6
ram:0008cfce  mov r7,r15
ram:0008cfd0  addi -0x1,r15,r14
ram:0008cfd4  mov 0x1,r12
ram:0008cfd6  mov r12,r13
ram:0008cfd8  shl r14,r13
ram:0008cfdc  ld.bu 0xb[r6],r11
ram:0008cfe0  or r13,r11
ram:0008cfe2  st.b r11,0xb[r6]
ram:0008cfe6  LAB_ram_0008cfe6: jmp [lp]
*/
