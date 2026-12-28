// FUN_ram_000a538e @ ram:000a538e  (324 bytes)

void FUN_ram_000a538e(void)

{
  FUN_ram_0003a070(FUN_ram_000a5e66,0x10);
  FUN_ram_0003a2d8(0x82,0x10);
  FUN_ram_0003a2d8(0x83,0x10);
  FUN_ram_0003a2d8(0x84,0x10);
  FUN_ram_0003a2d8(0x85,0x10);
  FUN_ram_0003a2d8(0x86,0x10);
  FUN_ram_0003a2d8(0x87,0x10);
  FUN_ram_0003a2d8(0x88,0x10);
  FUN_ram_0003a2d8(0x89,0x10);
  FUN_ram_0003a2d8(0x8a,0x10);
  FUN_ram_0003a2d8(0x8b,0x10);
  FUN_ram_0003a2d8(0x8c,0x10);
  FUN_ram_0003a2d8(0x8e,0x10);
  FUN_ram_0003a2d8(0x8f,0x10);
  FUN_ram_0003a2d8(0x95,0x10);
  FUN_ram_0003a2d8(0x96,0x10);
  FUN_ram_0003a2d8(0x10c,0x10);
  FUN_ram_0003a2d8(0x98,0x10);
  FUN_ram_0003a2d8(0x99,0x10);
  FUN_ram_0003a2d8(0x9b,0x10);
  FUN_ram_0003a2d8(0x9c,0x10);
  DAT_ram_010418dd = 0;
  DAT_ram_010418d2 = 2000;
  DAT_ram_010418df = 0;
  DAT_ram_010418e0 = 0;
  DAT_ram_010418e1 = 1;
  FUN_ram_000a52da();
  FUN_ram_000a52f4(0);
  return;
}


/* ---- disassembly ----
ram:000a538e  add -0x4,sp
ram:000a5390  st.w lp,0x0[sp]
ram:000a5394  mov 0xa5e66,r6
ram:000a539a  movea 0x10,r0,r7
ram:000a539e  jarl 0x0003a070,lp
ram:000a53a2  movea 0x82,r0,r6
ram:000a53a6  movea 0x10,r0,r7
ram:000a53aa  jarl 0x0003a2d8,lp
ram:000a53ae  movea 0x83,r0,r6
ram:000a53b2  movea 0x10,r0,r7
ram:000a53b6  jarl 0x0003a2d8,lp
ram:000a53ba  movea 0x84,r0,r6
ram:000a53be  movea 0x10,r0,r7
ram:000a53c2  jarl 0x0003a2d8,lp
ram:000a53c6  movea 0x85,r0,r6
ram:000a53ca  movea 0x10,r0,r7
ram:000a53ce  jarl 0x0003a2d8,lp
ram:000a53d2  movea 0x86,r0,r6
ram:000a53d6  movea 0x10,r0,r7
ram:000a53da  jarl 0x0003a2d8,lp
ram:000a53de  movea 0x87,r0,r6
ram:000a53e2  movea 0x10,r0,r7
ram:000a53e6  jarl 0x0003a2d8,lp
ram:000a53ea  movea 0x88,r0,r6
ram:000a53ee  movea 0x10,r0,r7
ram:000a53f2  jarl 0x0003a2d8,lp
ram:000a53f6  movea 0x89,r0,r6
ram:000a53fa  movea 0x10,r0,r7
ram:000a53fe  jarl 0x0003a2d8,lp
ram:000a5402  movea 0x8a,r0,r6
ram:000a5406  movea 0x10,r0,r7
ram:000a540a  jarl 0x0003a2d8,lp
ram:000a540e  movea 0x8b,r0,r6
ram:000a5412  movea 0x10,r0,r7
ram:000a5416  jarl 0x0003a2d8,lp
ram:000a541a  movea 0x8c,r0,r6
ram:000a541e  movea 0x10,r0,r7
ram:000a5422  jarl 0x0003a2d8,lp
ram:000a5426  movea 0x8e,r0,r6
ram:000a542a  movea 0x10,r0,r7
ram:000a542e  jarl 0x0003a2d8,lp
ram:000a5432  movea 0x8f,r0,r6
ram:000a5436  movea 0x10,r0,r7
ram:000a543a  jarl 0x0003a2d8,lp
ram:000a543e  movea 0x95,r0,r6
ram:000a5442  movea 0x10,r0,r7
ram:000a5446  jarl 0x0003a2d8,lp
ram:000a544a  movea 0x96,r0,r6
ram:000a544e  movea 0x10,r0,r7
ram:000a5452  jarl 0x0003a2d8,lp
ram:000a5456  movea 0x10c,r0,r6
ram:000a545a  movea 0x10,r0,r7
ram:000a545e  jarl 0x0003a2d8,lp
ram:000a5462  movea 0x98,r0,r6
ram:000a5466  movea 0x10,r0,r7
ram:000a546a  jarl 0x0003a2d8,lp
ram:000a546e  movea 0x99,r0,r6
ram:000a5472  movea 0x10,r0,r7
ram:000a5476  jarl 0x0003a2d8,lp
ram:000a547a  movea 0x9b,r0,r6
ram:000a547e  movea 0x10,r0,r7
ram:000a5482  jarl 0x0003a2d8,lp
ram:000a5486  movea 0x9c,r0,r6
ram:000a548a  movea 0x10,r0,r7
ram:000a548e  jarl 0x0003a2d8,lp
ram:000a5492  movhi 0x104,r0,r1
ram:000a5496  st.b r0,0x18dd[r1]
ram:000a549a  movea 0x7d0,r0,r17
ram:000a549e  movhi 0x104,r0,r1
ram:000a54a2  st.h r17,0x18d2[r1]
ram:000a54a6  movhi 0x104,r0,r1
ram:000a54aa  st.b r0,0x18df[r1]
ram:000a54ae  movhi 0x104,r0,r1
ram:000a54b2  st.b r0,0x18e0[r1]
ram:000a54b6  mov 0x1,r16
ram:000a54b8  movhi 0x104,r0,r1
ram:000a54bc  st.b r16,0x18e1[r1]
ram:000a54c0  jarl 0x000a52da,lp
ram:000a54c4  mov 0x0,r6
ram:000a54c6  jarl 0x000a52f4,lp
ram:000a54ca  ld.w 0x0[sp],lp
ram:000a54ce  add 0x4,sp
ram:000a54d0  jmp [lp]
*/
