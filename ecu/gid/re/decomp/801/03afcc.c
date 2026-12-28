// FUN_ram_0003afcc @ ram:0003afcc  (82 bytes)

void FUN_ram_0003afcc(void)

{
  FUN_ram_000acc18(&DAT_ram_010579d8,0,0x31b0);
  FUN_ram_000acc18(&DAT_ram_010579c0,0,8);
  FUN_ram_000acc18(&DAT_ram_010579c8,0,8);
  FUN_ram_000acc18(&DAT_ram_010579d0,0,8);
  FUN_ram_00038d72(&DAT_ram_010579b8);
  return;
}


/* ---- disassembly ----
ram:0003afcc  add -0x4,sp
ram:0003afce  st.w lp,0x0[sp]
ram:0003afd2  mov 0x10579d8,r6
ram:0003afd8  mov 0x0,r7
ram:0003afda  movea 0x31b0,r0,r8
ram:0003afde  jarl 0x000acc18,lp
ram:0003afe2  mov 0x10579c0,r6
ram:0003afe8  mov 0x0,r7
ram:0003afea  mov 0x8,r8
ram:0003afec  jarl 0x000acc18,lp
ram:0003aff0  mov 0x10579c8,r6
ram:0003aff6  mov 0x0,r7
ram:0003aff8  mov 0x8,r8
ram:0003affa  jarl 0x000acc18,lp
ram:0003affe  mov 0x10579d0,r6
ram:0003b004  mov 0x0,r7
ram:0003b006  mov 0x8,r8
ram:0003b008  jarl 0x000acc18,lp
ram:0003b00c  mov 0x10579b8,r6
ram:0003b012  jarl 0x00038d72,lp
ram:0003b016  ld.w 0x0[sp],lp
ram:0003b01a  add 0x4,sp
ram:0003b01c  jmp [lp]
*/
