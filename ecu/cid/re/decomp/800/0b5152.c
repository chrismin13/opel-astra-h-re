// GUI_GetKey @ ram:000b5152  (14 bytes)

/* Reads and clears the key */

undefined4 GUI_GetKey(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_ram_010c1fd8;
  DAT_ram_010c1fd8 = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:000b5152  movhi 0x10c,r0,r1
ram:000b5156  ld.w 0x1fd8[r1],r10
ram:000b515a  st.w r0,0x1fd8[r1]
ram:000b515e  jmp [lp]
*/
