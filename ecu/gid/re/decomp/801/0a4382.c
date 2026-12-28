// FUN_ram_000a4382 @ ram:000a4382  (30 bytes)

void FUN_ram_000a4382(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000a4428(param_1,param_2,0x93);
  return;
}


/* ---- disassembly ----
ram:000a4382  add -0x4,sp
ram:000a4384  st.w lp,0x0[sp]
ram:000a4388  mov r6,r10
ram:000a438a  mov r7,r11
ram:000a438c  mov r10,r6
ram:000a438e  mov r11,r7
ram:000a4390  movea 0x93,r0,r8
ram:000a4394  jarl 0x000a4428,lp
ram:000a4398  ld.w 0x0[sp],lp
ram:000a439c  add 0x4,sp
ram:000a439e  jmp [lp]
*/
