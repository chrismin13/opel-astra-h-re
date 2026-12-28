// CCcMon_ParkingRight_dtor @ ram:00083766  (48 bytes)

/* Destructor */

void CCcMon_ParkingRight_dtor(int param_1,uint param_2)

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
ram:00083766  add -0x4,sp
ram:00083768  st.w lp,0x0[sp]
ram:0008376c  mov r6,r10
ram:0008376e  cmp r0,r10
ram:00083770  be 0x0008378e
ram:00083772  mov 0xd3bf4,r17
ram:00083778  st.w r17,0x1c[r10]
ram:0008377c  st.w r0,0x20[r10]
ram:00083780  andi 0x1,r7,r16
ram:00083784  cmp r0,r16
ram:00083786  be 0x0008378e
ram:00083788  mov r10,r6
ram:0008378a  jarl 0x000b0c1e,lp
ram:0008378e  LAB_ram_0008378e: ld.w 0x0[sp],lp
ram:00083792  add 0x4,sp
ram:00083794  jmp [lp]
*/
