// FUN_ram_00053f42 @ ram:00053f42  (34 bytes)

void FUN_ram_00053f42(void)

{
  FUN_ram_00053ebc(&DAT_ram_0105ab88);
  FUN_ram_000b57d8(&DAT_ram_01000418);
  return;
}


/* ---- disassembly ----
ram:00053f42  add -0x4,sp
ram:00053f44  st.w lp,0x0[sp]
ram:00053f48  mov 0x105ab88,r6
ram:00053f4e  jarl 0x00053ebc,lp
ram:00053f52  mov 0x1000418,r6
ram:00053f58  jarl 0x000b57d8,lp
ram:00053f5c  ld.w 0x0[sp],lp
ram:00053f60  add 0x4,sp
ram:00053f62  jmp [lp]
*/
