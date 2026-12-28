// gui_set_y @ ram:000b1c6e  (12 bytes)

/* Text cursor y */

undefined4 gui_set_y(undefined2 param_1)

{
  DAT_ram_010d5000 = param_1;
  return 0;
}


/* ---- disassembly ----
ram:000b1c6e  movhi 0x10d,r0,r1
ram:000b1c72  st.h r6,0x5000[r1]
ram:000b1c76  mov 0x0,r10
ram:000b1c78  jmp [lp]
*/
