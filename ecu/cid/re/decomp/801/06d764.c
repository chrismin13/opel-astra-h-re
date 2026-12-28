// FuRuCom_ForwardPrioRequest @ ram:0006d764  (32 bytes)

/* Forwards a display request of a local unit as DAH_DISP_PRIO_REQ (0x32, 8 bytes) */

void FuRuCom_ForwardPrioRequest(int param_1)

{
  if (param_1 != 0) {
    cs_post_message(0x32,param_1,8);
  }
  return;
}


/* ---- disassembly ----
ram:0006d764  add -0x4,sp
ram:0006d766  st.w lp,0x0[sp]
ram:0006d76a  mov r6,r10
ram:0006d76c  cmp r0,r10
ram:0006d76e  be 0x0006d77c
ram:0006d770  mov r10,r7
ram:0006d772  movea 0x32,r0,r6
ram:0006d776  mov 0x8,r8
ram:0006d778  jarl 0x00039c00,lp
ram:0006d77c  LAB_ram_0006d77c: ld.w 0x0[sp],lp
ram:0006d780  add 0x4,sp
ram:0006d782  jmp [lp]
*/
