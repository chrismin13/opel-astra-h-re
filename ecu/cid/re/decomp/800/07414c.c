// CParkHeaterCounter_DpidRequest @ ram:0007414c  (36 bytes)

/* DPID 0C part */

void CParkHeaterCounter_DpidRequest(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0xc) {
    CCounterParkHeater_DpidRequest(param_1,0xc,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0007414c  add -0x4,sp
ram:0007414e  st.w lp,0x0[sp]
ram:00074152  mov r6,r11
ram:00074154  mov r7,r10
ram:00074156  mov r8,r12
ram:00074158  mov r10,r13
ram:0007415a  cmp 0xc,r13
ram:0007415c  bne 0x00074168
ram:0007415e  mov r11,r6
ram:00074160  mov r10,r7
ram:00074162  mov r12,r8
ram:00074164  jarl 0x0007aaf6,lp
ram:00074168  LAB_ram_00074168: ld.w 0x0[sp],lp
ram:0007416c  add 0x4,sp
ram:0007416e  jmp [lp]
*/
