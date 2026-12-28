// FUN_ram_000b53b6 @ ram:000b53b6  (78 bytes)

void FUN_ram_000b53b6(void)

{
  DAT_ram_010d49ac = 0x17ce;
  DAT_ram_010d49b0 = 0x17ce;
  DAT_ram_010d49b8 = 0x2f9b8;
  DAT_ram_010d49bc = 0x2f9b8;
  DAT_ram_010d49a8 = 0;
  DAT_ram_010d49b4 = 0;
  DAT_ram_010c1fec = 4;
  DAT_ram_010c1fe8 = 0;
  DAT_ram_010c1ff0 = 0;
  DAT_ram_01083208 = 1;
  return;
}


/* ---- disassembly ----
ram:000b53b6  movhi 0x10d,r0,r10
ram:000b53ba  movea 0x49a8,r10,r10
ram:000b53be  movea 0x17ce,r0,r17
ram:000b53c2  st.w r17,0x4[r10]
ram:000b53c6  st.w r17,0x8[r10]
ram:000b53ca  movhi 0x3,r0,r15
ram:000b53ce  movea -0x648,r15,r15
ram:000b53d2  st.w r15,0x10[r10]
ram:000b53d6  st.w r15,0x14[r10]
ram:000b53da  st.w r0,0x0[r10]
ram:000b53de  st.w r0,0xc[r10]
ram:000b53e2  movhi 0x10c,r0,r10
ram:000b53e6  movea 0x1fe8,r10,r10
ram:000b53ea  mov 0x4,r13
ram:000b53ec  st.w r13,0x4[r10]
ram:000b53f0  st.w r0,0x0[r10]
ram:000b53f4  st.h r0,0x8[r10]
ram:000b53f8  mov 0x1,r12
ram:000b53fa  movhi 0x108,r0,r1
ram:000b53fe  st.b r12,0x3208[r1]
ram:000b5402  jmp [lp]
*/
