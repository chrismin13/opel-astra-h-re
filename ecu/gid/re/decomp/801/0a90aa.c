// FUN_ram_000a90aa @ ram:000a90aa  (16 bytes)

undefined1 FUN_ram_000a90aa(void)

{
  return DAT_ram_01002572;
}


/* ---- disassembly ----
ram:000a90aa  movhi 0x100,r0,r17
ram:000a90ae  ld.bu 0x2572[r17],r17
ram:000a90b2  mov r17,r11
ram:000a90b4  zxb r11
ram:000a90b6  mov r11,r10
ram:000a90b8  jmp [lp]
*/
