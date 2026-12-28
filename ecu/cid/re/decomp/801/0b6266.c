// FUN_ram_000b6266 @ ram:000b6266  (78 bytes)

void FUN_ram_000b6266(void)

{
  DAT_ram_010d52d4 = 0x17ce;
  DAT_ram_010d52d8 = 0x17ce;
  DAT_ram_010d52e0 = 0x2f9b8;
  DAT_ram_010d52e4 = 0x2f9b8;
  DAT_ram_010d52d0 = 0;
  DAT_ram_010d52dc = 0;
  DAT_ram_010c2914 = 4;
  DAT_ram_010c2910 = 0;
  DAT_ram_010c2918 = 0;
  DAT_ram_01083208 = 1;
  return;
}


/* ---- disassembly ----
ram:000b6266  movhi 0x10d,r0,r10
ram:000b626a  movea 0x52d0,r10,r10
ram:000b626e  movea 0x17ce,r0,r17
ram:000b6272  st.w r17,0x4[r10]
ram:000b6276  st.w r17,0x8[r10]
ram:000b627a  movhi 0x3,r0,r15
ram:000b627e  movea -0x648,r15,r15
ram:000b6282  st.w r15,0x10[r10]
ram:000b6286  st.w r15,0x14[r10]
ram:000b628a  st.w r0,0x0[r10]
ram:000b628e  st.w r0,0xc[r10]
ram:000b6292  movhi 0x10c,r0,r10
ram:000b6296  movea 0x2910,r10,r10
ram:000b629a  mov 0x4,r13
ram:000b629c  st.w r13,0x4[r10]
ram:000b62a0  st.w r0,0x0[r10]
ram:000b62a4  st.h r0,0x8[r10]
ram:000b62a8  mov 0x1,r12
ram:000b62aa  movhi 0x108,r0,r1
ram:000b62ae  st.b r12,0x3208[r1]
ram:000b62b2  jmp [lp]
*/
