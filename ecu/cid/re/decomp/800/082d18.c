// CCcMon_BrakeLightRight_dtor @ ram:00082d18  (48 bytes)

/* Destructor */

void CCcMon_BrakeLightRight_dtor(int param_1,uint param_2)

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
ram:00082d18  add -0x4,sp
ram:00082d1a  st.w lp,0x0[sp]
ram:00082d1e  mov r6,r10
ram:00082d20  cmp r0,r10
ram:00082d22  be 0x00082d40
ram:00082d24  mov 0xd2a64,r17
ram:00082d2a  st.w r17,0x1c[r10]
ram:00082d2e  st.w r0,0x20[r10]
ram:00082d32  andi 0x1,r7,r16
ram:00082d36  cmp r0,r16
ram:00082d38  be 0x00082d40
ram:00082d3a  mov r10,r6
ram:00082d3c  jarl 0x000afd6e,lp
ram:00082d40  LAB_ram_00082d40: ld.w 0x0[sp],lp
ram:00082d44  add 0x4,sp
ram:00082d46  jmp [lp]
*/
