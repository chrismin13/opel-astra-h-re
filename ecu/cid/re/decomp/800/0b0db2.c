// gui_set_x @ ram:000b0db2  (12 bytes)

/* Text cursor x */

undefined4 gui_set_x(undefined2 param_1)

{
  DAT_ram_010d46d6 = param_1;
  return 0;
}


/* ---- disassembly ----
ram:000b0db2  movhi 0x10d,r0,r1
ram:000b0db6  st.h r6,0x46d6[r1]
ram:000b0dba  mov 0x0,r10
ram:000b0dbc  jmp [lp]
*/
