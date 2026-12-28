// FUN_ram_00039fde @ ram:00039fde  (22 bytes)

char * FUN_ram_00039fde(short param_1)

{
  return "MSG_INVALID" + param_1 * 0x32;
}


/* ---- disassembly ----
ram:00039fde  mov r6,r17
ram:00039fe0  sxh r17
ram:00039fe2  mulhi 0x32,r17,r16
ram:00039fe6  mov 0xc638c,r15
ram:00039fec  mov r16,r11
ram:00039fee  add r15,r11
ram:00039ff0  mov r11,r10
ram:00039ff2  jmp [lp]
*/
