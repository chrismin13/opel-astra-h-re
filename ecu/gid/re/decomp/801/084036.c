// FUN_ram_00084036 @ ram:00084036  (12 bytes)

undefined1 FUN_ram_00084036(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00084036  ld.bu 0x4[r6],r17
ram:0008403a  mov r17,r11
ram:0008403c  zxb r11
ram:0008403e  mov r11,r10
ram:00084040  jmp [lp]
*/
