// CCcMon_FrontFogRight_dtor @ ram:00082b38  (48 bytes)

/* Destructor */

void CCcMon_FrontFogRight_dtor(int param_1,uint param_2)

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
ram:00082b38  add -0x4,sp
ram:00082b3a  st.w lp,0x0[sp]
ram:00082b3e  mov r6,r10
ram:00082b40  cmp r0,r10
ram:00082b42  be 0x00082b60
ram:00082b44  mov 0xd2a64,r17
ram:00082b4a  st.w r17,0x1c[r10]
ram:00082b4e  st.w r0,0x20[r10]
ram:00082b52  andi 0x1,r7,r16
ram:00082b56  cmp r0,r16
ram:00082b58  be 0x00082b60
ram:00082b5a  mov r10,r6
ram:00082b5c  jarl 0x000afd6e,lp
ram:00082b60  LAB_ram_00082b60: ld.w 0x0[sp],lp
ram:00082b64  add 0x4,sp
ram:00082b66  jmp [lp]
*/
