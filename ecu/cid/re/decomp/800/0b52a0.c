// GUI_SetLineStyle @ ram:000b52a0  (18 bytes)

/* Line style */

undefined1 GUI_SetLineStyle(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010d46ca;
  DAT_ram_010d46ca = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000b52a0  movhi 0x10d,r0,r1
ram:000b52a4  ld.b 0x46ca[r1],r10
ram:000b52a8  st.b r6,0x46ca[r1]
ram:000b52ac  andi 0xff,r10,r10
ram:000b52b0  jmp [lp]
*/
