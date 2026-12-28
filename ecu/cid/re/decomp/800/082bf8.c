// CCcMon_TurnFrontRight_dtor @ ram:00082bf8  (48 bytes)

/* Destructor */

void CCcMon_TurnFrontRight_dtor(int param_1,uint param_2)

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
ram:00082bf8  add -0x4,sp
ram:00082bfa  st.w lp,0x0[sp]
ram:00082bfe  mov r6,r10
ram:00082c00  cmp r0,r10
ram:00082c02  be 0x00082c20
ram:00082c04  mov 0xd2a64,r17
ram:00082c0a  st.w r17,0x1c[r10]
ram:00082c0e  st.w r0,0x20[r10]
ram:00082c12  andi 0x1,r7,r16
ram:00082c16  cmp r0,r16
ram:00082c18  be 0x00082c20
ram:00082c1a  mov r10,r6
ram:00082c1c  jarl 0x000afd6e,lp
ram:00082c20  LAB_ram_00082c20: ld.w 0x0[sp],lp
ram:00082c24  add 0x4,sp
ram:00082c26  jmp [lp]
*/
