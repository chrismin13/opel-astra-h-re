// FUN_ram_0003da2a @ ram:0003da2a  (12 bytes)

undefined1 FUN_ram_0003da2a(int param_1)

{
  return *(undefined1 *)(param_1 + 0x331);
}


/* ---- disassembly ----
ram:0003da2a  ld.bu 0x331[r6],r17
ram:0003da2e  mov r17,r11
ram:0003da30  zxb r11
ram:0003da32  mov r11,r10
ram:0003da34  jmp [lp]
*/
