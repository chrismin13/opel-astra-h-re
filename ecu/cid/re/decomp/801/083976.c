// CCcMon_ThirdBrakeLight_dtor @ ram:00083976  (48 bytes)

/* Destructor */

void CCcMon_ThirdBrakeLight_dtor(int param_1,uint param_2)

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
ram:00083976  add -0x4,sp
ram:00083978  st.w lp,0x0[sp]
ram:0008397c  mov r6,r10
ram:0008397e  cmp r0,r10
ram:00083980  be 0x0008399e
ram:00083982  mov 0xd3bf4,r17
ram:00083988  st.w r17,0x1c[r10]
ram:0008398c  st.w r0,0x20[r10]
ram:00083990  andi 0x1,r7,r16
ram:00083994  cmp r0,r16
ram:00083996  be 0x0008399e
ram:00083998  mov r10,r6
ram:0008399a  jarl 0x000b0c1e,lp
ram:0008399e  LAB_ram_0008399e: ld.w 0x0[sp],lp
ram:000839a2  add 0x4,sp
ram:000839a4  jmp [lp]
*/
