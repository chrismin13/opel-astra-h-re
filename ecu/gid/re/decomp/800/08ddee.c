// FUN_ram_0008ddee @ ram:0008ddee  (12 bytes)

undefined1 FUN_ram_0008ddee(int param_1)

{
  return *(undefined1 *)(param_1 + 10);
}


/* ---- disassembly ----
ram:0008ddee  ld.bu 0xa[r6],r17
ram:0008ddf2  mov r17,r11
ram:0008ddf4  zxb r11
ram:0008ddf6  mov r11,r10
ram:0008ddf8  jmp [lp]
*/
