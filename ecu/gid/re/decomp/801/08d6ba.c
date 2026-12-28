// FUN_ram_0008d6ba @ ram:0008d6ba  (24 bytes)

void FUN_ram_0008d6ba(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x3666)) {
    *(short *)(param_1 + 0x3666) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008d6ba  zxh r7
ram:0008d6bc  mov r7,r17
ram:0008d6be  ld.hu 0x3666[r6],r16
ram:0008d6c2  cmp r16,r17
ram:0008d6c4  be 0x0008d6d0
ram:0008d6c6  st.h r7,0x3666[r6]
ram:0008d6ca  mov 0x1,r15
ram:0008d6cc  st.b r15,0x8[r6]
ram:0008d6d0  LAB_ram_0008d6d0: jmp [lp]
*/
