// FUN_ram_0008e788 @ ram:0008e788  (24 bytes)

void FUN_ram_0008e788(int param_1,short param_2)

{
  if (*(short *)(param_1 + 8) != param_2) {
    *(short *)(param_1 + 8) = param_2;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008e788  zxh r7
ram:0008e78a  ld.hu 0x8[r6],r17
ram:0008e78e  mov r7,r16
ram:0008e790  cmp r16,r17
ram:0008e792  be 0x0008e79e
ram:0008e794  st.h r7,0x8[r6]
ram:0008e798  mov 0x1,r15
ram:0008e79a  st.b r15,0x4[r6]
ram:0008e79e  LAB_ram_0008e79e: jmp [lp]
*/
