// gui_min @ ram:000b6ffa  (12 bytes)

/* Minimum */

int gui_min(int param_1,int param_2)

{
  if (param_1 <= param_2) {
    param_2 = param_1;
  }
  return param_2;
}


/* ---- disassembly ----
ram:000b6ffa  cmp r7,r6
ram:000b6ffc  bgt 0x000b7002
ram:000b6ffe  mov r6,r10
ram:000b7000  br 0x000b7004
ram:000b7002  LAB_ram_000b7002: mov r7,r10
ram:000b7004  LAB_ram_000b7004: jmp [lp]
*/
