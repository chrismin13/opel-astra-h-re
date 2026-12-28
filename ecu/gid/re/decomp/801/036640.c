// FUN_ram_00036640 @ ram:00036640  (12 bytes)

undefined1 FUN_ram_00036640(int param_1)

{
  return *(undefined1 *)(param_1 + 0xb);
}


/* ---- disassembly ----
ram:00036640  ld.bu 0xb[r6],r17
ram:00036644  mov r17,r11
ram:00036646  zxb r11
ram:00036648  mov r11,r10
ram:0003664a  jmp [lp]
*/
