// CScrollBar_AddChild @ ram:000531b6  (26 bytes)

void CScrollBar_AddChild(int param_1,undefined4 param_2)

{
  if (*(short *)(param_1 + 0x34) == 0) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(undefined2 *)(param_1 + 0x34) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:000531b6  ld.hu 0x34[r6],r16
ram:000531ba  cmp 0x1,r16
ram:000531bc  bnc 0x000531ce
ram:000531be  mov r16,r12
ram:000531c0  shl 0x2,r16
ram:000531c2  add r6,r16
ram:000531c4  st.w r7,0x30[r16]
ram:000531c8  add 0x1,r12
ram:000531ca  st.h r12,0x34[r6]
ram:000531ce  LAB_ram_000531ce: jmp [lp]
*/
