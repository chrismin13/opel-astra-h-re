// DisplayCtrl_ResetSensors @ ram:00043db0  (64 bytes)

/* First reading of both sensors */

void DisplayCtrl_ResetSensors(int param_1)

{
  BoardTempCalc_Update(param_1 + 0x2a4);
  if (*(int *)(param_1 + 0x1c0) == 0) {
    CidLcdTempCalc_Update(param_1 + 0x24c);
    *(undefined2 *)(param_1 + 0x23e) = *(undefined2 *)(param_1 + 0x238);
  }
  return;
}


/* ---- disassembly ----
ram:00043db0  add -0x8,sp
ram:00043db2  st.w lp,0x4[sp]
ram:00043db6  st.w r29,0x0[sp]
ram:00043dba  mov r6,r29
ram:00043dbc  movea 0x2a4,r29,r6
ram:00043dc0  jarl 0x00046f84,lp
ram:00043dc4  ld.w 0x1c0[r29],r17
ram:00043dc8  cmp r0,r17
ram:00043dca  bne 0x00043de4
ram:00043dcc  movea 0x24c,r29,r6
ram:00043dd0  jarl 0x000472a0,lp
ram:00043dd4  movea 0x238,r29,r15
ram:00043dd8  addi 0x6,r15,r16
ram:00043ddc  ld.h 0x238[r29],r14
ram:00043de0  st.h r14,0x0[r16]
ram:00043de4  LAB_ram_00043de4: ld.w 0x4[sp],lp
ram:00043de8  ld.w 0x0[sp],r29
ram:00043dec  add 0x8,sp
ram:00043dee  jmp [lp]
*/
