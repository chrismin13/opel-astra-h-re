// FUN_ram_0008d696 @ ram:0008d696  (24 bytes)

void FUN_ram_0008d696(int param_1,short param_2)

{
  if (param_2 != *(short *)(param_1 + 0x366c)) {
    *(short *)(param_1 + 0x366c) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008d696  zxh r7
ram:0008d698  mov r7,r17
ram:0008d69a  ld.hu 0x366c[r6],r16
ram:0008d69e  cmp r16,r17
ram:0008d6a0  be 0x0008d6ac
ram:0008d6a2  st.h r7,0x366c[r6]
ram:0008d6a6  mov 0x1,r15
ram:0008d6a8  st.b r15,0x8[r6]
ram:0008d6ac  LAB_ram_0008d6ac: jmp [lp]
*/
