// CScrollBar_AddChild @ ram:00053094  (26 bytes)

void CScrollBar_AddChild(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined2 *)(param_1 + 0x34) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00053094  ld.hu 0x34[r6],r16
ram:00053098  cmp 0x1,r16
ram:0005309a  bnc 0x000530ac
ram:0005309c  mov r16,r12
ram:0005309e  shl 0x2,r16
ram:000530a0  add r6,r16
ram:000530a2  st.w r7,0x30[r16]
ram:000530a6  add 0x1,r12
ram:000530a8  st.h r12,0x34[r6]
ram:000530ac  LAB_ram_000530ac: jmp [lp]
*/
