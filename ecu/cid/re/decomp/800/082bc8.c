// CCcMon_TurnFrontLeft_dtor @ ram:00082bc8  (48 bytes)

/* Destructor */

void CCcMon_TurnFrontLeft_dtor(int param_1,uint param_2)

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
ram:00082bc8  add -0x4,sp
ram:00082bca  st.w lp,0x0[sp]
ram:00082bce  mov r6,r10
ram:00082bd0  cmp r0,r10
ram:00082bd2  be 0x00082bf0
ram:00082bd4  mov 0xd2a64,r17
ram:00082bda  st.w r17,0x1c[r10]
ram:00082bde  st.w r0,0x20[r10]
ram:00082be2  andi 0x1,r7,r16
ram:00082be6  cmp r0,r16
ram:00082be8  be 0x00082bf0
ram:00082bea  mov r10,r6
ram:00082bec  jarl 0x000afd6e,lp
ram:00082bf0  LAB_ram_00082bf0: ld.w 0x0[sp],lp
ram:00082bf4  add 0x4,sp
ram:00082bf6  jmp [lp]
*/
