// FUN_ram_000426b8 @ ram:000426b8  (26 bytes)

void FUN_ram_000426b8(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_00022a5e(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000426b8  add -0x4,sp
ram:000426ba  st.w lp,0x0[sp]
ram:000426be  mov r6,r10
ram:000426c0  mov r7,r11
ram:000426c2  mov r10,r6
ram:000426c4  mov r11,r7
ram:000426c6  jarl 0x00022a5e,lp
ram:000426ca  ld.w 0x0[sp],lp
ram:000426ce  add 0x4,sp
ram:000426d0  jmp [lp]
*/
