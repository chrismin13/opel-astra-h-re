// FUN_ram_00041264 @ ram:00041264  (956 bytes)

void FUN_ram_00041264(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  byte local_24 [4];
  byte local_20;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  byte local_17;
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  byte local_10;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  byte local_8;
  byte local_7;
  
  pbVar3 = local_24;
  puVar4 = &DAT_ram_000cb120;
  do {
    *pbVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    pbVar3 = pbVar3 + 1;
  } while (puVar4 != &DAT_ram_000cb13e);
  cVar1 = FUN_ram_00041658(0);
  local_24[3] = local_24[3] | cVar1 << 4;
  cVar1 = FUN_ram_00041658(1);
  local_20 = local_20 | cVar1 << 4;
  bVar2 = FUN_ram_00041658(2);
  local_20 = local_20 | bVar2;
  bVar2 = FUN_ram_00041658(3);
  local_1c = local_1c | bVar2;
  cVar1 = FUN_ram_00041658(4);
  local_1b = local_1b | cVar1 << 4;
  bVar2 = FUN_ram_00041658(5);
  local_1b = local_1b | bVar2;
  cVar1 = FUN_ram_00041658(6);
  local_1a = local_1a | cVar1 << 4;
  bVar2 = FUN_ram_00041658(7);
  local_1a = local_1a | bVar2;
  bVar2 = FUN_ram_00041658(8);
  local_19 = local_19 | bVar2;
  cVar1 = FUN_ram_00041658(9);
  local_17 = local_17 | cVar1 << 4;
  cVar1 = FUN_ram_00041658(10);
  local_16 = local_16 | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0xb);
  local_16 = local_16 | bVar2;
  bVar2 = FUN_ram_00041658(0xc);
  local_15 = local_15 | bVar2;
  cVar1 = FUN_ram_00041658(0xd);
  local_14 = local_14 | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0xe);
  local_14 = local_14 | bVar2;
  cVar1 = FUN_ram_00041658(0xf);
  local_13 = local_13 | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0x10);
  local_13 = local_13 | bVar2;
  cVar1 = FUN_ram_00041658(0x11);
  local_10 = local_10 | cVar1 << 4;
  cVar1 = FUN_ram_00041658(0x12);
  local_e = local_e | cVar1 << 4;
  cVar1 = FUN_ram_00041658(0x13);
  local_d = local_d | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0x14);
  local_d = local_d | bVar2;
  cVar1 = FUN_ram_00041658(0x15);
  local_c = local_c | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0x16);
  local_c = local_c | bVar2;
  cVar1 = FUN_ram_00041658(0x17);
  local_b = local_b | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0x18);
  local_b = local_b | bVar2;
  cVar1 = FUN_ram_00041658(0x19);
  local_a = local_a | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0x1a);
  local_a = local_a | bVar2;
  cVar1 = FUN_ram_00041658(0x1b);
  local_9 = local_9 | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0x1c);
  local_9 = local_9 | bVar2;
  cVar1 = FUN_ram_00041658(0x1d);
  local_8 = local_8 | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0x1e);
  local_8 = local_8 | bVar2;
  cVar1 = FUN_ram_00041658(0x1f);
  local_7 = local_7 | cVar1 << 4;
  bVar2 = FUN_ram_00041658(0x20);
  local_7 = local_7 | bVar2;
  FUN_ram_0006a736(0xe2,local_24,0x1e);
  return;
}


/* ---- disassembly ----
ram:00041264  addi -0x24,sp,sp
ram:00041268  st.w lp,0x20[sp]
ram:0004126c  mov 0xcb120,r15
ram:00041272  movea 0x0,sp,r14
ram:00041276  addi 0x1e,r15,r13
ram:0004127a  LAB_ram_0004127a: ld.b 0x0[r15],r12
ram:0004127e  st.b r12,0x0[r14]
ram:00041282  add 0x1,r15
ram:00041284  add 0x1,r14
ram:00041286  cmp r15,r13
ram:00041288  bne 0x0004127a
ram:0004128a  mov 0x0,r6
ram:0004128c  jarl 0x00041658,lp
ram:00041290  shl 0x4,r10
ram:00041292  movea 0x0,sp,r11
ram:00041296  addi 0x3,r11,r12
ram:0004129a  ld.bu 0x0[r12],r11
ram:0004129e  or r10,r11
ram:000412a0  st.b r11,0x0[r12]
ram:000412a4  mov 0x1,r6
ram:000412a6  jarl 0x00041658,lp
ram:000412aa  shl 0x4,r10
ram:000412ac  movea 0x0,sp,r11
ram:000412b0  addi 0x4,r11,r12
ram:000412b4  ld.bu 0x0[r12],r11
ram:000412b8  or r10,r11
ram:000412ba  st.b r11,0x0[r12]
ram:000412be  mov 0x2,r6
ram:000412c0  jarl 0x00041658,lp
ram:000412c4  mov r10,r12
ram:000412c6  movea 0x0,sp,r10
ram:000412ca  addi 0x4,r10,r11
ram:000412ce  ld.bu 0x0[r11],r10
ram:000412d2  or r12,r10
ram:000412d4  st.b r10,0x0[r11]
ram:000412d8  mov 0x3,r6
ram:000412da  jarl 0x00041658,lp
ram:000412de  mov r10,r12
ram:000412e0  movea 0x0,sp,r10
ram:000412e4  addi 0x8,r10,r11
ram:000412e8  ld.bu 0x0[r11],r10
ram:000412ec  or r12,r10
ram:000412ee  st.b r10,0x0[r11]
ram:000412f2  mov 0x4,r6
ram:000412f4  jarl 0x00041658,lp
ram:000412f8  shl 0x4,r10
ram:000412fa  movea 0x0,sp,r11
ram:000412fe  addi 0x9,r11,r12
ram:00041302  ld.bu 0x0[r12],r11
ram:00041306  or r10,r11
ram:00041308  st.b r11,0x0[r12]
ram:0004130c  mov 0x5,r6
ram:0004130e  jarl 0x00041658,lp
ram:00041312  mov r10,r12
ram:00041314  movea 0x0,sp,r10
ram:00041318  addi 0x9,r10,r11
ram:0004131c  ld.bu 0x0[r11],r10
ram:00041320  or r12,r10
ram:00041322  st.b r10,0x0[r11]
ram:00041326  mov 0x6,r6
ram:00041328  jarl 0x00041658,lp
ram:0004132c  shl 0x4,r10
ram:0004132e  movea 0x0,sp,r11
ram:00041332  addi 0xa,r11,r12
ram:00041336  ld.bu 0x0[r12],r11
ram:0004133a  or r10,r11
ram:0004133c  st.b r11,0x0[r12]
ram:00041340  mov 0x7,r6
ram:00041342  jarl 0x00041658,lp
ram:00041346  mov r10,r12
ram:00041348  movea 0x0,sp,r10
ram:0004134c  addi 0xa,r10,r11
ram:00041350  ld.bu 0x0[r11],r10
ram:00041354  or r12,r10
ram:00041356  st.b r10,0x0[r11]
ram:0004135a  mov 0x8,r6
ram:0004135c  jarl 0x00041658,lp
ram:00041360  mov r10,r12
ram:00041362  movea 0x0,sp,r10
ram:00041366  addi 0xb,r10,r11
ram:0004136a  ld.bu 0x0[r11],r10
ram:0004136e  or r12,r10
ram:00041370  st.b r10,0x0[r11]
ram:00041374  mov 0x9,r6
ram:00041376  jarl 0x00041658,lp
ram:0004137a  shl 0x4,r10
ram:0004137c  movea 0x0,sp,r11
ram:00041380  addi 0xd,r11,r12
ram:00041384  ld.bu 0x0[r12],r11
ram:00041388  or r10,r11
ram:0004138a  st.b r11,0x0[r12]
ram:0004138e  mov 0xa,r6
ram:00041390  jarl 0x00041658,lp
ram:00041394  shl 0x4,r10
ram:00041396  movea 0x0,sp,r11
ram:0004139a  addi 0xe,r11,r12
ram:0004139e  ld.bu 0x0[r12],r11
ram:000413a2  or r10,r11
ram:000413a4  st.b r11,0x0[r12]
ram:000413a8  mov 0xb,r6
ram:000413aa  jarl 0x00041658,lp
ram:000413ae  mov r10,r12
ram:000413b0  movea 0x0,sp,r10
ram:000413b4  addi 0xe,r10,r11
ram:000413b8  ld.bu 0x0[r11],r10
ram:000413bc  or r12,r10
ram:000413be  st.b r10,0x0[r11]
ram:000413c2  mov 0xc,r6
ram:000413c4  jarl 0x00041658,lp
ram:000413c8  mov r10,r12
ram:000413ca  movea 0x0,sp,r10
ram:000413ce  addi 0xf,r10,r11
ram:000413d2  ld.bu 0x0[r11],r10
ram:000413d6  or r12,r10
ram:000413d8  st.b r10,0x0[r11]
ram:000413dc  mov 0xd,r6
ram:000413de  jarl 0x00041658,lp
ram:000413e2  shl 0x4,r10
ram:000413e4  movea 0x0,sp,r11
ram:000413e8  addi 0x10,r11,r12
ram:000413ec  ld.bu 0x0[r12],r11
ram:000413f0  or r10,r11
ram:000413f2  st.b r11,0x0[r12]
ram:000413f6  mov 0xe,r6
ram:000413f8  jarl 0x00041658,lp
ram:000413fc  mov r10,r12
ram:000413fe  movea 0x0,sp,r10
ram:00041402  addi 0x10,r10,r11
ram:00041406  ld.bu 0x0[r11],r10
ram:0004140a  or r12,r10
ram:0004140c  st.b r10,0x0[r11]
ram:00041410  mov 0xf,r6
ram:00041412  jarl 0x00041658,lp
ram:00041416  shl 0x4,r10
ram:00041418  movea 0x0,sp,r11
ram:0004141c  addi 0x11,r11,r12
ram:00041420  ld.bu 0x0[r12],r11
ram:00041424  or r10,r11
ram:00041426  st.b r11,0x0[r12]
ram:0004142a  movea 0x10,r0,r6
ram:0004142e  jarl 0x00041658,lp
ram:00041432  mov r10,r12
ram:00041434  movea 0x0,sp,r10
ram:00041438  addi 0x11,r10,r11
ram:0004143c  ld.bu 0x0[r11],r10
ram:00041440  or r12,r10
ram:00041442  st.b r10,0x0[r11]
ram:00041446  movea 0x11,r0,r6
ram:0004144a  jarl 0x00041658,lp
ram:0004144e  shl 0x4,r10
ram:00041450  movea 0x0,sp,r11
ram:00041454  addi 0x14,r11,r12
ram:00041458  ld.bu 0x0[r12],r11
ram:0004145c  or r10,r11
ram:0004145e  st.b r11,0x0[r12]
ram:00041462  movea 0x12,r0,r6
ram:00041466  jarl 0x00041658,lp
ram:0004146a  shl 0x4,r10
ram:0004146c  movea 0x0,sp,r11
ram:00041470  addi 0x16,r11,r12
ram:00041474  ld.bu 0x0[r12],r11
ram:00041478  or r10,r11
ram:0004147a  st.b r11,0x0[r12]
ram:0004147e  movea 0x13,r0,r6
ram:00041482  jarl 0x00041658,lp
ram:00041486  shl 0x4,r10
ram:00041488  movea 0x0,sp,r11
ram:0004148c  addi 0x17,r11,r12
ram:00041490  ld.bu 0x0[r12],r11
ram:00041494  or r10,r11
ram:00041496  st.b r11,0x0[r12]
ram:0004149a  movea 0x14,r0,r6
ram:0004149e  jarl 0x00041658,lp
ram:000414a2  mov r10,r12
ram:000414a4  movea 0x0,sp,r10
ram:000414a8  addi 0x17,r10,r11
ram:000414ac  ld.bu 0x0[r11],r10
ram:000414b0  or r12,r10
ram:000414b2  st.b r10,0x0[r11]
ram:000414b6  movea 0x15,r0,r6
ram:000414ba  jarl 0x00041658,lp
ram:000414be  shl 0x4,r10
ram:000414c0  movea 0x0,sp,r11
ram:000414c4  addi 0x18,r11,r12
ram:000414c8  ld.bu 0x0[r12],r11
ram:000414cc  or r10,r11
ram:000414ce  st.b r11,0x0[r12]
ram:000414d2  movea 0x16,r0,r6
ram:000414d6  jarl 0x00041658,lp
ram:000414da  mov r10,r12
ram:000414dc  movea 0x0,sp,r10
ram:000414e0  addi 0x18,r10,r11
ram:000414e4  ld.bu 0x0[r11],r10
ram:000414e8  or r12,r10
ram:000414ea  st.b r10,0x0[r11]
ram:000414ee  movea 0x17,r0,r6
ram:000414f2  jarl 0x00041658,lp
ram:000414f6  shl 0x4,r10
ram:000414f8  movea 0x0,sp,r11
ram:000414fc  addi 0x19,r11,r12
ram:00041500  ld.bu 0x0[r12],r11
ram:00041504  or r10,r11
ram:00041506  st.b r11,0x0[r12]
ram:0004150a  movea 0x18,r0,r6
ram:0004150e  jarl 0x00041658,lp
ram:00041512  mov r10,r12
ram:00041514  movea 0x0,sp,r10
ram:00041518  addi 0x19,r10,r11
ram:0004151c  ld.bu 0x0[r11],r10
ram:00041520  or r12,r10
ram:00041522  st.b r10,0x0[r11]
ram:00041526  movea 0x19,r0,r6
ram:0004152a  jarl 0x00041658,lp
ram:0004152e  shl 0x4,r10
ram:00041530  movea 0x0,sp,r11
ram:00041534  addi 0x1a,r11,r12
ram:00041538  ld.bu 0x0[r12],r11
ram:0004153c  or r10,r11
ram:0004153e  st.b r11,0x0[r12]
ram:00041542  movea 0x1a,r0,r6
ram:00041546  jarl 0x00041658,lp
ram:0004154a  mov r10,r12
ram:0004154c  movea 0x0,sp,r10
ram:00041550  addi 0x1a,r10,r11
ram:00041554  ld.bu 0x0[r11],r10
ram:00041558  or r12,r10
ram:0004155a  st.b r10,0x0[r11]
ram:0004155e  movea 0x1b,r0,r6
ram:00041562  jarl 0x00041658,lp
ram:00041566  shl 0x4,r10
ram:00041568  movea 0x0,sp,r11
ram:0004156c  addi 0x1b,r11,r12
ram:00041570  ld.bu 0x0[r12],r11
ram:00041574  or r10,r11
ram:00041576  st.b r11,0x0[r12]
ram:0004157a  movea 0x1c,r0,r6
ram:0004157e  jarl 0x00041658,lp
ram:00041582  mov r10,r12
ram:00041584  movea 0x0,sp,r10
ram:00041588  addi 0x1b,r10,r11
ram:0004158c  ld.bu 0x0[r11],r10
ram:00041590  or r12,r10
ram:00041592  st.b r10,0x0[r11]
ram:00041596  movea 0x1d,r0,r6
ram:0004159a  jarl 0x00041658,lp
ram:0004159e  shl 0x4,r10
ram:000415a0  movea 0x0,sp,r11
ram:000415a4  addi 0x1c,r11,r12
ram:000415a8  ld.bu 0x0[r12],r11
ram:000415ac  or r10,r11
ram:000415ae  st.b r11,0x0[r12]
ram:000415b2  movea 0x1e,r0,r6
ram:000415b6  jarl 0x00041658,lp
ram:000415ba  mov r10,r12
ram:000415bc  movea 0x0,sp,r10
ram:000415c0  addi 0x1c,r10,r11
ram:000415c4  ld.bu 0x0[r11],r10
ram:000415c8  or r12,r10
ram:000415ca  st.b r10,0x0[r11]
ram:000415ce  movea 0x1f,r0,r6
ram:000415d2  jarl 0x00041658,lp
ram:000415d6  shl 0x4,r10
ram:000415d8  movea 0x0,sp,r11
ram:000415dc  addi 0x1d,r11,r12
ram:000415e0  ld.bu 0x0[r12],r11
ram:000415e4  or r10,r11
ram:000415e6  st.b r11,0x0[r12]
ram:000415ea  movea 0x20,r0,r6
ram:000415ee  jarl 0x00041658,lp
ram:000415f2  mov r10,r12
ram:000415f4  movea 0x0,sp,r10
ram:000415f8  addi 0x1d,r10,r11
ram:000415fc  ld.bu 0x0[r11],r10
ram:00041600  or r12,r10
ram:00041602  st.b r10,0x0[r11]
ram:00041606  movea 0xe2,r0,r6
ram:0004160a  movea 0x0,sp,r7
ram:0004160e  movea 0x1e,r0,r8
ram:00041612  jarl 0x0006a736,lp
ram:00041616  ld.w 0x20[sp],lp
ram:0004161a  addi 0x24,sp,sp
ram:0004161e  jmp [lp]
*/
