// CCcMon_BrakeLightLeft_dtor @ ram:00082ce8  (48 bytes)

/* Destructor */

void CCcMon_BrakeLightLeft_dtor(int param_1,uint param_2)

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
ram:00082ce8  add -0x4,sp
ram:00082cea  st.w lp,0x0[sp]
ram:00082cee  mov r6,r10
ram:00082cf0  cmp r0,r10
ram:00082cf2  be 0x00082d10
ram:00082cf4  mov 0xd2a64,r17
ram:00082cfa  st.w r17,0x1c[r10]
ram:00082cfe  st.w r0,0x20[r10]
ram:00082d02  andi 0x1,r7,r16
ram:00082d06  cmp r0,r16
ram:00082d08  be 0x00082d10
ram:00082d0a  mov r10,r6
ram:00082d0c  jarl 0x000afd6e,lp
ram:00082d10  LAB_ram_00082d10: ld.w 0x0[sp],lp
ram:00082d14  add 0x4,sp
ram:00082d16  jmp [lp]
*/
