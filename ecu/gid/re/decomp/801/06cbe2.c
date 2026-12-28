// FUN_ram_0006cbe2 @ ram:0006cbe2  (50 bytes)

void FUN_ram_0006cbe2(void)

{
  DAT_ram_01029ed6 = 0;
  DAT_ram_01029ed7 = 0;
  DAT_ram_01029ed8 = 0;
  FUN_ram_00039df2(0xf4,0,2);
  return;
}


/* ---- disassembly ----
ram:0006cbe2  add -0x4,sp
ram:0006cbe4  st.w lp,0x0[sp]
ram:0006cbe8  movhi 0x103,r0,r1
ram:0006cbec  st.b r0,-0x612a[r1]
ram:0006cbf0  movhi 0x103,r0,r1
ram:0006cbf4  st.b r0,-0x6129[r1]
ram:0006cbf8  movhi 0x103,r0,r1
ram:0006cbfc  st.b r0,-0x6128[r1]
ram:0006cc00  movea 0xf4,r0,r6
ram:0006cc04  mov 0x0,r7
ram:0006cc06  mov 0x2,r8
ram:0006cc08  jarl 0x00039df2,lp
ram:0006cc0c  ld.w 0x0[sp],lp
ram:0006cc10  add 0x4,sp
ram:0006cc12  jmp [lp]
*/
