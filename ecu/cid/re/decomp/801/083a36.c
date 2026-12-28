// CCcMon_TrailerTurnRight_dtor @ ram:00083a36  (48 bytes)

/* Destructor */

void CCcMon_TrailerTurnRight_dtor(int param_1,uint param_2)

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
ram:00083a36  add -0x4,sp
ram:00083a38  st.w lp,0x0[sp]
ram:00083a3c  mov r6,r10
ram:00083a3e  cmp r0,r10
ram:00083a40  be 0x00083a5e
ram:00083a42  mov 0xd3bf4,r17
ram:00083a48  st.w r17,0x1c[r10]
ram:00083a4c  st.w r0,0x20[r10]
ram:00083a50  andi 0x1,r7,r16
ram:00083a54  cmp r0,r16
ram:00083a56  be 0x00083a5e
ram:00083a58  mov r10,r6
ram:00083a5a  jarl 0x000b0c1e,lp
ram:00083a5e  LAB_ram_00083a5e: ld.w 0x0[sp],lp
ram:00083a62  add 0x4,sp
ram:00083a64  jmp [lp]
*/
