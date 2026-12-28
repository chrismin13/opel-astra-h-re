// FUN_ram_0008e8b4 @ ram:0008e8b4  (40 bytes)

void FUN_ram_0008e8b4(int param_1,uint param_2)

{
  param_2 = param_2 & 0xff;
  if ((param_2 < 7) && (param_2 != 0)) {
    *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) | (byte)(1 << (param_2 - 1 & 0x1f));
  }
  return;
}


/* ---- disassembly ----
ram:0008e8b4  zxb r7
ram:0008e8b6  mov r7,r17
ram:0008e8b8  cmp 0x6,r17
ram:0008e8ba  bh 0x0008e8da
ram:0008e8bc  mov r7,r16
ram:0008e8be  cmp r0,r16
ram:0008e8c0  bnh 0x0008e8da
ram:0008e8c2  mov r7,r15
ram:0008e8c4  addi -0x1,r15,r14
ram:0008e8c8  mov 0x1,r12
ram:0008e8ca  mov r12,r13
ram:0008e8cc  shl r14,r13
ram:0008e8d0  ld.bu 0xb[r6],r11
ram:0008e8d4  or r13,r11
ram:0008e8d6  st.b r11,0xb[r6]
ram:0008e8da  LAB_ram_0008e8da: jmp [lp]
*/
