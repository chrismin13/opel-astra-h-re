// GUI_SetLineStyle @ ram:000b6150  (18 bytes)

/* Line style */

undefined1 GUI_SetLineStyle(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010d4ff2;
  DAT_ram_010d4ff2 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000b6150  movhi 0x10d,r0,r1
ram:000b6154  ld.b 0x4ff2[r1],r10
ram:000b6158  st.b r6,0x4ff2[r1]
ram:000b615c  andi 0xff,r10,r10
ram:000b6160  jmp [lp]
*/
