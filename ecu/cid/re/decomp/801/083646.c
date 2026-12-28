// CCcMon_HighBeamLeft_dtor @ ram:00083646  (48 bytes)

/* Destructor */

void CCcMon_HighBeamLeft_dtor(int param_1,uint param_2)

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
ram:00083646  add -0x4,sp
ram:00083648  st.w lp,0x0[sp]
ram:0008364c  mov r6,r10
ram:0008364e  cmp r0,r10
ram:00083650  be 0x0008366e
ram:00083652  mov 0xd3bf4,r17
ram:00083658  st.w r17,0x1c[r10]
ram:0008365c  st.w r0,0x20[r10]
ram:00083660  andi 0x1,r7,r16
ram:00083664  cmp r0,r16
ram:00083666  be 0x0008366e
ram:00083668  mov r10,r6
ram:0008366a  jarl 0x000b0c1e,lp
ram:0008366e  LAB_ram_0008366e: ld.w 0x0[sp],lp
ram:00083672  add 0x4,sp
ram:00083674  jmp [lp]
*/
