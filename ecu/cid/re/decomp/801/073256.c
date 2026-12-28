// FuBC_OnDataExchangeSent @ ram:00073256  (68 bytes)

/* After the answer 0x81 the display is requested with priority 200 */

void FuBC_OnDataExchangeSent(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 4) == 0x81) && (*(int *)(param_1 + 0x8ddc) == 0)) {
    fu_request_display(param_1,200,8,0);
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00073256  add -0x8,sp
ram:00073258  st.w lp,0x4[sp]
ram:0007325c  st.w r29,0x0[sp]
ram:00073260  mov r6,r29
ram:00073262  ld.w 0x4[r7],r17
ram:00073266  addi -0x81,r17,r0
ram:0007326a  bne 0x0007328e
ram:0007326c  movhi 0x1,r29,r18
ram:00073270  movea -0x7224,r18,r18
ram:00073274  ld.w 0x0[r18],r16
ram:00073278  cmp r0,r16
ram:0007327a  bne 0x0007328e
ram:0007327c  mov r29,r6
ram:0007327e  movea 0xc8,r0,r7
ram:00073282  mov 0x8,r8
ram:00073284  mov 0x0,r9
ram:00073286  jarl 0x0008ea04,lp
ram:0007328a  st.b r0,0x52[r29]
ram:0007328e  LAB_ram_0007328e: ld.w 0x4[sp],lp
ram:00073292  ld.w 0x0[sp],r29
ram:00073296  add 0x8,sp
ram:00073298  jmp [lp]
*/
