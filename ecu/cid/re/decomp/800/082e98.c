// CCcMon_TailRight_dtor @ ram:00082e98  (48 bytes)

/* Destructor */

void CCcMon_TailRight_dtor(int param_1,uint param_2)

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
ram:00082e98  add -0x4,sp
ram:00082e9a  st.w lp,0x0[sp]
ram:00082e9e  mov r6,r10
ram:00082ea0  cmp r0,r10
ram:00082ea2  be 0x00082ec0
ram:00082ea4  mov 0xd2a64,r17
ram:00082eaa  st.w r17,0x1c[r10]
ram:00082eae  st.w r0,0x20[r10]
ram:00082eb2  andi 0x1,r7,r16
ram:00082eb6  cmp r0,r16
ram:00082eb8  be 0x00082ec0
ram:00082eba  mov r10,r6
ram:00082ebc  jarl 0x000afd6e,lp
ram:00082ec0  LAB_ram_00082ec0: ld.w 0x0[sp],lp
ram:00082ec4  add 0x4,sp
ram:00082ec6  jmp [lp]
*/
