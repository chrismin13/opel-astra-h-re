// FUN_ram_0009f70a @ ram:0009f70a  (12 bytes)

undefined1 FUN_ram_0009f70a(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}


/* ---- disassembly ----
ram:0009f70a  ld.bu 0xc[r6],r17
ram:0009f70e  mov r17,r11
ram:0009f710  zxb r11
ram:0009f712  mov r11,r10
ram:0009f714  jmp [lp]
*/
