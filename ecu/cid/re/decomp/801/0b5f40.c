// gui_store_key_msg @ ram:000b5f40  (28 bytes)

/* One-entry key buffer */

void gui_store_key_msg(undefined4 param_1,undefined4 param_2)

{
  DAT_ram_010c28f4 = param_1;
  DAT_ram_010c28f8 = param_2;
  DAT_ram_010c28fc = 1;
  return;
}


/* ---- disassembly ----
ram:000b5f40  movhi 0x10c,r0,r1
ram:000b5f44  st.w r6,0x28f4[r1]
ram:000b5f48  movhi 0x10c,r0,r1
ram:000b5f4c  st.w r7,0x28f8[r1]
ram:000b5f50  mov 0x1,r17
ram:000b5f52  movhi 0x10c,r0,r1
ram:000b5f56  st.w r17,0x28fc[r1]
ram:000b5f5a  jmp [lp]
*/
