// FUN_ram_000553fc @ ram:000553fc  (26 bytes)

void FUN_ram_000553fc(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined2 *)(param_1 + 0x34) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000553fc  ld.hu 0x34[r6],r16
ram:00055400  cmp 0x1,r16
ram:00055402  bnc 0x00055414
ram:00055404  mov r16,r12
ram:00055406  shl 0x2,r16
ram:00055408  add r6,r16
ram:0005540a  st.w r7,0x30[r16]
ram:0005540e  add 0x1,r12
ram:00055410  st.h r12,0x34[r6]
ram:00055414  LAB_ram_00055414: jmp [lp]
*/
