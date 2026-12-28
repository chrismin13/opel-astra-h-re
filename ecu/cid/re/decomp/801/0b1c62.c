// gui_set_x @ ram:000b1c62  (12 bytes)

/* Text cursor x */

undefined4 gui_set_x(undefined2 param_1)

{
  DAT_ram_010d4ffe = param_1;
  return 0;
}


/* ---- disassembly ----
ram:000b1c62  movhi 0x10d,r0,r1
ram:000b1c66  st.h r6,0x4ffe[r1]
ram:000b1c6a  mov 0x0,r10
ram:000b1c6c  jmp [lp]
*/
