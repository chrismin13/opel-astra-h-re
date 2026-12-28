// CWodSpeller_SetFlag15 @ ram:0008ba12  (48 bytes)

/* Flag bit 15 */

void CWodSpeller_SetFlag15(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(ushort *)(param_1 + 0xd6) = *(ushort *)(param_1 + 0xd6) & 0x7fff;
  }
  else {
    *(ushort *)(param_1 + 0xd6) = *(ushort *)(param_1 + 0xd6) & 0x7fff | 0x8000;
  }
  return;
}


/* ---- disassembly ----
ram:0008ba12  zxb r7
ram:0008ba14  mov r7,r17
ram:0008ba16  cmp r0,r17
ram:0008ba18  be 0x0008ba30
ram:0008ba1a  ld.hu 0xd6[r6],r16
ram:0008ba1e  andi 0x7fff,r16,r15
ram:0008ba22  ori 0x8000,r15,r14
ram:0008ba26  mov r14,r13
ram:0008ba28  zxh r13
ram:0008ba2a  st.h r13,0xd6[r6]
ram:0008ba2e  br 0x0008ba40
ram:0008ba30  LAB_ram_0008ba30: ld.hu 0xd6[r6],r12
ram:0008ba34  andi 0x7fff,r12,r11
ram:0008ba38  mov r11,r10
ram:0008ba3a  zxh r10
ram:0008ba3c  st.h r10,0xd6[r6]
ram:0008ba40  LAB_ram_0008ba40: jmp [lp]
*/
