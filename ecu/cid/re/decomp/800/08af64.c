// CWodSpeller_SetFlag15 @ ram:0008af64  (48 bytes)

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
ram:0008af64  zxb r7
ram:0008af66  mov r7,r17
ram:0008af68  cmp r0,r17
ram:0008af6a  be 0x0008af82
ram:0008af6c  ld.hu 0xd6[r6],r16
ram:0008af70  andi 0x7fff,r16,r15
ram:0008af74  ori 0x8000,r15,r14
ram:0008af78  mov r14,r13
ram:0008af7a  zxh r13
ram:0008af7c  st.h r13,0xd6[r6]
ram:0008af80  br 0x0008af92
ram:0008af82  LAB_ram_0008af82: ld.hu 0xd6[r6],r12
ram:0008af86  andi 0x7fff,r12,r11
ram:0008af8a  mov r11,r10
ram:0008af8c  zxh r10
ram:0008af8e  st.h r10,0xd6[r6]
ram:0008af92  LAB_ram_0008af92: jmp [lp]
*/
