// CCcMon_LowBeamRight_dtor @ ram:00082c58  (48 bytes)

/* Destructor */

void CCcMon_LowBeamRight_dtor(int param_1,uint param_2)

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
ram:00082c58  add -0x4,sp
ram:00082c5a  st.w lp,0x0[sp]
ram:00082c5e  mov r6,r10
ram:00082c60  cmp r0,r10
ram:00082c62  be 0x00082c80
ram:00082c64  mov 0xd2a64,r17
ram:00082c6a  st.w r17,0x1c[r10]
ram:00082c6e  st.w r0,0x20[r10]
ram:00082c72  andi 0x1,r7,r16
ram:00082c76  cmp r0,r16
ram:00082c78  be 0x00082c80
ram:00082c7a  mov r10,r6
ram:00082c7c  jarl 0x000afd6e,lp
ram:00082c80  LAB_ram_00082c80: ld.w 0x0[sp],lp
ram:00082c84  add 0x4,sp
ram:00082c86  jmp [lp]
*/
