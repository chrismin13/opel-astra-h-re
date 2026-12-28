// FUN_ram_0008592a @ ram:0008592a  (68 bytes)

undefined4 * FUN_ram_0008592a(void)

{
  if (DAT_ram_010347b4 == 0) {
    DAT_ram_010347b4 = 1;
    DAT_ram_010347b0 = &DAT_ram_000d6e18;
    FUN_ram_000b4918(&DAT_ram_010023c8);
  }
  return &DAT_ram_010347b0;
}


/* ---- disassembly ----
ram:0008592a  add -0x4,sp
ram:0008592c  st.w lp,0x0[sp]
ram:00085930  movhi 0x103,r0,r19
ram:00085934  ld.w 0x47b4[r19],r19
ram:00085938  cmp r0,r19
ram:0008593a  bne 0x0008595e
ram:0008593c  mov 0x1,r19
ram:0008593e  movhi 0x103,r0,r1
ram:00085942  st.w r19,0x47b4[r1]
ram:00085946  mov 0xd6e18,r17
ram:0008594c  movhi 0x103,r0,r1
ram:00085950  st.w r17,0x47b0[r1]
ram:00085954  mov 0x10023c8,r6
ram:0008595a  jarl 0x000b4918,lp
ram:0008595e  LAB_ram_0008595e: mov 0x10347b0,r11
ram:00085964  mov r11,r10
ram:00085966  ld.w 0x0[sp],lp
ram:0008596a  add 0x4,sp
ram:0008596c  jmp [lp]
*/
