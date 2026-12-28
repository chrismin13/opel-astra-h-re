// CCcMon_RearFogRight_dtor @ ram:00082e38  (48 bytes)

/* Destructor */

void CCcMon_RearFogRight_dtor(int param_1,uint param_2)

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
ram:00082e38  add -0x4,sp
ram:00082e3a  st.w lp,0x0[sp]
ram:00082e3e  mov r6,r10
ram:00082e40  cmp r0,r10
ram:00082e42  be 0x00082e60
ram:00082e44  mov 0xd2a64,r17
ram:00082e4a  st.w r17,0x1c[r10]
ram:00082e4e  st.w r0,0x20[r10]
ram:00082e52  andi 0x1,r7,r16
ram:00082e56  cmp r0,r16
ram:00082e58  be 0x00082e60
ram:00082e5a  mov r10,r6
ram:00082e5c  jarl 0x000afd6e,lp
ram:00082e60  LAB_ram_00082e60: ld.w 0x0[sp],lp
ram:00082e64  add 0x4,sp
ram:00082e66  jmp [lp]
*/
