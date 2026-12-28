// gui_store_key_msg @ ram:000b5090  (28 bytes)

/* One-entry key buffer */

void gui_store_key_msg(undefined4 param_1,undefined4 param_2)

{
  DAT_ram_010c1fcc = param_1;
  DAT_ram_010c1fd0 = param_2;
  DAT_ram_010c1fd4 = 1;
  return;
}


/* ---- disassembly ----
ram:000b5090  movhi 0x10c,r0,r1
ram:000b5094  st.w r6,0x1fcc[r1]
ram:000b5098  movhi 0x10c,r0,r1
ram:000b509c  st.w r7,0x1fd0[r1]
ram:000b50a0  mov 0x1,r17
ram:000b50a2  movhi 0x10c,r0,r1
ram:000b50a6  st.w r17,0x1fd4[r1]
ram:000b50aa  jmp [lp]
*/
