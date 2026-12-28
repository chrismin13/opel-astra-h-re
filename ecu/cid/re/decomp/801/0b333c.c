// memdev_GetPixelIndex @ ram:000b333c  (26 bytes)

/* One byte per pixel */

undefined1 memdev_GetPixelIndex(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)memdev_pixel_ptr();
  return *puVar1;
}


/* ---- disassembly ----
ram:000b333c  add -0x4,sp
ram:000b333e  st.w lp,0x0[sp]
ram:000b3342  jarl 0x000b32d4,lp
ram:000b3346  ld.b 0x0[r10],r10
ram:000b334a  ld.w 0x0[sp],lp
ram:000b334e  andi 0xff,r10,r10
ram:000b3352  add 0x4,sp
ram:000b3354  jmp [lp]
*/
