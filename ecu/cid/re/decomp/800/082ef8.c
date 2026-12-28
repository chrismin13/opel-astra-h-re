// CCcMon_TrailerBrakeLight_dtor @ ram:00082ef8  (48 bytes)

/* Destructor */

void CCcMon_TrailerBrakeLight_dtor(int param_1,uint param_2)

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
ram:00082ef8  add -0x4,sp
ram:00082efa  st.w lp,0x0[sp]
ram:00082efe  mov r6,r10
ram:00082f00  cmp r0,r10
ram:00082f02  be 0x00082f20
ram:00082f04  mov 0xd2a64,r17
ram:00082f0a  st.w r17,0x1c[r10]
ram:00082f0e  st.w r0,0x20[r10]
ram:00082f12  andi 0x1,r7,r16
ram:00082f16  cmp r0,r16
ram:00082f18  be 0x00082f20
ram:00082f1a  mov r10,r6
ram:00082f1c  jarl 0x000afd6e,lp
ram:00082f20  LAB_ram_00082f20: ld.w 0x0[sp],lp
ram:00082f24  add 0x4,sp
ram:00082f26  jmp [lp]
*/
