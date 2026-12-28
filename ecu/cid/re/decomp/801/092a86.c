// CFuMain_OnDataExchangeSent @ ram:00092a86  (40 bytes)

/* After 0x81 takes the display back with priority 200 */

void CFuMain_OnDataExchangeSent(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x81) {
    fu_request_display(param_1,200,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00092a86  add -0x4,sp
ram:00092a88  st.w lp,0x0[sp]
ram:00092a8c  mov r6,r10
ram:00092a8e  ld.w 0x4[r7],r17
ram:00092a92  addi -0x81,r17,r0
ram:00092a96  bne 0x00092aa6
ram:00092a98  mov r10,r6
ram:00092a9a  movea 0xc8,r0,r7
ram:00092a9e  mov 0x0,r8
ram:00092aa0  mov 0x0,r9
ram:00092aa2  jarl 0x0008ea04,lp
ram:00092aa6  LAB_ram_00092aa6: ld.w 0x0[sp],lp
ram:00092aaa  add 0x4,sp
ram:00092aac  jmp [lp]
*/
