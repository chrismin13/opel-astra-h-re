// FUN_ram_00054c54 @ ram:00054c54  (54 bytes)

void FUN_ram_00054c54(void)

{
  FUN_ram_000606d4(&DAT_ram_0102882c);
  FUN_ram_000b4918(&DAT_ram_01000420);
  FUN_ram_00038eea(&DAT_ram_01028904);
  FUN_ram_00038eea(&DAT_ram_01028918);
  return;
}


/* ---- disassembly ----
ram:00054c54  add -0x4,sp
ram:00054c56  st.w lp,0x0[sp]
ram:00054c5a  mov 0x102882c,r6
ram:00054c60  jarl 0x000606d4,lp
ram:00054c64  mov 0x1000420,r6
ram:00054c6a  jarl 0x000b4918,lp
ram:00054c6e  mov 0x1028904,r6
ram:00054c74  jarl 0x00038eea,lp
ram:00054c78  mov 0x1028918,r6
ram:00054c7e  jarl 0x00038eea,lp
ram:00054c82  ld.w 0x0[sp],lp
ram:00054c86  add 0x4,sp
ram:00054c88  jmp [lp]
*/
