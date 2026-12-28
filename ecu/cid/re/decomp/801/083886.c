// CCcMon_TurnRearRight_dtor @ ram:00083886  (48 bytes)

/* Destructor */

void CCcMon_TurnRearRight_dtor(int param_1,uint param_2)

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
ram:00083886  add -0x4,sp
ram:00083888  st.w lp,0x0[sp]
ram:0008388c  mov r6,r10
ram:0008388e  cmp r0,r10
ram:00083890  be 0x000838ae
ram:00083892  mov 0xd3bf4,r17
ram:00083898  st.w r17,0x1c[r10]
ram:0008389c  st.w r0,0x20[r10]
ram:000838a0  andi 0x1,r7,r16
ram:000838a4  cmp r0,r16
ram:000838a6  be 0x000838ae
ram:000838a8  mov r10,r6
ram:000838aa  jarl 0x000b0c1e,lp
ram:000838ae  LAB_ram_000838ae: ld.w 0x0[sp],lp
ram:000838b2  add 0x4,sp
ram:000838b4  jmp [lp]
*/
