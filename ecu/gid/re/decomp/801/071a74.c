// FUN_ram_00071a74 @ ram:00071a74  (60 bytes)

undefined * FUN_ram_00071a74(void)

{
  if (DAT_ram_0102a3fc == 0) {
    DAT_ram_0102a3fc = 1;
    DAT_ram_0102a3f8 = &DAT_ram_000d4508;
  }
  return &DAT_ram_0102a3e8;
}


/* ---- disassembly ----
ram:00071a74  movhi 0x103,r0,r19
ram:00071a78  ld.w -0x5c04[r19],r19
ram:00071a7c  cmp r0,r19
ram:00071a7e  bne 0x00071aa6
ram:00071a80  mov 0x1,r19
ram:00071a82  movhi 0x103,r0,r1
ram:00071a86  st.w r19,-0x5c04[r1]
ram:00071a8a  mov 0xd44b8,r17
ram:00071a90  movhi 0x103,r0,r1
ram:00071a94  st.w r17,-0x5c08[r1]
ram:00071a98  mov 0xd4508,r16
ram:00071a9e  movhi 0x103,r0,r1
ram:00071aa2  st.w r16,-0x5c08[r1]
ram:00071aa6  LAB_ram_00071aa6: mov 0x102a3e8,r11
ram:00071aac  mov r11,r10
ram:00071aae  jmp [lp]
*/
