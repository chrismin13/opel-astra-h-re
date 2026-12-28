// FUN_ram_0008ccd0 @ ram:0008ccd0  (24 bytes)

void FUN_ram_0008ccd0(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x366c)) {
    *(short *)(param_1 + 0x366c) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ccd0  zxh r7
ram:0008ccd2  mov r7,r17
ram:0008ccd4  ld.hu 0x366c[r6],r16
ram:0008ccd8  cmp r16,r17
ram:0008ccda  be 0x0008cce6
ram:0008ccdc  st.h r7,0x366c[r6]
ram:0008cce0  mov 0x1,r15
ram:0008cce2  st.b r15,0x8[r6]
ram:0008cce6  LAB_ram_0008cce6: jmp [lp]
*/
