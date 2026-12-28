// CRange_UpdateRangeWarnings @ ram:00081722  (84 bytes)

/* Critical warning first, then the normal one */

void CRange_UpdateRangeWarnings(int param_1)

{
  if (*(int *)(param_1 + 0x30) == 2) {
    if (*(char *)(param_1 + 0x551) != '\0') {
      CRange_SetRangeCriticalWarningState(param_1);
    }
    if ((*(char *)(param_1 + 0x549) != '\0') && (*(int *)(param_1 + 0x54c) == 0)) {
      CRange_SetRangeWarningState(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00081722  add -0x8,sp
ram:00081724  st.w lp,0x4[sp]
ram:00081728  st.w r29,0x0[sp]
ram:0008172c  mov r6,r29
ram:0008172e  ld.w 0x30[r29],r17
ram:00081732  cmp 0x2,r17
ram:00081734  bne 0x0008176a
ram:00081736  movea 0x544,r29,r15
ram:0008173a  addi 0x8,r15,r16
ram:0008173e  ld.bu 0x5[r16],r14
ram:00081742  cmp r0,r14
ram:00081744  be 0x0008174c
ram:00081746  mov r29,r6
ram:00081748  jarl 0x00081844,lp
ram:0008174c  LAB_ram_0008174c: ld.bu 0x549[r29],r13
ram:00081750  cmp r0,r13
ram:00081752  be 0x0008176a
ram:00081754  movea 0x544,r29,r11
ram:00081758  addi 0x8,r11,r12
ram:0008175c  ld.w 0x0[r12],r10
ram:00081760  cmp r0,r10
ram:00081762  bne 0x0008176a
ram:00081764  mov r29,r6
ram:00081766  jarl 0x00081776,lp
ram:0008176a  LAB_ram_0008176a: ld.w 0x4[sp],lp
ram:0008176e  ld.w 0x0[sp],r29
ram:00081772  add 0x8,sp
ram:00081774  jmp [lp]
*/
