// FUN_ram_0005e266 @ ram:0005e266  (20 bytes)

undefined4 FUN_ram_0005e266(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005e266  add -0x4,sp
ram:0005e268  st.w lp,0x0[sp]
ram:0005e26c  jarl 0x000684f4,lp
ram:0005e270  ld.w 0x0[sp],lp
ram:0005e274  mov 0x1,r10
ram:0005e276  add 0x4,sp
ram:0005e278  jmp [lp]
*/
