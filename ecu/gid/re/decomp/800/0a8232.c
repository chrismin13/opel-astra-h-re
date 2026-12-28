// FUN_ram_000a8232 @ ram:000a8232  (16 bytes)

undefined1 FUN_ram_000a8232(void)

{
  return DAT_ram_0100256e;
}


/* ---- disassembly ----
ram:000a8232  movhi 0x100,r0,r17
ram:000a8236  ld.bu 0x256e[r17],r17
ram:000a823a  mov r17,r11
ram:000a823c  zxb r11
ram:000a823e  mov r11,r10
ram:000a8240  jmp [lp]
*/
