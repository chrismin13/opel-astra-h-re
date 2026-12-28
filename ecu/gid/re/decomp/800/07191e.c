// FUN_ram_0007191e @ ram:0007191e  (60 bytes)

undefined * FUN_ram_0007191e(void)

{
  if (DAT_ram_0102a2b8 == 0) {
    DAT_ram_0102a2b8 = 1;
    DAT_ram_0102a2b4 = &DAT_ram_000d33d8;
  }
  return &DAT_ram_0102a2a4;
}


/* ---- disassembly ----
ram:0007191e  movhi 0x103,r0,r19
ram:00071922  ld.w -0x5d48[r19],r19
ram:00071926  cmp r0,r19
ram:00071928  bne 0x00071950
ram:0007192a  mov 0x1,r19
ram:0007192c  movhi 0x103,r0,r1
ram:00071930  st.w r19,-0x5d48[r1]
ram:00071934  mov 0xd33b0,r17
ram:0007193a  movhi 0x103,r0,r1
ram:0007193e  st.w r17,-0x5d4c[r1]
ram:00071942  mov 0xd33d8,r16
ram:00071948  movhi 0x103,r0,r1
ram:0007194c  st.w r16,-0x5d4c[r1]
ram:00071950  LAB_ram_00071950: mov 0x102a2a4,r11
ram:00071956  mov r11,r10
ram:00071958  jmp [lp]
*/
