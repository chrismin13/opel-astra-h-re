// CCcMon_TailLeft_dtor @ ram:00082e68  (48 bytes)

/* Destructor */

void CCcMon_TailLeft_dtor(int param_1,uint param_2)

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
ram:00082e68  add -0x4,sp
ram:00082e6a  st.w lp,0x0[sp]
ram:00082e6e  mov r6,r10
ram:00082e70  cmp r0,r10
ram:00082e72  be 0x00082e90
ram:00082e74  mov 0xd2a64,r17
ram:00082e7a  st.w r17,0x1c[r10]
ram:00082e7e  st.w r0,0x20[r10]
ram:00082e82  andi 0x1,r7,r16
ram:00082e86  cmp r0,r16
ram:00082e88  be 0x00082e90
ram:00082e8a  mov r10,r6
ram:00082e8c  jarl 0x000afd6e,lp
ram:00082e90  LAB_ram_00082e90: ld.w 0x0[sp],lp
ram:00082e94  add 0x4,sp
ram:00082e96  jmp [lp]
*/
