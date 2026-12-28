// FUN_ram_000a4ab8 @ ram:000a4ab8  (34 bytes)

short FUN_ram_000a4ab8(void)

{
  return DAT_ram_01002556 + DAT_ram_01002554;
}


/* ---- disassembly ----
ram:000a4ab8  movhi 0x100,r0,r17
ram:000a4abc  ld.hu 0x2554[r17],r17
ram:000a4ac0  movhi 0x100,r0,r16
ram:000a4ac4  ld.hu 0x2556[r16],r16
ram:000a4ac8  mov r16,r15
ram:000a4aca  add r17,r15
ram:000a4acc  mov r15,r14
ram:000a4ace  zxh r14
ram:000a4ad0  mov r14,r13
ram:000a4ad2  mov r13,r11
ram:000a4ad4  zxh r11
ram:000a4ad6  mov r11,r10
ram:000a4ad8  jmp [lp]
*/
