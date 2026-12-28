// Key_SendTransferRefused @ ram:000a272e  (30 bytes)

/* 0x95 */

void Key_SendTransferRefused(undefined4 param_1,undefined4 param_2)

{
  Key_SendGroupFude(param_1,param_2,0x95);
  return;
}


/* ---- disassembly ----
ram:000a272e  add -0x4,sp
ram:000a2730  st.w lp,0x0[sp]
ram:000a2734  mov r6,r10
ram:000a2736  mov r7,r11
ram:000a2738  mov r10,r6
ram:000a273a  mov r11,r7
ram:000a273c  movea 0x95,r0,r8
ram:000a2740  jarl 0x000a274c,lp
ram:000a2744  ld.w 0x0[sp],lp
ram:000a2748  add 0x4,sp
ram:000a274a  jmp [lp]
*/
