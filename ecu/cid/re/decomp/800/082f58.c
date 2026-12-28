// CCcMon_TrailerTurnLeft_dtor @ ram:00082f58  (48 bytes)

/* Destructor */

void CCcMon_TrailerTurnLeft_dtor(int param_1,uint param_2)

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
ram:00082f58  add -0x4,sp
ram:00082f5a  st.w lp,0x0[sp]
ram:00082f5e  mov r6,r10
ram:00082f60  cmp r0,r10
ram:00082f62  be 0x00082f80
ram:00082f64  mov 0xd2a64,r17
ram:00082f6a  st.w r17,0x1c[r10]
ram:00082f6e  st.w r0,0x20[r10]
ram:00082f72  andi 0x1,r7,r16
ram:00082f76  cmp r0,r16
ram:00082f78  be 0x00082f80
ram:00082f7a  mov r10,r6
ram:00082f7c  jarl 0x000afd6e,lp
ram:00082f80  LAB_ram_00082f80: ld.w 0x0[sp],lp
ram:00082f84  add 0x4,sp
ram:00082f86  jmp [lp]
*/
