// gui_set_y @ ram:000b0dbe  (12 bytes)

/* Text cursor y */

undefined4 gui_set_y(undefined2 param_1)

{
  DAT_ram_010d46d8 = param_1;
  return 0;
}


/* ---- disassembly ----
ram:000b0dbe  movhi 0x10d,r0,r1
ram:000b0dc2  st.h r6,0x46d8[r1]
ram:000b0dc6  mov 0x0,r10
ram:000b0dc8  jmp [lp]
*/
