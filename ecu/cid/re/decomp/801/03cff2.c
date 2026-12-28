// CPriorityHandling_GetMainOwner @ ram:0003cff2  (12 bytes)

/* Byte +0x331 */

undefined1 CPriorityHandling_GetMainOwner(int param_1)

{
  return *(undefined1 *)(param_1 + 0x331);
}


/* ---- disassembly ----
ram:0003cff2  ld.bu 0x331[r6],r17
ram:0003cff6  mov r17,r11
ram:0003cff8  zxb r11
ram:0003cffa  mov r11,r10
ram:0003cffc  jmp [lp]
*/
