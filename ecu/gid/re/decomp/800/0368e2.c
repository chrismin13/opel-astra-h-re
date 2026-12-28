// FUN_ram_000368e2 @ ram:000368e2  (12 bytes)

undefined1 FUN_ram_000368e2(int param_1)

{
  return *(undefined1 *)(param_1 + 0xb);
}


/* ---- disassembly ----
ram:000368e2  ld.bu 0xb[r6],r17
ram:000368e6  mov r17,r11
ram:000368e8  zxb r11
ram:000368ea  mov r11,r10
ram:000368ec  jmp [lp]
*/
