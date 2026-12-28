// CPriorityHandling_GetMainOwner @ ram:0003cfd4  (12 bytes)

/* Byte +0x331 */

undefined1 CPriorityHandling_GetMainOwner(int param_1)

{
  return *(undefined1 *)(param_1 + 0x331);
}


/* ---- disassembly ----
ram:0003cfd4  ld.bu 0x331[r6],r17
ram:0003cfd8  mov r17,r11
ram:0003cfda  zxb r11
ram:0003cfdc  mov r11,r10
ram:0003cfde  jmp [lp]
*/
