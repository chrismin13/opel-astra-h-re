// FUN_ram_000719da @ ram:000719da  (60 bytes)

undefined * FUN_ram_000719da(void)

{
  if (DAT_ram_0102a3e4 == 0) {
    DAT_ram_0102a3e4 = 1;
    DAT_ram_0102a3e0 = &DAT_ram_000d44e0;
  }
  return &DAT_ram_0102a3d0;
}


/* ---- disassembly ----
ram:000719da  movhi 0x103,r0,r19
ram:000719de  ld.w -0x5c1c[r19],r19
ram:000719e2  cmp r0,r19
ram:000719e4  bne 0x00071a0c
ram:000719e6  mov 0x1,r19
ram:000719e8  movhi 0x103,r0,r1
ram:000719ec  st.w r19,-0x5c1c[r1]
ram:000719f0  mov 0xd44b8,r17
ram:000719f6  movhi 0x103,r0,r1
ram:000719fa  st.w r17,-0x5c20[r1]
ram:000719fe  mov 0xd44e0,r16
ram:00071a04  movhi 0x103,r0,r1
ram:00071a08  st.w r16,-0x5c20[r1]
ram:00071a0c  LAB_ram_00071a0c: mov 0x102a3d0,r11
ram:00071a12  mov r11,r10
ram:00071a14  jmp [lp]
*/
