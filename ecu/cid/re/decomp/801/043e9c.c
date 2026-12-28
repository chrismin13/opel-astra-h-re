// DisplayCtrl_ResetSensors @ ram:00043e9c  (64 bytes)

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
ram:00043e9c  add -0x8,sp
ram:00043e9e  st.w lp,0x4[sp]
ram:00043ea2  st.w r29,0x0[sp]
ram:00043ea6  mov r6,r29
ram:00043ea8  movea 0x2a4,r29,r6
ram:00043eac  jarl 0x0004708e,lp
ram:00043eb0  ld.w 0x1c0[r29],r17
ram:00043eb4  cmp r0,r17
ram:00043eb6  bne 0x00043ed0
ram:00043eb8  movea 0x24c,r29,r6
ram:00043ebc  jarl 0x000473aa,lp
ram:00043ec0  movea 0x238,r29,r15
ram:00043ec4  addi 0x6,r15,r16
ram:00043ec8  ld.h 0x238[r29],r14
ram:00043ecc  st.h r14,0x0[r16]
ram:00043ed0  LAB_ram_00043ed0: ld.w 0x4[sp],lp
ram:00043ed4  ld.w 0x0[sp],r29
ram:00043ed8  add 0x8,sp
ram:00043eda  jmp [lp]
*/
