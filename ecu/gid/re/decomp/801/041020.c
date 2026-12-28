// FUN_ram_00041020 @ ram:00041020  (940 bytes)

void FUN_ram_00041020(void)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  byte local_24 [4];
  byte local_20;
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
  puVar4 = &DAT_ram_000cbf7c;
  do {
    *pbVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    pbVar3 = pbVar3 + 1;
  } while (puVar4 != &DAT_ram_000cbf9a);
  cVar1 = FUN_ram_00041404(0);
  local_24[3] = local_24[3] | cVar1 << 4;
  cVar1 = FUN_ram_00041404(1);
  local_20 = local_20 | cVar1 << 4;
  bVar2 = FUN_ram_00041404(2);
  local_20 = local_20 | bVar2;
  cVar1 = FUN_ram_00041404(3);
  local_1b = local_1b | cVar1 << 4;
  bVar2 = FUN_ram_00041404(4);
  local_1b = local_1b | bVar2;
  cVar1 = FUN_ram_00041404(5);
  local_1a = local_1a | cVar1 << 4;
  bVar2 = FUN_ram_00041404(6);
  local_1a = local_1a | bVar2;
  bVar2 = FUN_ram_00041404(7);
  local_19 = local_19 | bVar2;
  cVar1 = FUN_ram_00041404(8);
  local_17 = local_17 | cVar1 << 4;
  cVar1 = FUN_ram_00041404(9);
  local_16 = local_16 | cVar1 << 4;
  bVar2 = FUN_ram_00041404(10);
  local_16 = local_16 | bVar2;
  bVar2 = FUN_ram_00041404(0xb);
  local_15 = local_15 | bVar2;
  cVar1 = FUN_ram_00041404(0xc);
  local_14 = local_14 | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0xd);
  local_14 = local_14 | bVar2;
  cVar1 = FUN_ram_00041404(0xe);
  local_13 = local_13 | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0xf);
  local_13 = local_13 | bVar2;
  cVar1 = FUN_ram_00041404(0x10);
  local_10 = local_10 | cVar1 << 4;
  cVar1 = FUN_ram_00041404(0x11);
  local_e = local_e | cVar1 << 4;
  cVar1 = FUN_ram_00041404(0x12);
  local_d = local_d | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0x13);
  local_d = local_d | bVar2;
  cVar1 = FUN_ram_00041404(0x14);
  local_c = local_c | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0x15);
  local_c = local_c | bVar2;
  cVar1 = FUN_ram_00041404(0x16);
  local_b = local_b | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0x17);
  local_b = local_b | bVar2;
  cVar1 = FUN_ram_00041404(0x18);
  local_a = local_a | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0x19);
  local_a = local_a | bVar2;
  cVar1 = FUN_ram_00041404(0x1a);
  local_9 = local_9 | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0x1b);
  local_9 = local_9 | bVar2;
  cVar1 = FUN_ram_00041404(0x1c);
  local_8 = local_8 | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0x1d);
  local_8 = local_8 | bVar2;
  cVar1 = FUN_ram_00041404(0x1e);
  local_7 = local_7 | cVar1 << 4;
  bVar2 = FUN_ram_00041404(0x1f);
  local_7 = local_7 | bVar2;
  FUN_ram_0006a756(0xe2,local_24,0x1e);
  return;
}


/* ---- disassembly ----
ram:00041020  addi -0x24,sp,sp
ram:00041024  st.w lp,0x20[sp]
ram:00041028  mov 0xcbf7c,r15
ram:0004102e  movea 0x0,sp,r14
ram:00041032  addi 0x1e,r15,r13
ram:00041036  LAB_ram_00041036: ld.b 0x0[r15],r12
ram:0004103a  st.b r12,0x0[r14]
ram:0004103e  add 0x1,r15
ram:00041040  add 0x1,r14
ram:00041042  cmp r15,r13
ram:00041044  bne 0x00041036
ram:00041046  mov 0x0,r6
ram:00041048  jarl 0x00041404,lp
ram:0004104c  shl 0x4,r10
ram:0004104e  movea 0x0,sp,r11
ram:00041052  addi 0x3,r11,r12
ram:00041056  ld.bu 0x0[r12],r11
ram:0004105a  or r10,r11
ram:0004105c  st.b r11,0x0[r12]
ram:00041060  mov 0x1,r6
ram:00041062  jarl 0x00041404,lp
ram:00041066  shl 0x4,r10
ram:00041068  movea 0x0,sp,r11
ram:0004106c  addi 0x4,r11,r12
ram:00041070  ld.bu 0x0[r12],r11
ram:00041074  or r10,r11
ram:00041076  st.b r11,0x0[r12]
ram:0004107a  mov 0x2,r6
ram:0004107c  jarl 0x00041404,lp
ram:00041080  mov r10,r12
ram:00041082  movea 0x0,sp,r10
ram:00041086  addi 0x4,r10,r11
ram:0004108a  ld.bu 0x0[r11],r10
ram:0004108e  or r12,r10
ram:00041090  st.b r10,0x0[r11]
ram:00041094  movea 0x0,sp,r10
ram:00041098  addi 0x8,r10,r11
ram:0004109c  ld.bu 0x0[r11],r10
ram:000410a0  mov 0x3,r6
ram:000410a2  jarl 0x00041404,lp
ram:000410a6  shl 0x4,r10
ram:000410a8  movea 0x0,sp,r11
ram:000410ac  addi 0x9,r11,r12
ram:000410b0  ld.bu 0x0[r12],r11
ram:000410b4  or r10,r11
ram:000410b6  st.b r11,0x0[r12]
ram:000410ba  mov 0x4,r6
ram:000410bc  jarl 0x00041404,lp
ram:000410c0  mov r10,r12
ram:000410c2  movea 0x0,sp,r10
ram:000410c6  addi 0x9,r10,r11
ram:000410ca  ld.bu 0x0[r11],r10
ram:000410ce  or r12,r10
ram:000410d0  st.b r10,0x0[r11]
ram:000410d4  mov 0x5,r6
ram:000410d6  jarl 0x00041404,lp
ram:000410da  shl 0x4,r10
ram:000410dc  movea 0x0,sp,r11
ram:000410e0  addi 0xa,r11,r12
ram:000410e4  ld.bu 0x0[r12],r11
ram:000410e8  or r10,r11
ram:000410ea  st.b r11,0x0[r12]
ram:000410ee  mov 0x6,r6
ram:000410f0  jarl 0x00041404,lp
ram:000410f4  mov r10,r12
ram:000410f6  movea 0x0,sp,r10
ram:000410fa  addi 0xa,r10,r11
ram:000410fe  ld.bu 0x0[r11],r10
ram:00041102  or r12,r10
ram:00041104  st.b r10,0x0[r11]
ram:00041108  mov 0x7,r6
ram:0004110a  jarl 0x00041404,lp
ram:0004110e  mov r10,r12
ram:00041110  movea 0x0,sp,r10
ram:00041114  addi 0xb,r10,r11
ram:00041118  ld.bu 0x0[r11],r10
ram:0004111c  or r12,r10
ram:0004111e  st.b r10,0x0[r11]
ram:00041122  mov 0x8,r6
ram:00041124  jarl 0x00041404,lp
ram:00041128  shl 0x4,r10
ram:0004112a  movea 0x0,sp,r11
ram:0004112e  addi 0xd,r11,r12
ram:00041132  ld.bu 0x0[r12],r11
ram:00041136  or r10,r11
ram:00041138  st.b r11,0x0[r12]
ram:0004113c  mov 0x9,r6
ram:0004113e  jarl 0x00041404,lp
ram:00041142  shl 0x4,r10
ram:00041144  movea 0x0,sp,r11
ram:00041148  addi 0xe,r11,r12
ram:0004114c  ld.bu 0x0[r12],r11
ram:00041150  or r10,r11
ram:00041152  st.b r11,0x0[r12]
ram:00041156  mov 0xa,r6
ram:00041158  jarl 0x00041404,lp
ram:0004115c  mov r10,r12
ram:0004115e  movea 0x0,sp,r10
ram:00041162  addi 0xe,r10,r11
ram:00041166  ld.bu 0x0[r11],r10
ram:0004116a  or r12,r10
ram:0004116c  st.b r10,0x0[r11]
ram:00041170  mov 0xb,r6
ram:00041172  jarl 0x00041404,lp
ram:00041176  mov r10,r12
ram:00041178  movea 0x0,sp,r10
ram:0004117c  addi 0xf,r10,r11
ram:00041180  ld.bu 0x0[r11],r10
ram:00041184  or r12,r10
ram:00041186  st.b r10,0x0[r11]
ram:0004118a  mov 0xc,r6
ram:0004118c  jarl 0x00041404,lp
ram:00041190  shl 0x4,r10
ram:00041192  movea 0x0,sp,r11
ram:00041196  addi 0x10,r11,r12
ram:0004119a  ld.bu 0x0[r12],r11
ram:0004119e  or r10,r11
ram:000411a0  st.b r11,0x0[r12]
ram:000411a4  mov 0xd,r6
ram:000411a6  jarl 0x00041404,lp
ram:000411aa  mov r10,r12
ram:000411ac  movea 0x0,sp,r10
ram:000411b0  addi 0x10,r10,r11
ram:000411b4  ld.bu 0x0[r11],r10
ram:000411b8  or r12,r10
ram:000411ba  st.b r10,0x0[r11]
ram:000411be  mov 0xe,r6
ram:000411c0  jarl 0x00041404,lp
ram:000411c4  shl 0x4,r10
ram:000411c6  movea 0x0,sp,r11
ram:000411ca  addi 0x11,r11,r12
ram:000411ce  ld.bu 0x0[r12],r11
ram:000411d2  or r10,r11
ram:000411d4  st.b r11,0x0[r12]
ram:000411d8  mov 0xf,r6
ram:000411da  jarl 0x00041404,lp
ram:000411de  mov r10,r12
ram:000411e0  movea 0x0,sp,r10
ram:000411e4  addi 0x11,r10,r11
ram:000411e8  ld.bu 0x0[r11],r10
ram:000411ec  or r12,r10
ram:000411ee  st.b r10,0x0[r11]
ram:000411f2  movea 0x10,r0,r6
ram:000411f6  jarl 0x00041404,lp
ram:000411fa  shl 0x4,r10
ram:000411fc  movea 0x0,sp,r11
ram:00041200  addi 0x14,r11,r12
ram:00041204  ld.bu 0x0[r12],r11
ram:00041208  or r10,r11
ram:0004120a  st.b r11,0x0[r12]
ram:0004120e  movea 0x11,r0,r6
ram:00041212  jarl 0x00041404,lp
ram:00041216  shl 0x4,r10
ram:00041218  movea 0x0,sp,r11
ram:0004121c  addi 0x16,r11,r12
ram:00041220  ld.bu 0x0[r12],r11
ram:00041224  or r10,r11
ram:00041226  st.b r11,0x0[r12]
ram:0004122a  movea 0x12,r0,r6
ram:0004122e  jarl 0x00041404,lp
ram:00041232  shl 0x4,r10
ram:00041234  movea 0x0,sp,r11
ram:00041238  addi 0x17,r11,r12
ram:0004123c  ld.bu 0x0[r12],r11
ram:00041240  or r10,r11
ram:00041242  st.b r11,0x0[r12]
ram:00041246  movea 0x13,r0,r6
ram:0004124a  jarl 0x00041404,lp
ram:0004124e  mov r10,r12
ram:00041250  movea 0x0,sp,r10
ram:00041254  addi 0x17,r10,r11
ram:00041258  ld.bu 0x0[r11],r10
ram:0004125c  or r12,r10
ram:0004125e  st.b r10,0x0[r11]
ram:00041262  movea 0x14,r0,r6
ram:00041266  jarl 0x00041404,lp
ram:0004126a  shl 0x4,r10
ram:0004126c  movea 0x0,sp,r11
ram:00041270  addi 0x18,r11,r12
ram:00041274  ld.bu 0x0[r12],r11
ram:00041278  or r10,r11
ram:0004127a  st.b r11,0x0[r12]
ram:0004127e  movea 0x15,r0,r6
ram:00041282  jarl 0x00041404,lp
ram:00041286  mov r10,r12
ram:00041288  movea 0x0,sp,r10
ram:0004128c  addi 0x18,r10,r11
ram:00041290  ld.bu 0x0[r11],r10
ram:00041294  or r12,r10
ram:00041296  st.b r10,0x0[r11]
ram:0004129a  movea 0x16,r0,r6
ram:0004129e  jarl 0x00041404,lp
ram:000412a2  shl 0x4,r10
ram:000412a4  movea 0x0,sp,r11
ram:000412a8  addi 0x19,r11,r12
ram:000412ac  ld.bu 0x0[r12],r11
ram:000412b0  or r10,r11
ram:000412b2  st.b r11,0x0[r12]
ram:000412b6  movea 0x17,r0,r6
ram:000412ba  jarl 0x00041404,lp
ram:000412be  mov r10,r12
ram:000412c0  movea 0x0,sp,r10
ram:000412c4  addi 0x19,r10,r11
ram:000412c8  ld.bu 0x0[r11],r10
ram:000412cc  or r12,r10
ram:000412ce  st.b r10,0x0[r11]
ram:000412d2  movea 0x18,r0,r6
ram:000412d6  jarl 0x00041404,lp
ram:000412da  shl 0x4,r10
ram:000412dc  movea 0x0,sp,r11
ram:000412e0  addi 0x1a,r11,r12
ram:000412e4  ld.bu 0x0[r12],r11
ram:000412e8  or r10,r11
ram:000412ea  st.b r11,0x0[r12]
ram:000412ee  movea 0x19,r0,r6
ram:000412f2  jarl 0x00041404,lp
ram:000412f6  mov r10,r12
ram:000412f8  movea 0x0,sp,r10
ram:000412fc  addi 0x1a,r10,r11
ram:00041300  ld.bu 0x0[r11],r10
ram:00041304  or r12,r10
ram:00041306  st.b r10,0x0[r11]
ram:0004130a  movea 0x1a,r0,r6
ram:0004130e  jarl 0x00041404,lp
ram:00041312  shl 0x4,r10
ram:00041314  movea 0x0,sp,r11
ram:00041318  addi 0x1b,r11,r12
ram:0004131c  ld.bu 0x0[r12],r11
ram:00041320  or r10,r11
ram:00041322  st.b r11,0x0[r12]
ram:00041326  movea 0x1b,r0,r6
ram:0004132a  jarl 0x00041404,lp
ram:0004132e  mov r10,r12
ram:00041330  movea 0x0,sp,r10
ram:00041334  addi 0x1b,r10,r11
ram:00041338  ld.bu 0x0[r11],r10
ram:0004133c  or r12,r10
ram:0004133e  st.b r10,0x0[r11]
ram:00041342  movea 0x1c,r0,r6
ram:00041346  jarl 0x00041404,lp
ram:0004134a  shl 0x4,r10
ram:0004134c  movea 0x0,sp,r11
ram:00041350  addi 0x1c,r11,r12
ram:00041354  ld.bu 0x0[r12],r11
ram:00041358  or r10,r11
ram:0004135a  st.b r11,0x0[r12]
ram:0004135e  movea 0x1d,r0,r6
ram:00041362  jarl 0x00041404,lp
ram:00041366  mov r10,r12
ram:00041368  movea 0x0,sp,r10
ram:0004136c  addi 0x1c,r10,r11
ram:00041370  ld.bu 0x0[r11],r10
ram:00041374  or r12,r10
ram:00041376  st.b r10,0x0[r11]
ram:0004137a  movea 0x1e,r0,r6
ram:0004137e  jarl 0x00041404,lp
ram:00041382  shl 0x4,r10
ram:00041384  movea 0x0,sp,r11
ram:00041388  addi 0x1d,r11,r12
ram:0004138c  ld.bu 0x0[r12],r11
ram:00041390  or r10,r11
ram:00041392  st.b r11,0x0[r12]
ram:00041396  movea 0x1f,r0,r6
ram:0004139a  jarl 0x00041404,lp
ram:0004139e  mov r10,r12
ram:000413a0  movea 0x0,sp,r10
ram:000413a4  addi 0x1d,r10,r11
ram:000413a8  ld.bu 0x0[r11],r10
ram:000413ac  or r12,r10
ram:000413ae  st.b r10,0x0[r11]
ram:000413b2  movea 0xe2,r0,r6
ram:000413b6  movea 0x0,sp,r7
ram:000413ba  movea 0x1e,r0,r8
ram:000413be  jarl 0x0006a756,lp
ram:000413c2  ld.w 0x20[sp],lp
ram:000413c6  addi 0x24,sp,sp
ram:000413ca  jmp [lp]
*/
