// FUN_ram_000b9ca2 @ ram:000b9ca2  (58 bytes)

int FUN_ram_000b9ca2(void)

{
  short sVar1;
  
  sVar1 = FUN_ram_000b9b24();
  return (int)sVar1;
}


/* ---- disassembly ----
ram:000b9ca2  addi -0x14,sp,sp
ram:000b9ca6  st.w lp,0x10[sp]
ram:000b9caa  ld.h 0x14[sp],r17
ram:000b9cae  st.w r0,0x0[sp]
ram:000b9cb2  ld.w 0x18[sp],r10
ram:000b9cb6  ld.w 0x1c[sp],r11
ram:000b9cba  andi 0xffff,r17,r17
ram:000b9cbe  st.w r17,0x4[sp]
ram:000b9cc2  st.w r10,0x8[sp]
ram:000b9cc6  st.w r11,0xc[sp]
ram:000b9cca  jarl 0x000b9b24,lp
ram:000b9cce  ld.w 0x10[sp],lp
ram:000b9cd2  shl 0x10,r10
ram:000b9cd4  sar 0x10,r10
ram:000b9cd6  addi 0x14,sp,sp
ram:000b9cda  jmp [lp]
*/
