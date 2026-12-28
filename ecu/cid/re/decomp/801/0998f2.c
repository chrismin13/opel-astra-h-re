// CFuSettings_OnDataExchangeSent @ ram:000998f2  (52 bytes)

/* After 0x81 takes the display with priority 200 */

void CFuSettings_OnDataExchangeSent(int param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x81) {
    fu_request_display(param_1,200,8,0);
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000998f2  add -0x8,sp
ram:000998f4  st.w lp,0x4[sp]
ram:000998f8  st.w r29,0x0[sp]
ram:000998fc  mov r6,r29
ram:000998fe  ld.w 0x4[r7],r17
ram:00099902  addi -0x81,r17,r0
ram:00099906  bne 0x0009991a
ram:00099908  mov r29,r6
ram:0009990a  movea 0xc8,r0,r7
ram:0009990e  mov 0x8,r8
ram:00099910  mov 0x0,r9
ram:00099912  jarl 0x0008ea04,lp
ram:00099916  st.b r0,0x52[r29]
ram:0009991a  LAB_ram_0009991a: ld.w 0x4[sp],lp
ram:0009991e  ld.w 0x0[sp],r29
ram:00099922  add 0x8,sp
ram:00099924  jmp [lp]
*/
