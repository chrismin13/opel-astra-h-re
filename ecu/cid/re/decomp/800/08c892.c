// CWodMenu_SetOpenEntry @ ram:0008c892  (50 bytes)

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
ram:0008c892  zxb r7
ram:0008c894  ld.hu 0x8[r6],r17
ram:0008c898  andi 0xffc7,r17,r17
ram:0008c89c  st.h r17,0x8[r6]
ram:0008c8a0  mov r7,r16
ram:0008c8a2  cmp 0x6,r16
ram:0008c8a4  bh 0x0008c8bc
ram:0008c8a6  mov r7,r15
ram:0008c8a8  cmp r0,r15
ram:0008c8aa  bnh 0x0008c8bc
ram:0008c8ac  mov r7,r14
ram:0008c8ae  mov r14,r13
ram:0008c8b0  shl 0x3,r13
ram:0008c8b2  ld.hu 0x8[r6],r12
ram:0008c8b6  or r13,r12
ram:0008c8b8  st.h r12,0x8[r6]
ram:0008c8bc  LAB_ram_0008c8bc: mov 0x1,r11
ram:0008c8be  st.b r11,0x4[r6]
ram:0008c8c2  jmp [lp]
*/
