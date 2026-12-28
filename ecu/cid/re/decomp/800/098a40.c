// CFuSettings_OnDataExchangeSent @ ram:00098a40  (52 bytes)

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
ram:00098a40  add -0x8,sp
ram:00098a42  st.w lp,0x4[sp]
ram:00098a46  st.w r29,0x0[sp]
ram:00098a4a  mov r6,r29
ram:00098a4c  ld.w 0x4[r7],r17
ram:00098a50  addi -0x81,r17,r0
ram:00098a54  bne 0x00098a68
ram:00098a56  mov r29,r6
ram:00098a58  movea 0xc8,r0,r7
ram:00098a5c  mov 0x8,r8
ram:00098a5e  mov 0x0,r9
ram:00098a60  jarl 0x0008df56,lp
ram:00098a64  st.b r0,0x52[r29]
ram:00098a68  LAB_ram_00098a68: ld.w 0x4[sp],lp
ram:00098a6c  ld.w 0x0[sp],r29
ram:00098a70  add 0x8,sp
ram:00098a72  jmp [lp]
*/
