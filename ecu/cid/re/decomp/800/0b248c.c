// memdev_GetPixelIndex @ ram:000b248c  (26 bytes)

/* One byte per pixel */

undefined1 memdev_GetPixelIndex(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)memdev_pixel_ptr();
  return *puVar1;
}


/* ---- disassembly ----
ram:000b248c  add -0x4,sp
ram:000b248e  st.w lp,0x0[sp]
ram:000b2492  jarl 0x000b2424,lp
ram:000b2496  ld.b 0x0[r10],r10
ram:000b249a  ld.w 0x0[sp],lp
ram:000b249e  andi 0xff,r10,r10
ram:000b24a2  add 0x4,sp
ram:000b24a4  jmp [lp]
*/
