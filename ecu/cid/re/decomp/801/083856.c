// CCcMon_TurnRearLeft_dtor @ ram:00083856  (48 bytes)

/* Destructor */

void CCcMon_TurnRearLeft_dtor(int param_1,uint param_2)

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
ram:00083856  add -0x4,sp
ram:00083858  st.w lp,0x0[sp]
ram:0008385c  mov r6,r10
ram:0008385e  cmp r0,r10
ram:00083860  be 0x0008387e
ram:00083862  mov 0xd3bf4,r17
ram:00083868  st.w r17,0x1c[r10]
ram:0008386c  st.w r0,0x20[r10]
ram:00083870  andi 0x1,r7,r16
ram:00083874  cmp r0,r16
ram:00083876  be 0x0008387e
ram:00083878  mov r10,r6
ram:0008387a  jarl 0x000b0c1e,lp
ram:0008387e  LAB_ram_0008387e: ld.w 0x0[sp],lp
ram:00083882  add 0x4,sp
ram:00083884  jmp [lp]
*/
