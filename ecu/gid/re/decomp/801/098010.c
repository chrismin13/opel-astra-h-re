// FUN_ram_00098010 @ ram:00098010  (12 bytes)

undefined1 FUN_ram_00098010(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00098010  ld.bu 0x4[r6],r17
ram:00098014  mov r17,r11
ram:00098016  zxb r11
ram:00098018  mov r11,r10
ram:0009801a  jmp [lp]
*/
