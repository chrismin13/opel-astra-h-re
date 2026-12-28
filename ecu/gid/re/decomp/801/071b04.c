// FUN_ram_00071b04 @ ram:00071b04  (60 bytes)

undefined * FUN_ram_00071b04(void)

{
  if (DAT_ram_0102a414 == 0) {
    DAT_ram_0102a414 = 1;
    DAT_ram_0102a410 = &DAT_ram_000d4530;
  }
  return &DAT_ram_0102a400;
}


/* ---- disassembly ----
ram:00071b04  movhi 0x103,r0,r19
ram:00071b08  ld.w -0x5bec[r19],r19
ram:00071b0c  cmp r0,r19
ram:00071b0e  bne 0x00071b36
ram:00071b10  mov 0x1,r19
ram:00071b12  movhi 0x103,r0,r1
ram:00071b16  st.w r19,-0x5bec[r1]
ram:00071b1a  mov 0xd44b8,r17
ram:00071b20  movhi 0x103,r0,r1
ram:00071b24  st.w r17,-0x5bf0[r1]
ram:00071b28  mov 0xd4530,r16
ram:00071b2e  movhi 0x103,r0,r1
ram:00071b32  st.w r16,-0x5bf0[r1]
ram:00071b36  LAB_ram_00071b36: mov 0x102a400,r11
ram:00071b3c  mov r11,r10
ram:00071b3e  jmp [lp]
*/
