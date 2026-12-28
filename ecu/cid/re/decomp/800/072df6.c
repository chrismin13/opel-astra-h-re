// FuBC_OnDataExchangeSent @ ram:00072df6  (68 bytes)

/* After the answer 0x81 the display is requested with priority 200 */

void FuBC_OnDataExchangeSent(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 4) == 0x81) && (*(int *)(param_1 + 0x8c10) == 0)) {
    fu_request_display(param_1,200,8,0);
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00072df6  add -0x8,sp
ram:00072df8  st.w lp,0x4[sp]
ram:00072dfc  st.w r29,0x0[sp]
ram:00072e00  mov r6,r29
ram:00072e02  ld.w 0x4[r7],r17
ram:00072e06  addi -0x81,r17,r0
ram:00072e0a  bne 0x00072e2e
ram:00072e0c  movhi 0x1,r29,r18
ram:00072e10  movea -0x73f0,r18,r18
ram:00072e14  ld.w 0x0[r18],r16
ram:00072e18  cmp r0,r16
ram:00072e1a  bne 0x00072e2e
ram:00072e1c  mov r29,r6
ram:00072e1e  movea 0xc8,r0,r7
ram:00072e22  mov 0x8,r8
ram:00072e24  mov 0x0,r9
ram:00072e26  jarl 0x0008df56,lp
ram:00072e2a  st.b r0,0x52[r29]
ram:00072e2e  LAB_ram_00072e2e: ld.w 0x4[sp],lp
ram:00072e32  ld.w 0x0[sp],r29
ram:00072e36  add 0x8,sp
ram:00072e38  jmp [lp]
*/
