// CCcMon_FrontFogLeft_dtor @ ram:00082b08  (48 bytes)

/* Destructor */

void CCcMon_FrontFogLeft_dtor(int param_1,uint param_2)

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
ram:00082b08  add -0x4,sp
ram:00082b0a  st.w lp,0x0[sp]
ram:00082b0e  mov r6,r10
ram:00082b10  cmp r0,r10
ram:00082b12  be 0x00082b30
ram:00082b14  mov 0xd2a64,r17
ram:00082b1a  st.w r17,0x1c[r10]
ram:00082b1e  st.w r0,0x20[r10]
ram:00082b22  andi 0x1,r7,r16
ram:00082b26  cmp r0,r16
ram:00082b28  be 0x00082b30
ram:00082b2a  mov r10,r6
ram:00082b2c  jarl 0x000afd6e,lp
ram:00082b30  LAB_ram_00082b30: ld.w 0x0[sp],lp
ram:00082b34  add 0x4,sp
ram:00082b36  jmp [lp]
*/
