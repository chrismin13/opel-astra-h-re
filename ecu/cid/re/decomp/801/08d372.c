// CWodMenu_GetOpenEntry @ ram:0008d372  (26 bytes)

/* Attribute bits 3-5 */

int CWodMenu_GetOpenEntry(int param_1)

{
  return (int)(*(ushort *)(param_1 + 8) & 0x38) >> 3;
}


/* ---- disassembly ----
ram:0008d372  ld.hu 0x8[r6],r17
ram:0008d376  andi 0x38,r17,r16
ram:0008d37a  mov r16,r15
ram:0008d37c  sar 0x3,r15
ram:0008d37e  mov r15,r14
ram:0008d380  zxb r14
ram:0008d382  mov r14,r13
ram:0008d384  mov r13,r11
ram:0008d386  zxb r11
ram:0008d388  mov r11,r10
ram:0008d38a  jmp [lp]
*/
