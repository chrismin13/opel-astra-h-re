// FUN_ram_0008ccf4 @ ram:0008ccf4  (24 bytes)

void FUN_ram_0008ccf4(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x3666)) {
    *(short *)(param_1 + 0x3666) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ccf4  zxh r7
ram:0008ccf6  mov r7,r17
ram:0008ccf8  ld.hu 0x3666[r6],r16
ram:0008ccfc  cmp r16,r17
ram:0008ccfe  be 0x0008cd0a
ram:0008cd00  st.h r7,0x3666[r6]
ram:0008cd04  mov 0x1,r15
ram:0008cd06  st.b r15,0x8[r6]
ram:0008cd0a  LAB_ram_0008cd0a: jmp [lp]
*/
