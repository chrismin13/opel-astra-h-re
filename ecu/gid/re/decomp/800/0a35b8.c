// FUN_ram_000a35b8 @ ram:000a35b8  (30 bytes)

void FUN_ram_000a35b8(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000a365e(param_1,param_2,0x93);
  return;
}


/* ---- disassembly ----
ram:000a35b8  add -0x4,sp
ram:000a35ba  st.w lp,0x0[sp]
ram:000a35be  mov r6,r10
ram:000a35c0  mov r7,r11
ram:000a35c2  mov r10,r6
ram:000a35c4  mov r11,r7
ram:000a35c6  movea 0x93,r0,r8
ram:000a35ca  jarl 0x000a365e,lp
ram:000a35ce  ld.w 0x0[sp],lp
ram:000a35d2  add 0x4,sp
ram:000a35d4  jmp [lp]
*/
