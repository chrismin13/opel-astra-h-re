// FUN_ram_00071a48 @ ram:00071a48  (60 bytes)

undefined * FUN_ram_00071a48(void)

{
  if (DAT_ram_0102a2e8 == 0) {
    DAT_ram_0102a2e8 = 1;
    DAT_ram_0102a2e4 = &DAT_ram_000d3428;
  }
  return &DAT_ram_0102a2d4;
}


/* ---- disassembly ----
ram:00071a48  movhi 0x103,r0,r19
ram:00071a4c  ld.w -0x5d18[r19],r19
ram:00071a50  cmp r0,r19
ram:00071a52  bne 0x00071a7a
ram:00071a54  mov 0x1,r19
ram:00071a56  movhi 0x103,r0,r1
ram:00071a5a  st.w r19,-0x5d18[r1]
ram:00071a5e  mov 0xd33b0,r17
ram:00071a64  movhi 0x103,r0,r1
ram:00071a68  st.w r17,-0x5d1c[r1]
ram:00071a6c  mov 0xd3428,r16
ram:00071a72  movhi 0x103,r0,r1
ram:00071a76  st.w r16,-0x5d1c[r1]
ram:00071a7a  LAB_ram_00071a7a: mov 0x102a2d4,r11
ram:00071a80  mov r11,r10
ram:00071a82  jmp [lp]
*/
