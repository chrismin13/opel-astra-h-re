// CCcMon_TrailerReverse_dtor @ ram:00082f28  (48 bytes)

/* Destructor */

void CCcMon_TrailerReverse_dtor(int param_1,uint param_2)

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
ram:00082f28  add -0x4,sp
ram:00082f2a  st.w lp,0x0[sp]
ram:00082f2e  mov r6,r10
ram:00082f30  cmp r0,r10
ram:00082f32  be 0x00082f50
ram:00082f34  mov 0xd2a64,r17
ram:00082f3a  st.w r17,0x1c[r10]
ram:00082f3e  st.w r0,0x20[r10]
ram:00082f42  andi 0x1,r7,r16
ram:00082f46  cmp r0,r16
ram:00082f48  be 0x00082f50
ram:00082f4a  mov r10,r6
ram:00082f4c  jarl 0x000afd6e,lp
ram:00082f50  LAB_ram_00082f50: ld.w 0x0[sp],lp
ram:00082f54  add 0x4,sp
ram:00082f56  jmp [lp]
*/
