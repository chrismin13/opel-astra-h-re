// FUN_ram_0008eb4c @ ram:0008eb4c  (50 bytes)

void FUN_ram_0008eb4c(int param_1,ushort param_2)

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
ram:0008eb4c  zxb r7
ram:0008eb4e  ld.hu 0x8[r6],r17
ram:0008eb52  andi 0xffc7,r17,r17
ram:0008eb56  st.h r17,0x8[r6]
ram:0008eb5a  mov r7,r16
ram:0008eb5c  cmp 0x6,r16
ram:0008eb5e  bh 0x0008eb76
ram:0008eb60  mov r7,r15
ram:0008eb62  cmp r0,r15
ram:0008eb64  bnh 0x0008eb76
ram:0008eb66  mov r7,r14
ram:0008eb68  mov r14,r13
ram:0008eb6a  shl 0x3,r13
ram:0008eb6c  ld.hu 0x8[r6],r12
ram:0008eb70  or r13,r12
ram:0008eb72  st.h r12,0x8[r6]
ram:0008eb76  LAB_ram_0008eb76: mov 0x1,r11
ram:0008eb78  st.b r11,0x4[r6]
ram:0008eb7c  jmp [lp]
*/
