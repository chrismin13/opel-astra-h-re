// CCcMon_FrontFogRight_dtor @ ram:000835e6  (48 bytes)

/* Destructor */

void CCcMon_FrontFogRight_dtor(int param_1,uint param_2)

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
ram:000835e6  add -0x4,sp
ram:000835e8  st.w lp,0x0[sp]
ram:000835ec  mov r6,r10
ram:000835ee  cmp r0,r10
ram:000835f0  be 0x0008360e
ram:000835f2  mov 0xd3bf4,r17
ram:000835f8  st.w r17,0x1c[r10]
ram:000835fc  st.w r0,0x20[r10]
ram:00083600  andi 0x1,r7,r16
ram:00083604  cmp r0,r16
ram:00083606  be 0x0008360e
ram:00083608  mov r10,r6
ram:0008360a  jarl 0x000b0c1e,lp
ram:0008360e  LAB_ram_0008360e: ld.w 0x0[sp],lp
ram:00083612  add 0x4,sp
ram:00083614  jmp [lp]
*/
