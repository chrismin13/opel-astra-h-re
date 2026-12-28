// CWodMenu_GetOpenEntry @ ram:0008c8c4  (26 bytes)

/* Attribute bits 3-5 */

int CWodMenu_GetOpenEntry(int param_1)

{
  return (int)(*(ushort *)(param_1 + 8) & 0x38) >> 3;
}


/* ---- disassembly ----
ram:0008c8c4  ld.hu 0x8[r6],r17
ram:0008c8c8  andi 0x38,r17,r16
ram:0008c8cc  mov r16,r15
ram:0008c8ce  sar 0x3,r15
ram:0008c8d0  mov r15,r14
ram:0008c8d2  zxb r14
ram:0008c8d4  mov r14,r13
ram:0008c8d6  mov r13,r11
ram:0008c8d8  zxb r11
ram:0008c8da  mov r11,r10
ram:0008c8dc  jmp [lp]
*/
