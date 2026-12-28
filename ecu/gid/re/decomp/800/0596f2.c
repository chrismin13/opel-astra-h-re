// FUN_ram_000596f2 @ ram:000596f2  (62 bytes)

undefined * FUN_ram_000596f2(void)

{
  if (DAT_ram_010289b0 == 0) {
    DAT_ram_010289b0 = 1;
    FUN_ram_00059674(&DAT_ram_0102892c);
    FUN_ram_000b4918(&DAT_ram_01000434);
  }
  return &DAT_ram_0102892c;
}


/* ---- disassembly ----
ram:000596f2  add -0x4,sp
ram:000596f4  st.w lp,0x0[sp]
ram:000596f8  movhi 0x103,r0,r19
ram:000596fc  ld.w -0x7650[r19],r19
ram:00059700  cmp r0,r19
ram:00059702  bne 0x00059722
ram:00059704  mov 0x1,r19
ram:00059706  movhi 0x103,r0,r1
ram:0005970a  st.w r19,-0x7650[r1]
ram:0005970e  mov 0x102892c,r6
ram:00059714  jarl 0x00059674,lp
ram:00059718  mov 0x1000434,r6
ram:0005971e  jarl 0x000b4918,lp
ram:00059722  LAB_ram_00059722: ld.w 0x0[sp],lp
ram:00059726  mov 0x102892c,r10
ram:0005972c  add 0x4,sp
ram:0005972e  jmp [lp]
*/
