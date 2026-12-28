// CPriority_NextLevel @ ram:0003bdbe  (12 bytes)

/* Returns its own level */

undefined1 CPriority_NextLevel(undefined1 *param_1)

{
  return *param_1;
}


/* ---- disassembly ----
ram:0003bdbe  ld.bu 0x0[r6],r17
ram:0003bdc2  mov r17,r11
ram:0003bdc4  zxb r11
ram:0003bdc6  mov r11,r10
ram:0003bdc8  jmp [lp]
*/
