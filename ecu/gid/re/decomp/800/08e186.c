// FUN_ram_0008e186 @ ram:0008e186  (50 bytes)

void FUN_ram_0008e186(int param_1,ushort param_2)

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
ram:0008e186  zxb r7
ram:0008e188  ld.hu 0x8[r6],r17
ram:0008e18c  andi 0xffc7,r17,r17
ram:0008e190  st.h r17,0x8[r6]
ram:0008e194  mov r7,r16
ram:0008e196  cmp 0x6,r16
ram:0008e198  bh 0x0008e1b0
ram:0008e19a  mov r7,r15
ram:0008e19c  cmp r0,r15
ram:0008e19e  bnh 0x0008e1b0
ram:0008e1a0  mov r7,r14
ram:0008e1a2  mov r14,r13
ram:0008e1a4  shl 0x3,r13
ram:0008e1a6  ld.hu 0x8[r6],r12
ram:0008e1aa  or r13,r12
ram:0008e1ac  st.h r12,0x8[r6]
ram:0008e1b0  LAB_ram_0008e1b0: mov 0x1,r11
ram:0008e1b2  st.b r11,0x4[r6]
ram:0008e1b6  jmp [lp]
*/
