// FUN_ram_000a634a @ ram:000a634a  (486 bytes)

void FUN_ram_000a634a(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x19,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x90,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x94,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x9a,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x91,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x93,0,uVar1);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x92,0,uVar1);
  DAT_ram_010421e4 = 2;
  DAT_ram_010421e8 = 2;
  DAT_ram_010421f0 = 0;
  DAT_ram_010421ec = 0;
  DAT_ram_010421f4 = 0;
  DAT_ram_010421ff = 0;
  DAT_ram_010421f8 = 0;
  DAT_ram_01042200 = 0;
  DAT_ram_01042203 = 0;
  DAT_ram_01042201 = 0;
  DAT_ram_01042202 = 0;
  DAT_ram_010421fe = 1;
  DAT_ram_01042204 = 0;
  DAT_ram_01042206 = 0;
  DAT_ram_0104220b = 0;
  DAT_ram_0104220d = 0;
  DAT_ram_0104220e = 0;
  uVar2 = 0;
  do {
    (&DAT_ram_01042234)[uVar2] = 0;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0xf);
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a7de(0x94,1000,uVar1);
  FUN_ram_0003a7de(0x91,DAT_ram_010421fa,0x10);
  FUN_ram_0003a7de(0x93,100,0x10);
  DAT_ram_010421e0 = FUN_ram_0002e9d0(9);
  DAT_ram_010457dc = DAT_ram_010457dc & 0x7f;
  DAT_ram_0104220f = 0;
  if (DAT_ram_03ffa05d != '\0') {
    DAT_ram_01042202 = 1;
    FUN_ram_000a67bc(DAT_ram_03ffa058);
    DAT_ram_01045954 = DAT_ram_01045954 & 0xf9 | (DAT_ram_03ffa05c & 3) << 1;
    cs_post_message(0x8a,0,0);
    FUN_ram_000a6b9c();
    DAT_ram_01002565 = 3;
    DAT_ram_010457dc = DAT_ram_010457dc | 8;
  }
  return;
}


/* ---- disassembly ----
ram:000a634a  add -0x4,sp
ram:000a634c  st.w lp,0x0[sp]
ram:000a6350  jarl 0x000089ea,lp
ram:000a6354  mov r10,r8
ram:000a6356  movea 0x19,r0,r6
ram:000a635a  mov 0x0,r7
ram:000a635c  jarl 0x00039df2,lp
ram:000a6360  jarl 0x000089ea,lp
ram:000a6364  mov r10,r8
ram:000a6366  movea 0x90,r0,r6
ram:000a636a  mov 0x0,r7
ram:000a636c  jarl 0x00039df2,lp
ram:000a6370  jarl 0x000089ea,lp
ram:000a6374  mov r10,r8
ram:000a6376  movea 0x94,r0,r6
ram:000a637a  mov 0x0,r7
ram:000a637c  jarl 0x00039df2,lp
ram:000a6380  jarl 0x000089ea,lp
ram:000a6384  mov r10,r8
ram:000a6386  movea 0x9a,r0,r6
ram:000a638a  mov 0x0,r7
ram:000a638c  jarl 0x00039df2,lp
ram:000a6390  jarl 0x000089ea,lp
ram:000a6394  mov r10,r8
ram:000a6396  movea 0x91,r0,r6
ram:000a639a  mov 0x0,r7
ram:000a639c  jarl 0x00039df2,lp
ram:000a63a0  jarl 0x000089ea,lp
ram:000a63a4  mov r10,r8
ram:000a63a6  movea 0x93,r0,r6
ram:000a63aa  mov 0x0,r7
ram:000a63ac  jarl 0x00039df2,lp
ram:000a63b0  jarl 0x000089ea,lp
ram:000a63b4  mov r10,r8
ram:000a63b6  movea 0x92,r0,r6
ram:000a63ba  mov 0x0,r7
ram:000a63bc  jarl 0x00039df2,lp
ram:000a63c0  mov 0x2,r17
ram:000a63c2  movhi 0x104,r0,r1
ram:000a63c6  st.w r17,0x21e4[r1]
ram:000a63ca  mov 0x2,r16
ram:000a63cc  movhi 0x104,r0,r1
ram:000a63d0  st.w r16,0x21e8[r1]
ram:000a63d4  movhi 0x104,r0,r1
ram:000a63d8  st.w r0,0x21f0[r1]
ram:000a63dc  movhi 0x104,r0,r1
ram:000a63e0  st.w r0,0x21ec[r1]
ram:000a63e4  movhi 0x104,r0,r1
ram:000a63e8  st.w r0,0x21f4[r1]
ram:000a63ec  movhi 0x104,r0,r1
ram:000a63f0  st.b r0,0x21ff[r1]
ram:000a63f4  movhi 0x104,r0,r1
ram:000a63f8  st.h r0,0x21f8[r1]
ram:000a63fc  movhi 0x104,r0,r1
ram:000a6400  st.b r0,0x2200[r1]
ram:000a6404  movhi 0x104,r0,r1
ram:000a6408  st.b r0,0x2203[r1]
ram:000a640c  movhi 0x104,r0,r1
ram:000a6410  st.b r0,0x2201[r1]
ram:000a6414  movhi 0x104,r0,r1
ram:000a6418  st.b r0,0x2202[r1]
ram:000a641c  mov 0x1,r15
ram:000a641e  movhi 0x104,r0,r1
ram:000a6422  st.b r15,0x21fe[r1]
ram:000a6426  movhi 0x104,r0,r1
ram:000a642a  st.b r0,0x2204[r1]
ram:000a642e  movhi 0x104,r0,r1
ram:000a6432  st.b r0,0x2206[r1]
ram:000a6436  movhi 0x104,r0,r1
ram:000a643a  st.b r0,0x220b[r1]
ram:000a643e  movhi 0x104,r0,r1
ram:000a6442  st.b r0,0x220d[r1]
ram:000a6446  movhi 0x104,r0,r1
ram:000a644a  st.b r0,0x220e[r1]
ram:000a644e  mov 0x0,r10
ram:000a6450  LAB_ram_000a6450: mov 0x1042234,r13
ram:000a6456  mov r10,r14
ram:000a6458  add r13,r14
ram:000a645a  st.b r0,0x0[r14]
ram:000a645e  add 0x1,r10
ram:000a6460  zxb r10
ram:000a6462  mov r10,r12
ram:000a6464  cmp 0xf,r12
ram:000a6466  bc 0x000a6450
ram:000a6468  jarl 0x000089ea,lp
ram:000a646c  mov r10,r8
ram:000a646e  movea 0x94,r0,r6
ram:000a6472  movea 0x3e8,r0,r7
ram:000a6476  jarl 0x0003a7de,lp
ram:000a647a  movhi 0x104,r0,r11
ram:000a647e  ld.hu 0x21fa[r11],r11
ram:000a6482  mov r11,r7
ram:000a6484  movea 0x91,r0,r6
ram:000a6488  movea 0x10,r0,r8
ram:000a648c  jarl 0x0003a7de,lp
ram:000a6490  movea 0x93,r0,r6
ram:000a6494  movea 0x64,r0,r7
ram:000a6498  movea 0x10,r0,r8
ram:000a649c  jarl 0x0003a7de,lp
ram:000a64a0  mov 0x9,r6
ram:000a64a2  jarl 0x0002e9d0,lp
ram:000a64a6  movhi 0x104,r0,r1
ram:000a64aa  st.w r10,0x21e0[r1]
ram:000a64ae  movhi 0x104,r0,r1
ram:000a64b2  clr1 0x7,0x57dc[r1]
ram:000a64b6  movhi 0x104,r0,r1
ram:000a64ba  st.b r0,0x220f[r1]
ram:000a64be  movhi 0x400,r0,r10
ram:000a64c2  ld.bu -0x5fa3[r10],r10
ram:000a64c6  cmp r0,r10
ram:000a64c8  be 0x000a6528
ram:000a64ca  mov 0x1,r17
ram:000a64cc  movhi 0x104,r0,r1
ram:000a64d0  st.b r17,0x2202[r1]
ram:000a64d4  movhi 0x400,r0,r6
ram:000a64d8  ld.w -0x5fa8[r6],r6
ram:000a64dc  jarl 0x000a67bc,lp
ram:000a64e0  movhi 0x400,r0,r16
ram:000a64e4  ld.bu -0x5fa4[r16],r16
ram:000a64e8  movhi 0x104,r0,r15
ram:000a64ec  ld.b 0x5954[r15],r15
ram:000a64f0  movea 0xf9,r0,r18
ram:000a64f4  and r18,r15
ram:000a64f6  andi 0x3,r16,r14
ram:000a64fa  shl 0x1,r14
ram:000a64fc  or r14,r15
ram:000a64fe  movhi 0x104,r0,r1
ram:000a6502  st.b r15,0x5954[r1]
ram:000a6506  movea 0x8a,r0,r6
ram:000a650a  mov 0x0,r7
ram:000a650c  mov 0x0,r8
ram:000a650e  jarl 0x0003a250,lp
ram:000a6512  jarl 0x000a6b9c,lp
ram:000a6516  mov 0x3,r13
ram:000a6518  movhi 0x100,r0,r1
ram:000a651c  st.b r13,0x2565[r1]
ram:000a6520  movhi 0x104,r0,r1
ram:000a6524  set1 0x3,0x57dc[r1]
ram:000a6528  LAB_ram_000a6528: ld.w 0x0[sp],lp
ram:000a652c  add 0x4,sp
ram:000a652e  jmp [lp]
*/
