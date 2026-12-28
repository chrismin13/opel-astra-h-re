// FUN_ram_000a0028 @ ram:000a0028  (22 bytes)

uint FUN_ram_000a0028(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x11 & 1;
}


/* ---- disassembly ----
ram:000a0028  mov r7,r17
ram:000a002a  shr 0x11,r17
ram:000a002c  andi 0x1,r17,r16
ram:000a0030  mov r16,r15
ram:000a0032  zxb r15
ram:000a0034  mov r15,r14
ram:000a0036  mov r14,r11
ram:000a0038  zxb r11
ram:000a003a  mov r11,r10
ram:000a003c  jmp [lp]
*/
