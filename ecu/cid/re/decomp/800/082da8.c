// CCcMon_TurnRearLeft_dtor @ ram:00082da8  (48 bytes)

/* Destructor */

void CCcMon_TurnRearLeft_dtor(int param_1,uint param_2)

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
ram:00082da8  add -0x4,sp
ram:00082daa  st.w lp,0x0[sp]
ram:00082dae  mov r6,r10
ram:00082db0  cmp r0,r10
ram:00082db2  be 0x00082dd0
ram:00082db4  mov 0xd2a64,r17
ram:00082dba  st.w r17,0x1c[r10]
ram:00082dbe  st.w r0,0x20[r10]
ram:00082dc2  andi 0x1,r7,r16
ram:00082dc6  cmp r0,r16
ram:00082dc8  be 0x00082dd0
ram:00082dca  mov r10,r6
ram:00082dcc  jarl 0x000afd6e,lp
ram:00082dd0  LAB_ram_00082dd0: ld.w 0x0[sp],lp
ram:00082dd4  add 0x4,sp
ram:00082dd6  jmp [lp]
*/
