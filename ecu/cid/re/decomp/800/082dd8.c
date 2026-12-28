// CCcMon_TurnRearRight_dtor @ ram:00082dd8  (48 bytes)

/* Destructor */

void CCcMon_TurnRearRight_dtor(int param_1,uint param_2)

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
ram:00082dd8  add -0x4,sp
ram:00082dda  st.w lp,0x0[sp]
ram:00082dde  mov r6,r10
ram:00082de0  cmp r0,r10
ram:00082de2  be 0x00082e00
ram:00082de4  mov 0xd2a64,r17
ram:00082dea  st.w r17,0x1c[r10]
ram:00082dee  st.w r0,0x20[r10]
ram:00082df2  andi 0x1,r7,r16
ram:00082df6  cmp r0,r16
ram:00082df8  be 0x00082e00
ram:00082dfa  mov r10,r6
ram:00082dfc  jarl 0x000afd6e,lp
ram:00082e00  LAB_ram_00082e00: ld.w 0x0[sp],lp
ram:00082e04  add 0x4,sp
ram:00082e06  jmp [lp]
*/
