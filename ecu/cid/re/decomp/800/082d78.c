// CCcMon_ReverseLeft_dtor @ ram:00082d78  (48 bytes)

/* Destructor */

void CCcMon_ReverseLeft_dtor(int param_1,uint param_2)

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
ram:00082d78  add -0x4,sp
ram:00082d7a  st.w lp,0x0[sp]
ram:00082d7e  mov r6,r10
ram:00082d80  cmp r0,r10
ram:00082d82  be 0x00082da0
ram:00082d84  mov 0xd2a64,r17
ram:00082d8a  st.w r17,0x1c[r10]
ram:00082d8e  st.w r0,0x20[r10]
ram:00082d92  andi 0x1,r7,r16
ram:00082d96  cmp r0,r16
ram:00082d98  be 0x00082da0
ram:00082d9a  mov r10,r6
ram:00082d9c  jarl 0x000afd6e,lp
ram:00082da0  LAB_ram_00082da0: ld.w 0x0[sp],lp
ram:00082da4  add 0x4,sp
ram:00082da6  jmp [lp]
*/
