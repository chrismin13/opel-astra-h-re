// CPriority_NextLevel @ ram:0003bddc  (12 bytes)

/* Returns its own level */

undefined1 CPriority_NextLevel(undefined1 *param_1)

{
  return *param_1;
}


/* ---- disassembly ----
ram:0003bddc  ld.bu 0x0[r6],r17
ram:0003bde0  mov r17,r11
ram:0003bde2  zxb r11
ram:0003bde4  mov r11,r10
ram:0003bde6  jmp [lp]
*/
