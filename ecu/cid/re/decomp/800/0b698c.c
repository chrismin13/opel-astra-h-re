// GUI_SetPenShape @ ram:000b698c  (18 bytes)

/* Pen shape */

undefined1 GUI_SetPenShape(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010d46c9;
  DAT_ram_010d46c9 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000b698c  movhi 0x10d,r0,r1
ram:000b6990  ld.b 0x46c9[r1],r10
ram:000b6994  st.b r6,0x46c9[r1]
ram:000b6998  andi 0xff,r10,r10
ram:000b699c  jmp [lp]
*/
