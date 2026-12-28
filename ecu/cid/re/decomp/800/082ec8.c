// CCcMon_ThirdBrakeLight_dtor @ ram:00082ec8  (48 bytes)

/* Destructor */

void CCcMon_ThirdBrakeLight_dtor(int param_1,uint param_2)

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
ram:00082ec8  add -0x4,sp
ram:00082eca  st.w lp,0x0[sp]
ram:00082ece  mov r6,r10
ram:00082ed0  cmp r0,r10
ram:00082ed2  be 0x00082ef0
ram:00082ed4  mov 0xd2a64,r17
ram:00082eda  st.w r17,0x1c[r10]
ram:00082ede  st.w r0,0x20[r10]
ram:00082ee2  andi 0x1,r7,r16
ram:00082ee6  cmp r0,r16
ram:00082ee8  be 0x00082ef0
ram:00082eea  mov r10,r6
ram:00082eec  jarl 0x000afd6e,lp
ram:00082ef0  LAB_ram_00082ef0: ld.w 0x0[sp],lp
ram:00082ef4  add 0x4,sp
ram:00082ef6  jmp [lp]
*/
