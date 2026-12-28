// FuRuCom_ForwardPrioRequest @ ram:0006d5c0  (32 bytes)

/* Forwards a display request of a local unit as DAH_DISP_PRIO_REQ (0x32, 8 bytes) */

void FuRuCom_ForwardPrioRequest(int param_1)

{
  if (param_1 != 0) {
    cs_post_message(0x32,param_1,8);
  }
  return;
}


/* ---- disassembly ----
ram:0006d5c0  add -0x4,sp
ram:0006d5c2  st.w lp,0x0[sp]
ram:0006d5c6  mov r6,r10
ram:0006d5c8  cmp r0,r10
ram:0006d5ca  be 0x0006d5d8
ram:0006d5cc  mov r10,r7
ram:0006d5ce  movea 0x32,r0,r6
ram:0006d5d2  mov 0x8,r8
ram:0006d5d4  jarl 0x00039be2,lp
ram:0006d5d8  LAB_ram_0006d5d8: ld.w 0x0[sp],lp
ram:0006d5dc  add 0x4,sp
ram:0006d5de  jmp [lp]
*/
