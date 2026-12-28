// CCcMon_TrailerRearFog_dtor @ ram:00083a66  (48 bytes)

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
ram:00083a66  add -0x4,sp
ram:00083a68  st.w lp,0x0[sp]
ram:00083a6c  mov r6,r10
ram:00083a6e  cmp r0,r10
ram:00083a70  be 0x00083a8e
ram:00083a72  mov 0xd3bf4,r17
ram:00083a78  st.w r17,0x1c[r10]
ram:00083a7c  st.w r0,0x20[r10]
ram:00083a80  andi 0x1,r7,r16
ram:00083a84  cmp r0,r16
ram:00083a86  be 0x00083a8e
ram:00083a88  mov r10,r6
ram:00083a8a  jarl 0x000b0c1e,lp
ram:00083a8e  LAB_ram_00083a8e: ld.w 0x0[sp],lp
ram:00083a92  add 0x4,sp
ram:00083a94  jmp [lp]
*/
