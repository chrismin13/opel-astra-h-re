// CAbsConsumption_ReadSnapshotValues @ ram:00076fe8  (46 bytes)

/* Calls the clock-RAM read */

void CAbsConsumption_ReadSnapshotValues(int param_1)

{
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00076fe8  add -0x4,sp
ram:00076fea  st.w lp,0x0[sp]
ram:00076fee  mov r6,r11
ram:00076ff0  ld.w 0x64[r11],r10
ram:00076ff4  addi 0xa0,r10,r10
ram:00076ff8  ld.h 0x0[r10],r16
ram:00076ffc  mov r16,r17
ram:00076ffe  add r11,r17
ram:00077000  mov r17,r6
ram:00077002  ld.w 0x4[r10],r15
ram:00077006  mov 0x7700e,lp
ram:0007700c  jmp [r15]
ram:0007700e  ld.w 0x0[sp],lp
ram:00077012  add 0x4,sp
ram:00077014  jmp [lp]
*/
