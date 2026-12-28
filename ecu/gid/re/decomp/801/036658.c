// FUN_ram_00036658 @ ram:00036658  (12 bytes)

undefined1 FUN_ram_00036658(int param_1)

{
  return *(undefined1 *)(param_1 + 0xe);
}


/* ---- disassembly ----
ram:00036658  ld.bu 0xe[r6],r17
ram:0003665c  mov r17,r11
ram:0003665e  zxb r11
ram:00036660  mov r11,r10
ram:00036662  jmp [lp]
*/
