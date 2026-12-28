// FUN_ram_000b8de2 @ ram:000b8de2  (58 bytes)

int FUN_ram_000b8de2(void)

{
  short sVar1;
  
  sVar1 = FUN_ram_000b8c64();
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b8de2  addi -0x14,sp,sp
ram:000b8de6  st.w lp,0x10[sp]
ram:000b8dea  ld.h 0x14[sp],r17
ram:000b8dee  st.w r0,0x0[sp]
ram:000b8df2  ld.w 0x18[sp],r10
ram:000b8df6  ld.w 0x1c[sp],r11
ram:000b8dfa  andi 0xffff,r17,r17
ram:000b8dfe  st.w r17,0x4[sp]
ram:000b8e02  st.w r10,0x8[sp]
ram:000b8e06  st.w r11,0xc[sp]
ram:000b8e0a  jarl 0x000b8c64,lp
ram:000b8e0e  ld.w 0x10[sp],lp
ram:000b8e12  shl 0x10,r10
ram:000b8e14  sar 0x10,r10
ram:000b8e16  addi 0x14,sp,sp
ram:000b8e1a  jmp [lp]
*/
