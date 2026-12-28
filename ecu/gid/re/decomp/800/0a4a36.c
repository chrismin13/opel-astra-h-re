// FUN_ram_000a4a36 @ ram:000a4a36  (38 bytes)

void FUN_ram_000a4a36(void)

{
  FUN_ram_0003a070(FUN_ram_000a4a5c,1);
  FUN_ram_0003a088(0x19,0,1);
  return;
}


/* ---- disassembly ----
ram:000a4a36  add -0x4,sp
ram:000a4a38  st.w lp,0x0[sp]
ram:000a4a3c  mov 0xa4a5c,r6
ram:000a4a42  mov 0x1,r7
ram:000a4a44  jarl 0x0003a070,lp
ram:000a4a48  movea 0x19,r0,r6
ram:000a4a4c  mov 0x0,r7
ram:000a4a4e  mov 0x1,r8
ram:000a4a50  jarl 0x0003a088,lp
ram:000a4a54  ld.w 0x0[sp],lp
ram:000a4a58  add 0x4,sp
ram:000a4a5a  jmp [lp]
*/
