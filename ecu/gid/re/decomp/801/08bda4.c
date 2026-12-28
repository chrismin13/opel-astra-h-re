// FUN_ram_0008bda4 @ ram:0008bda4  (24 bytes)

void FUN_ram_0008bda4(int param_1,short param_2)

{
  if (*(short *)(param_1 + 6) != param_2) {
    *(short *)(param_1 + 6) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008bda4  zxh r7
ram:0008bda6  ld.hu 0x6[r6],r17
ram:0008bdaa  mov r7,r16
ram:0008bdac  cmp r16,r17
ram:0008bdae  be 0x0008bdba
ram:0008bdb0  st.h r7,0x6[r6]
ram:0008bdb4  mov 0x1,r15
ram:0008bdb6  st.b r15,0x8[r6]
ram:0008bdba  LAB_ram_0008bdba: jmp [lp]
*/
