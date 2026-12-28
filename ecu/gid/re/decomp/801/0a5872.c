// FUN_ram_000a5872 @ ram:000a5872  (16 bytes)

undefined1 FUN_ram_000a5872(void)

{
  return DAT_ram_0100255c;
}


/* ---- disassembly ----
ram:000a5872  movhi 0x100,r0,r17
ram:000a5876  ld.bu 0x255c[r17],r17
ram:000a587a  mov r17,r11
ram:000a587c  zxb r11
ram:000a587e  mov r11,r10
ram:000a5880  jmp [lp]
*/
