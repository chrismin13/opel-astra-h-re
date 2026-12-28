// FUN_ram_00039ff4 @ ram:00039ff4  (22 bytes)

char * FUN_ram_00039ff4(short param_1)

{
  return "FuRuCom" + param_1 * 0x1e;
}


/* ---- disassembly ----
ram:00039ff4  mov r6,r17
ram:00039ff6  sxh r17
ram:00039ff8  mulhi 0x1e,r17,r16
ram:00039ffc  mov 0xc9a70,r15
ram:0003a002  mov r16,r11
ram:0003a004  add r15,r11
ram:0003a006  mov r11,r10
ram:0003a008  jmp [lp]
*/
