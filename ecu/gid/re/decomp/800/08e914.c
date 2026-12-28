// FUN_ram_0008e914 @ ram:0008e914  (24 bytes)

void FUN_ram_0008e914(int param_1,short param_2)

{
  if (*(short *)(param_1 + 0x10) != param_2) {
    *(short *)(param_1 + 0x10) = param_2;
    *(undefined1 *)(param_1 + 9) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008e914  zxh r7
ram:0008e916  ld.hu 0x10[r6],r17
ram:0008e91a  mov r7,r16
ram:0008e91c  cmp r16,r17
ram:0008e91e  be 0x0008e92a
ram:0008e920  st.h r7,0x10[r6]
ram:0008e924  mov 0x1,r15
ram:0008e926  st.b r15,0x9[r6]
ram:0008e92a  LAB_ram_0008e92a: jmp [lp]
*/
