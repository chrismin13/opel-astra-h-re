// tx_ls_546_conf @ ram:00014a04  (44 bytes)

/* Frame LS-CAN 546 has left: clears its send request */

void tx_ls_546_conf(undefined2 param_1)

{
  diag2_confirm(param_1);
  DAT_ram_010d4c0d = 0xff;
  return;
}


/* ---- disassembly ----
ram:00014a04  add -0x4,sp
ram:00014a06  st.w lp,0x0[sp]
ram:00014a0a  mov r6,r10
ram:00014a0c  zxh r10
ram:00014a0e  mov r10,r17
ram:00014a10  mov r17,r6
ram:00014a12  jarl 0x00041df4,lp
ram:00014a16  mov 0x10d4bfb,r15
ram:00014a1c  addi 0x12,r15,r16
ram:00014a20  movea 0xff,r0,r14
ram:00014a24  st.b r14,0x0[r16]
ram:00014a28  ld.w 0x0[sp],lp
ram:00014a2c  add 0x4,sp
ram:00014a2e  jmp [lp]
*/
