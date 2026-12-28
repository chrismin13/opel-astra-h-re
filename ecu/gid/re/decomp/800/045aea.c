// FUN_ram_00045aea @ ram:00045aea  (12 bytes)

undefined1 FUN_ram_00045aea(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1a);
}


/* ---- disassembly ----
ram:00045aea  ld.bu 0x1a[r6],r17
ram:00045aee  mov r17,r11
ram:00045af0  zxb r11
ram:00045af2  mov r11,r10
ram:00045af4  jmp [lp]
*/
