// GUI_SetPenSize @ ram:000b784e  (18 bytes)

/* Pen size */

undefined1 GUI_SetPenSize(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010d4ff0;
  DAT_ram_010d4ff0 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000b784e  movhi 0x10d,r0,r1
ram:000b7852  ld.b 0x4ff0[r1],r10
ram:000b7856  st.b r6,0x4ff0[r1]
ram:000b785a  andi 0xff,r10,r10
ram:000b785e  jmp [lp]
*/
