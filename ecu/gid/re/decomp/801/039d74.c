// FUN_ram_00039d74 @ ram:00039d74  (24 bytes)

undefined4 FUN_ram_00039d74(int param_1)

{
  return *(undefined4 *)(&DAT_ram_010001f8 + param_1 * 4);
}


/* ---- disassembly ----
ram:00039d74  mov r6,r16
ram:00039d76  shl 0x2,r16
ram:00039d78  mov r16,r17
ram:00039d7a  mov 0x10001f8,r14
ram:00039d80  mov r17,r15
ram:00039d82  add r14,r15
ram:00039d84  ld.w 0x0[r15],r11
ram:00039d88  mov r11,r10
ram:00039d8a  jmp [lp]
*/
