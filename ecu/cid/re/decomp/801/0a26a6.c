// Key_SendGroupRefused @ ram:000a26a6  (30 bytes)

/* 0x93 */

void Key_SendGroupRefused(undefined4 param_1,undefined4 param_2)

{
  Key_SendGroupFude(param_1,param_2,0x93);
  return;
}


/* ---- disassembly ----
ram:000a26a6  add -0x4,sp
ram:000a26a8  st.w lp,0x0[sp]
ram:000a26ac  mov r6,r10
ram:000a26ae  mov r7,r11
ram:000a26b0  mov r10,r6
ram:000a26b2  mov r11,r7
ram:000a26b4  movea 0x93,r0,r8
ram:000a26b8  jarl 0x000a274c,lp
ram:000a26bc  ld.w 0x0[sp],lp
ram:000a26c0  add 0x4,sp
ram:000a26c2  jmp [lp]
*/
