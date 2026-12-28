// CCcMon_TrailerRearFog_dtor @ ram:00082fb8  (48 bytes)

/* Destructor */

void CCcMon_TrailerRearFog_dtor(int param_1,uint param_2)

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
ram:00082fb8  add -0x4,sp
ram:00082fba  st.w lp,0x0[sp]
ram:00082fbe  mov r6,r10
ram:00082fc0  cmp r0,r10
ram:00082fc2  be 0x00082fe0
ram:00082fc4  mov 0xd2a64,r17
ram:00082fca  st.w r17,0x1c[r10]
ram:00082fce  st.w r0,0x20[r10]
ram:00082fd2  andi 0x1,r7,r16
ram:00082fd6  cmp r0,r16
ram:00082fd8  be 0x00082fe0
ram:00082fda  mov r10,r6
ram:00082fdc  jarl 0x000afd6e,lp
ram:00082fe0  LAB_ram_00082fe0: ld.w 0x0[sp],lp
ram:00082fe4  add 0x4,sp
ram:00082fe6  jmp [lp]
*/
