// CCcMon_TurnFrontLeft_dtor @ ram:00083676  (48 bytes)

/* Destructor */

void CCcMon_TurnFrontLeft_dtor(int param_1,uint param_2)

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
ram:00083676  add -0x4,sp
ram:00083678  st.w lp,0x0[sp]
ram:0008367c  mov r6,r10
ram:0008367e  cmp r0,r10
ram:00083680  be 0x0008369e
ram:00083682  mov 0xd3bf4,r17
ram:00083688  st.w r17,0x1c[r10]
ram:0008368c  st.w r0,0x20[r10]
ram:00083690  andi 0x1,r7,r16
ram:00083694  cmp r0,r16
ram:00083696  be 0x0008369e
ram:00083698  mov r10,r6
ram:0008369a  jarl 0x000b0c1e,lp
ram:0008369e  LAB_ram_0008369e: ld.w 0x0[sp],lp
ram:000836a2  add 0x4,sp
ram:000836a4  jmp [lp]
*/
