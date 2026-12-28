// CAbsConsumption_WriteSnapshotValues @ ram:00077016  (46 bytes)

/* Calls the clock-RAM write */

void CAbsConsumption_WriteSnapshotValues(int param_1)

{
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  return;
}


/* ---- disassembly ----
ram:00077016  add -0x4,sp
ram:00077018  st.w lp,0x0[sp]
ram:0007701c  mov r6,r11
ram:0007701e  ld.w 0x64[r11],r10
ram:00077022  addi 0xa8,r10,r10
ram:00077026  ld.h 0x0[r10],r16
ram:0007702a  mov r16,r17
ram:0007702c  add r11,r17
ram:0007702e  mov r17,r6
ram:00077030  ld.w 0x4[r10],r15
ram:00077034  mov 0x7703c,lp
ram:0007703a  jmp [r15]
ram:0007703c  ld.w 0x0[sp],lp
ram:00077040  add 0x4,sp
ram:00077042  jmp [lp]
*/
