// GUI_SetPenSize @ ram:000b699e  (18 bytes)

/* Pen size */

undefined1 GUI_SetPenSize(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010d46c8;
  DAT_ram_010d46c8 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000b699e  movhi 0x10d,r0,r1
ram:000b69a2  ld.b 0x46c8[r1],r10
ram:000b69a6  st.b r6,0x46c8[r1]
ram:000b69aa  andi 0xff,r10,r10
ram:000b69ae  jmp [lp]
*/
