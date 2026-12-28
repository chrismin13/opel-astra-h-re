// CCcBitMonitor_dtor @ ram:000834f6  (48 bytes)

/* Destructor */

void CCcBitMonitor_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000834f6  add -0x4,sp
ram:000834f8  st.w lp,0x0[sp]
ram:000834fc  mov r6,r10
ram:000834fe  cmp r0,r10
ram:00083500  be 0x0008351e
ram:00083502  mov 0xd3bf4,r17
ram:00083508  st.w r17,0x1c[r10]
ram:0008350c  st.w r0,0x20[r10]
ram:00083510  andi 0x1,r7,r16
ram:00083514  cmp r0,r16
ram:00083516  be 0x0008351e
ram:00083518  mov r10,r6
ram:0008351a  jarl 0x000b0c1e,lp
ram:0008351e  LAB_ram_0008351e: ld.w 0x0[sp],lp
ram:00083522  add 0x4,sp
ram:00083524  jmp [lp]
*/
