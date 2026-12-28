// CFuMain_OnDataExchangeSent @ ram:00091fd8  (40 bytes)

/* After 0x81 takes the display back with priority 200 */

void CFuMain_OnDataExchangeSent(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x81) {
    fu_request_display(param_1,200,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00091fd8  add -0x4,sp
ram:00091fda  st.w lp,0x0[sp]
ram:00091fde  mov r6,r10
ram:00091fe0  ld.w 0x4[r7],r17
ram:00091fe4  addi -0x81,r17,r0
ram:00091fe8  bne 0x00091ff8
ram:00091fea  mov r10,r6
ram:00091fec  movea 0xc8,r0,r7
ram:00091ff0  mov 0x0,r8
ram:00091ff2  mov 0x0,r9
ram:00091ff4  jarl 0x0008df56,lp
ram:00091ff8  LAB_ram_00091ff8: ld.w 0x0[sp],lp
ram:00091ffc  add 0x4,sp
ram:00091ffe  jmp [lp]
*/
