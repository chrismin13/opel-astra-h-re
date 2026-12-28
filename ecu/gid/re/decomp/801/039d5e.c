// FUN_ram_00039d5e @ ram:00039d5e  (22 bytes)

char * FUN_ram_00039d5e(short param_1)

{
  return "FuRuCom" + param_1 * 0x1e;
}


/* ---- disassembly ----
ram:00039d5e  mov r6,r17
ram:00039d60  sxh r17
ram:00039d62  mulhi 0x1e,r17,r16
ram:00039d66  mov 0xca8c8,r15
ram:00039d6c  mov r16,r11
ram:00039d6e  add r15,r11
ram:00039d70  mov r11,r10
ram:00039d72  jmp [lp]
*/
