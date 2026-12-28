// FUN_ram_000a6206 @ ram:000a6206  (324 bytes)

void FUN_ram_000a6206(void)

{
  FUN_ram_00039dda(FUN_ram_000a6cde,0x10);
  FUN_ram_0003a042(0x82,0x10);
  FUN_ram_0003a042(0x83,0x10);
  FUN_ram_0003a042(0x84,0x10);
  FUN_ram_0003a042(0x85,0x10);
  FUN_ram_0003a042(0x86,0x10);
  FUN_ram_0003a042(0x87,0x10);
  FUN_ram_0003a042(0x88,0x10);
  FUN_ram_0003a042(0x89,0x10);
  FUN_ram_0003a042(0x8a,0x10);
  FUN_ram_0003a042(0x8b,0x10);
  FUN_ram_0003a042(0x8c,0x10);
  FUN_ram_0003a042(0x8e,0x10);
  FUN_ram_0003a042(0x8f,0x10);
  FUN_ram_0003a042(0x95,0x10);
  FUN_ram_0003a042(0x96,0x10);
  FUN_ram_0003a042(0x10c,0x10);
  FUN_ram_0003a042(0x98,0x10);
  FUN_ram_0003a042(0x99,0x10);
  FUN_ram_0003a042(0x9b,0x10);
  FUN_ram_0003a042(0x9c,0x10);
  DAT_ram_01042205 = 0;
  DAT_ram_010421fa = 2000;
  DAT_ram_01042207 = 0;
  DAT_ram_01042208 = 0;
  DAT_ram_01042209 = 1;
  FUN_ram_000a6152();
  FUN_ram_000a616c(0);
  return;
}


/* ---- disassembly ----
ram:000a6206  add -0x4,sp
ram:000a6208  st.w lp,0x0[sp]
ram:000a620c  mov 0xa6cde,r6
ram:000a6212  movea 0x10,r0,r7
ram:000a6216  jarl 0x00039dda,lp
ram:000a621a  movea 0x82,r0,r6
ram:000a621e  movea 0x10,r0,r7
ram:000a6222  jarl 0x0003a042,lp
ram:000a6226  movea 0x83,r0,r6
ram:000a622a  movea 0x10,r0,r7
ram:000a622e  jarl 0x0003a042,lp
ram:000a6232  movea 0x84,r0,r6
ram:000a6236  movea 0x10,r0,r7
ram:000a623a  jarl 0x0003a042,lp
ram:000a623e  movea 0x85,r0,r6
ram:000a6242  movea 0x10,r0,r7
ram:000a6246  jarl 0x0003a042,lp
ram:000a624a  movea 0x86,r0,r6
ram:000a624e  movea 0x10,r0,r7
ram:000a6252  jarl 0x0003a042,lp
ram:000a6256  movea 0x87,r0,r6
ram:000a625a  movea 0x10,r0,r7
ram:000a625e  jarl 0x0003a042,lp
ram:000a6262  movea 0x88,r0,r6
ram:000a6266  movea 0x10,r0,r7
ram:000a626a  jarl 0x0003a042,lp
ram:000a626e  movea 0x89,r0,r6
ram:000a6272  movea 0x10,r0,r7
ram:000a6276  jarl 0x0003a042,lp
ram:000a627a  movea 0x8a,r0,r6
ram:000a627e  movea 0x10,r0,r7
ram:000a6282  jarl 0x0003a042,lp
ram:000a6286  movea 0x8b,r0,r6
ram:000a628a  movea 0x10,r0,r7
ram:000a628e  jarl 0x0003a042,lp
ram:000a6292  movea 0x8c,r0,r6
ram:000a6296  movea 0x10,r0,r7
ram:000a629a  jarl 0x0003a042,lp
ram:000a629e  movea 0x8e,r0,r6
ram:000a62a2  movea 0x10,r0,r7
ram:000a62a6  jarl 0x0003a042,lp
ram:000a62aa  movea 0x8f,r0,r6
ram:000a62ae  movea 0x10,r0,r7
ram:000a62b2  jarl 0x0003a042,lp
ram:000a62b6  movea 0x95,r0,r6
ram:000a62ba  movea 0x10,r0,r7
ram:000a62be  jarl 0x0003a042,lp
ram:000a62c2  movea 0x96,r0,r6
ram:000a62c6  movea 0x10,r0,r7
ram:000a62ca  jarl 0x0003a042,lp
ram:000a62ce  movea 0x10c,r0,r6
ram:000a62d2  movea 0x10,r0,r7
ram:000a62d6  jarl 0x0003a042,lp
ram:000a62da  movea 0x98,r0,r6
ram:000a62de  movea 0x10,r0,r7
ram:000a62e2  jarl 0x0003a042,lp
ram:000a62e6  movea 0x99,r0,r6
ram:000a62ea  movea 0x10,r0,r7
ram:000a62ee  jarl 0x0003a042,lp
ram:000a62f2  movea 0x9b,r0,r6
ram:000a62f6  movea 0x10,r0,r7
ram:000a62fa  jarl 0x0003a042,lp
ram:000a62fe  movea 0x9c,r0,r6
ram:000a6302  movea 0x10,r0,r7
ram:000a6306  jarl 0x0003a042,lp
ram:000a630a  movhi 0x104,r0,r1
ram:000a630e  st.b r0,0x2205[r1]
ram:000a6312  movea 0x7d0,r0,r17
ram:000a6316  movhi 0x104,r0,r1
ram:000a631a  st.h r17,0x21fa[r1]
ram:000a631e  movhi 0x104,r0,r1
ram:000a6322  st.b r0,0x2207[r1]
ram:000a6326  movhi 0x104,r0,r1
ram:000a632a  st.b r0,0x2208[r1]
ram:000a632e  mov 0x1,r16
ram:000a6330  movhi 0x104,r0,r1
ram:000a6334  st.b r16,0x2209[r1]
ram:000a6338  jarl 0x000a6152,lp
ram:000a633c  mov 0x0,r6
ram:000a633e  jarl 0x000a616c,lp
ram:000a6342  ld.w 0x0[sp],lp
ram:000a6346  add 0x4,sp
ram:000a6348  jmp [lp]
*/
