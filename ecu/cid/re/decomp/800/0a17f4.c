// Key_SendGroupRefused @ ram:000a17f4  (30 bytes)

/* 0x93 */

void Key_SendGroupRefused(undefined4 param_1,undefined4 param_2)

{
  Key_SendGroupFude(param_1,param_2,0x93);
  return;
}


/* ---- disassembly ----
ram:000a17f4  add -0x4,sp
ram:000a17f6  st.w lp,0x0[sp]
ram:000a17fa  mov r6,r10
ram:000a17fc  mov r7,r11
ram:000a17fe  mov r10,r6
ram:000a1800  mov r11,r7
ram:000a1802  movea 0x93,r0,r8
ram:000a1806  jarl 0x000a189a,lp
ram:000a180a  ld.w 0x0[sp],lp
ram:000a180e  add 0x4,sp
ram:000a1810  jmp [lp]
*/
