// GUI_SetPenShape @ ram:000b783c  (18 bytes)

/* Pen shape */

undefined1 GUI_SetPenShape(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010d4ff1;
  DAT_ram_010d4ff1 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000b783c  movhi 0x10d,r0,r1
ram:000b7840  ld.b 0x4ff1[r1],r10
ram:000b7844  st.b r6,0x4ff1[r1]
ram:000b7848  andi 0xff,r10,r10
ram:000b784c  jmp [lp]
*/
