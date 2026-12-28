// FUN_ram_0008ddc2 @ ram:0008ddc2  (24 bytes)

void FUN_ram_0008ddc2(int param_1,short param_2)

{
  if (*(short *)(param_1 + 8) != param_2) {
    *(short *)(param_1 + 8) = param_2;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ddc2  zxh r7
ram:0008ddc4  ld.hu 0x8[r6],r17
ram:0008ddc8  mov r7,r16
ram:0008ddca  cmp r16,r17
ram:0008ddcc  be 0x0008ddd8
ram:0008ddce  st.h r7,0x8[r6]
ram:0008ddd2  mov 0x1,r15
ram:0008ddd4  st.b r15,0x4[r6]
ram:0008ddd8  LAB_ram_0008ddd8: jmp [lp]
*/
