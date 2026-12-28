// CCcMon_RearFogLeft_dtor @ ram:00082e08  (48 bytes)

/* Destructor */

void CCcMon_RearFogLeft_dtor(int param_1,uint param_2)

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
ram:00082e08  add -0x4,sp
ram:00082e0a  st.w lp,0x0[sp]
ram:00082e0e  mov r6,r10
ram:00082e10  cmp r0,r10
ram:00082e12  be 0x00082e30
ram:00082e14  mov 0xd2a64,r17
ram:00082e1a  st.w r17,0x1c[r10]
ram:00082e1e  st.w r0,0x20[r10]
ram:00082e22  andi 0x1,r7,r16
ram:00082e26  cmp r0,r16
ram:00082e28  be 0x00082e30
ram:00082e2a  mov r10,r6
ram:00082e2c  jarl 0x000afd6e,lp
ram:00082e30  LAB_ram_00082e30: ld.w 0x0[sp],lp
ram:00082e34  add 0x4,sp
ram:00082e36  jmp [lp]
*/
