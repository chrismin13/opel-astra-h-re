// FUN_ram_0008f27a @ ram:0008f27a  (40 bytes)

void FUN_ram_0008f27a(int param_1,uint param_2)

{
  param_2 = param_2 & 0xff;
  if ((param_2 < 7) && (param_2 != 0)) {
    *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) | (byte)(1 << (param_2 - 1 & 0x1f));
  }
  return;
}


/* ---- disassembly ----
ram:0008f27a  zxb r7
ram:0008f27c  mov r7,r17
ram:0008f27e  cmp 0x6,r17
ram:0008f280  bh 0x0008f2a0
ram:0008f282  mov r7,r16
ram:0008f284  cmp r0,r16
ram:0008f286  bnh 0x0008f2a0
ram:0008f288  mov r7,r15
ram:0008f28a  addi -0x1,r15,r14
ram:0008f28e  mov 0x1,r12
ram:0008f290  mov r12,r13
ram:0008f292  shl r14,r13
ram:0008f296  ld.bu 0xb[r6],r11
ram:0008f29a  or r13,r11
ram:0008f29c  st.b r11,0xb[r6]
ram:0008f2a0  LAB_ram_0008f2a0: jmp [lp]
*/
