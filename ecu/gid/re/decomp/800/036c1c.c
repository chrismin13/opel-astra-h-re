// FUN_ram_00036c1c @ ram:00036c1c  (44 bytes)

void FUN_ram_00036c1c(void)

{
  FUN_ram_00033584(&DAT_ram_01003f7c);
  FUN_ram_000b4918(&DAT_ram_010001d8);
  FUN_ram_0003670a(&DAT_ram_01003f6c);
  return;
}


/* ---- disassembly ----
ram:00036c1c  add -0x4,sp
ram:00036c1e  st.w lp,0x0[sp]
ram:00036c22  mov 0x1003f7c,r6
ram:00036c28  jarl 0x00033584,lp
ram:00036c2c  mov 0x10001d8,r6
ram:00036c32  jarl 0x000b4918,lp
ram:00036c36  mov 0x1003f6c,r6
ram:00036c3c  jarl 0x0003670a,lp
ram:00036c40  ld.w 0x0[sp],lp
ram:00036c44  add 0x4,sp
ram:00036c46  jmp [lp]
*/
