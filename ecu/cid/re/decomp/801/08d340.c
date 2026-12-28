// CWodMenu_SetOpenEntry @ ram:0008d340  (50 bytes)

/* Attribute bits 3-5 = open entry */

void CWodMenu_SetOpenEntry(int param_1,ushort param_2)

{
  param_2 = param_2 & 0xff;
  *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xffc7;
  if ((param_2 < 7) && (param_2 != 0)) {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | param_2 << 3;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}


/* ---- disassembly ----
ram:0008d340  zxb r7
ram:0008d342  ld.hu 0x8[r6],r17
ram:0008d346  andi 0xffc7,r17,r17
ram:0008d34a  st.h r17,0x8[r6]
ram:0008d34e  mov r7,r16
ram:0008d350  cmp 0x6,r16
ram:0008d352  bh 0x0008d36a
ram:0008d354  mov r7,r15
ram:0008d356  cmp r0,r15
ram:0008d358  bnh 0x0008d36a
ram:0008d35a  mov r7,r14
ram:0008d35c  mov r14,r13
ram:0008d35e  shl 0x3,r13
ram:0008d360  ld.hu 0x8[r6],r12
ram:0008d364  or r13,r12
ram:0008d366  st.h r12,0x8[r6]
ram:0008d36a  LAB_ram_0008d36a: mov 0x1,r11
ram:0008d36c  st.b r11,0x4[r6]
ram:0008d370  jmp [lp]
*/
