// FUN_ram_000365e0 @ ram:000365e0  (12 bytes)

undefined1 FUN_ram_000365e0(int param_1)

{
  return *(undefined1 *)(param_1 + 2);
}


/* ---- disassembly ----
ram:000365e0  ld.bu 0x2[r6],r17
ram:000365e4  mov r17,r11
ram:000365e6  zxb r11
ram:000365e8  mov r11,r10
ram:000365ea  jmp [lp]
*/
