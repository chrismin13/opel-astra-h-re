// WM_CreateWindow @ ram:000b3708  (58 bytes)

/* Without parent */

int WM_CreateWindow(void)

{
  short sVar1;
  
  sVar1 = WM_CreateWindowAsChild();
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b3708  addi -0x14,sp,sp
ram:000b370c  st.w lp,0x10[sp]
ram:000b3710  ld.h 0x14[sp],r17
ram:000b3714  st.w r0,0x0[sp]
ram:000b3718  ld.w 0x18[sp],r10
ram:000b371c  ld.w 0x1c[sp],r11
ram:000b3720  andi 0xffff,r17,r17
ram:000b3724  st.w r17,0x4[sp]
ram:000b3728  st.w r10,0x8[sp]
ram:000b372c  st.w r11,0xc[sp]
ram:000b3730  jarl 0x000b358a,lp
ram:000b3734  ld.w 0x10[sp],lp
ram:000b3738  shl 0x10,r10
ram:000b373a  sar 0x10,r10
ram:000b373c  addi 0x14,sp,sp
ram:000b3740  jmp [lp]
*/
