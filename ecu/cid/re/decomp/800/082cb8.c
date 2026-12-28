// CCcMon_ParkingRight_dtor @ ram:00082cb8  (48 bytes)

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
ram:00082cb8  add -0x4,sp
ram:00082cba  st.w lp,0x0[sp]
ram:00082cbe  mov r6,r10
ram:00082cc0  cmp r0,r10
ram:00082cc2  be 0x00082ce0
ram:00082cc4  mov 0xd2a64,r17
ram:00082cca  st.w r17,0x1c[r10]
ram:00082cce  st.w r0,0x20[r10]
ram:00082cd2  andi 0x1,r7,r16
ram:00082cd6  cmp r0,r16
ram:00082cd8  be 0x00082ce0
ram:00082cda  mov r10,r6
ram:00082cdc  jarl 0x000afd6e,lp
ram:00082ce0  LAB_ram_00082ce0: ld.w 0x0[sp],lp
ram:00082ce4  add 0x4,sp
ram:00082ce6  jmp [lp]
*/
