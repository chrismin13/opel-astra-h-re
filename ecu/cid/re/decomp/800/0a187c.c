// Key_SendTransferRefused @ ram:000a187c  (30 bytes)

/* 0x95 */

void Key_SendTransferRefused(undefined4 param_1,undefined4 param_2)

{
  Key_SendGroupFude(param_1,param_2,0x95);
  return;
}


/* ---- disassembly ----
ram:000a187c  add -0x4,sp
ram:000a187e  st.w lp,0x0[sp]
ram:000a1882  mov r6,r10
ram:000a1884  mov r7,r11
ram:000a1886  mov r10,r6
ram:000a1888  mov r11,r7
ram:000a188a  movea 0x95,r0,r8
ram:000a188e  jarl 0x000a189a,lp
ram:000a1892  ld.w 0x0[sp],lp
ram:000a1896  add 0x4,sp
ram:000a1898  jmp [lp]
*/
