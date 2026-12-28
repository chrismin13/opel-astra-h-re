// CCcMon_ReverseRight_dtor @ ram:00082d48  (48 bytes)

/* Destructor */

void CCcMon_ReverseRight_dtor(int param_1,uint param_2)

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
ram:00082d48  add -0x4,sp
ram:00082d4a  st.w lp,0x0[sp]
ram:00082d4e  mov r6,r10
ram:00082d50  cmp r0,r10
ram:00082d52  be 0x00082d70
ram:00082d54  mov 0xd2a64,r17
ram:00082d5a  st.w r17,0x1c[r10]
ram:00082d5e  st.w r0,0x20[r10]
ram:00082d62  andi 0x1,r7,r16
ram:00082d66  cmp r0,r16
ram:00082d68  be 0x00082d70
ram:00082d6a  mov r10,r6
ram:00082d6c  jarl 0x000afd6e,lp
ram:00082d70  LAB_ram_00082d70: ld.w 0x0[sp],lp
ram:00082d74  add 0x4,sp
ram:00082d76  jmp [lp]
*/
