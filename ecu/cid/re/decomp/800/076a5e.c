// CAbsConsumption_ReadSnapshotValues @ ram:00076a5e  (46 bytes)

/* Calls the clock-RAM read */

void CAbsConsumption_ReadSnapshotValues(int param_1)

{
  (**(code **)(*(int *)(param_1 + 100) + 0xa4))
            (*(short *)(*(int *)(param_1 + 100) + 0xa0) + param_1);
  return;
}


/* ---- disassembly ----
ram:00076a5e  add -0x4,sp
ram:00076a60  st.w lp,0x0[sp]
ram:00076a64  mov r6,r11
ram:00076a66  ld.w 0x64[r11],r10
ram:00076a6a  addi 0xa0,r10,r10
ram:00076a6e  ld.h 0x0[r10],r16
ram:00076a72  mov r16,r17
ram:00076a74  add r11,r17
ram:00076a76  mov r17,r6
ram:00076a78  ld.w 0x4[r10],r15
ram:00076a7c  mov 0x76a84,lp
ram:00076a82  jmp [r15]
ram:00076a84  ld.w 0x0[sp],lp
ram:00076a88  add 0x4,sp
ram:00076a8a  jmp [lp]
*/
