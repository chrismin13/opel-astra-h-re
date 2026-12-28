// FUN_ram_00061a8c @ ram:00061a8c  (34 bytes)

void FUN_ram_00061a8c(void)

{
  FUN_ram_0004b62c(&DAT_ram_01028f1c);
  FUN_ram_000b57d8(&DAT_ram_01000454);
  return;
}


/* ---- disassembly ----
ram:00061a8c  add -0x4,sp
ram:00061a8e  st.w lp,0x0[sp]
ram:00061a92  mov 0x1028f1c,r6
ram:00061a98  jarl 0x0004b62c,lp
ram:00061a9c  mov 0x1000454,r6
ram:00061aa2  jarl 0x000b57d8,lp
ram:00061aa6  ld.w 0x0[sp],lp
ram:00061aaa  add 0x4,sp
ram:00061aac  jmp [lp]
*/
