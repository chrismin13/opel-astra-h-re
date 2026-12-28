// FUN_ram_00061a52 @ ram:00061a52  (34 bytes)

void FUN_ram_00061a52(void)

{
  FUN_ram_0004b60a(&DAT_ram_01028dec);
  FUN_ram_000b4918(&DAT_ram_01000450);
  return;
}


/* ---- disassembly ----
ram:00061a52  add -0x4,sp
ram:00061a54  st.w lp,0x0[sp]
ram:00061a58  mov 0x1028dec,r6
ram:00061a5e  jarl 0x0004b60a,lp
ram:00061a62  mov 0x1000450,r6
ram:00061a68  jarl 0x000b4918,lp
ram:00061a6c  ld.w 0x0[sp],lp
ram:00061a70  add 0x4,sp
ram:00061a72  jmp [lp]
*/
