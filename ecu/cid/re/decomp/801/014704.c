// tx_696_conf @ ram:00014704  (60 bytes)

/* Frame 696 has left: clears its send request */

void tx_696_conf(undefined2 param_1)

{
  pm_696_sent(param_1);
  DAT_ram_010d5523 = 0xff;
  DAT_ram_010d5524 = DAT_ram_010d5524 | 0xf;
  return;
}


/* ---- disassembly ----
ram:00014704  add -0x4,sp
ram:00014706  st.w lp,0x0[sp]
ram:0001470a  mov r6,r10
ram:0001470c  zxh r10
ram:0001470e  mov r10,r17
ram:00014710  mov r17,r6
ram:00014712  jarl 0x000a4522,lp
ram:00014716  movea 0xff,r0,r16
ram:0001471a  movhi 0x10d,r0,r1
ram:0001471e  st.b r16,0x5523[r1]
ram:00014722  mov 0x10d5523,r14
ram:00014728  addi 0x1,r14,r15
ram:0001472c  ld.bu 0x0[r15],r13
ram:00014730  ori 0xf,r13,r13
ram:00014734  st.b r13,0x0[r15]
ram:00014738  ld.w 0x0[sp],lp
ram:0001473c  add 0x4,sp
ram:0001473e  jmp [lp]
*/
