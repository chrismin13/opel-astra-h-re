// GUI_GetKey @ ram:000b6002  (14 bytes)

/* Reads and clears the key */

undefined4 GUI_GetKey(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_ram_010c2900;
  DAT_ram_010c2900 = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:000b6002  movhi 0x10c,r0,r1
ram:000b6006  ld.w 0x2900[r1],r10
ram:000b600a  st.w r0,0x2900[r1]
ram:000b600e  jmp [lp]
*/
