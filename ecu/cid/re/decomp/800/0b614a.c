// gui_min @ ram:000b614a  (12 bytes)

/* Minimum */

int gui_min(int param_1,int param_2)

{
  if (param_1 <= param_2) {
    param_2 = param_1;
  }
  return param_2;
}


/* ---- disassembly ----
ram:000b614a  cmp r7,r6
ram:000b614c  bgt 0x000b6152
ram:000b614e  mov r6,r10
ram:000b6150  br 0x000b6154
ram:000b6152  LAB_ram_000b6152: mov r7,r10
ram:000b6154  LAB_ram_000b6154: jmp [lp]
*/
