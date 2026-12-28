// CRange_UpdateRangeWarnings @ ram:00081198  (84 bytes)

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
ram:00081198  add -0x8,sp
ram:0008119a  st.w lp,0x4[sp]
ram:0008119e  st.w r29,0x0[sp]
ram:000811a2  mov r6,r29
ram:000811a4  ld.w 0x30[r29],r17
ram:000811a8  cmp 0x2,r17
ram:000811aa  bne 0x000811e0
ram:000811ac  movea 0x544,r29,r15
ram:000811b0  addi 0x8,r15,r16
ram:000811b4  ld.bu 0x5[r16],r14
ram:000811b8  cmp r0,r14
ram:000811ba  be 0x000811c2
ram:000811bc  mov r29,r6
ram:000811be  jarl 0x000812ba,lp
ram:000811c2  LAB_ram_000811c2: ld.bu 0x549[r29],r13
ram:000811c6  cmp r0,r13
ram:000811c8  be 0x000811e0
ram:000811ca  movea 0x544,r29,r11
ram:000811ce  addi 0x8,r11,r12
ram:000811d2  ld.w 0x0[r12],r10
ram:000811d6  cmp r0,r10
ram:000811d8  bne 0x000811e0
ram:000811da  mov r29,r6
ram:000811dc  jarl 0x000811ec,lp
ram:000811e0  LAB_ram_000811e0: ld.w 0x4[sp],lp
ram:000811e4  ld.w 0x0[sp],r29
ram:000811e8  add 0x8,sp
ram:000811ea  jmp [lp]
*/
