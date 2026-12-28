// WM_CreateWindow @ ram:000b45b8  (58 bytes)

/* Without parent */

int WM_CreateWindow(void)

{
  short sVar1;
  
  sVar1 = WM_CreateWindowAsChild();
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b45b8  addi -0x14,sp,sp
ram:000b45bc  st.w lp,0x10[sp]
ram:000b45c0  ld.h 0x14[sp],r17
ram:000b45c4  st.w r0,0x0[sp]
ram:000b45c8  ld.w 0x18[sp],r10
ram:000b45cc  ld.w 0x1c[sp],r11
ram:000b45d0  andi 0xffff,r17,r17
ram:000b45d4  st.w r17,0x4[sp]
ram:000b45d8  st.w r10,0x8[sp]
ram:000b45dc  st.w r11,0xc[sp]
ram:000b45e0  jarl 0x000b443a,lp
ram:000b45e4  ld.w 0x10[sp],lp
ram:000b45e8  shl 0x10,r10
ram:000b45ea  sar 0x10,r10
ram:000b45ec  addi 0x14,sp,sp
ram:000b45f0  jmp [lp]
*/
