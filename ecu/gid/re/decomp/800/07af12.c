// FUN_ram_0007af12 @ ram:0007af12  (12 bytes)

undefined1 FUN_ram_0007af12(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0007af12  ld.bu 0x4[r6],r17
ram:0007af16  mov r17,r11
ram:0007af18  zxb r11
ram:0007af1a  mov r11,r10
ram:0007af1c  jmp [lp]
*/
