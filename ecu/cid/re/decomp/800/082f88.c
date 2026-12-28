// CCcMon_TrailerTurnRight_dtor @ ram:00082f88  (48 bytes)

/* Destructor */

void CCcMon_TrailerTurnRight_dtor(int param_1,uint param_2)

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
ram:00082f88  add -0x4,sp
ram:00082f8a  st.w lp,0x0[sp]
ram:00082f8e  mov r6,r10
ram:00082f90  cmp r0,r10
ram:00082f92  be 0x00082fb0
ram:00082f94  mov 0xd2a64,r17
ram:00082f9a  st.w r17,0x1c[r10]
ram:00082f9e  st.w r0,0x20[r10]
ram:00082fa2  andi 0x1,r7,r16
ram:00082fa6  cmp r0,r16
ram:00082fa8  be 0x00082fb0
ram:00082faa  mov r10,r6
ram:00082fac  jarl 0x000afd6e,lp
ram:00082fb0  LAB_ram_00082fb0: ld.w 0x0[sp],lp
ram:00082fb4  add 0x4,sp
ram:00082fb6  jmp [lp]
*/
