// FUN_ram_00097246 @ ram:00097246  (12 bytes)

undefined1 FUN_ram_00097246(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00097246  ld.bu 0x4[r6],r17
ram:0009724a  mov r17,r11
ram:0009724c  zxb r11
ram:0009724e  mov r11,r10
ram:00097250  jmp [lp]
*/
