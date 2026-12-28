// CAbsConsumption_WriteSnapshotValues @ ram:00076a8c  (46 bytes)

/* Calls the clock-RAM write */

void CAbsConsumption_WriteSnapshotValues(int param_1)

{
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  return;
}


/* ---- disassembly ----
ram:00076a8c  add -0x4,sp
ram:00076a8e  st.w lp,0x0[sp]
ram:00076a92  mov r6,r11
ram:00076a94  ld.w 0x64[r11],r10
ram:00076a98  addi 0xa8,r10,r10
ram:00076a9c  ld.h 0x0[r10],r16
ram:00076aa0  mov r16,r17
ram:00076aa2  add r11,r17
ram:00076aa4  mov r17,r6
ram:00076aa6  ld.w 0x4[r10],r15
ram:00076aaa  mov 0x76ab2,lp
ram:00076ab0  jmp [r15]
ram:00076ab2  ld.w 0x0[sp],lp
ram:00076ab6  add 0x4,sp
ram:00076ab8  jmp [lp]
*/
