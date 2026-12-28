// CPriorityHandling_ctor @ ram:0003be24  (1138 bytes)

/* Builds both tables with one object per chain: main 230, 210, 200 (2 s 150, 10 s 100, 10 s 25),
   190 (14 s 140), 185, 180, 10, 5; popup 254, 253, 252, 250, 200 (3 s 180), 190, 170 (1 s 130, 10 s
   40), 160 (5 s 140), 150, 145, 125, 120, 110, 100, 90, 70. Objects 150, 140, 100, 25 of main are
   built but not used */

int CPriorityHandling_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x4a8), param_1 != 0)) {
    CPriorityTable_ctor(param_1,0);
    CPriorityTable_ctor(param_1 + 0x198,1);
    TimerObj_ctor(param_1 + 0x338);
    TimerObj_ctor(param_1 + 0x34c);
    *(undefined **)(param_1 + 0x378) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x374) = 0xe6;
    *(undefined **)(param_1 + 0x380) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x37c) = 0xd2;
    *(undefined **)(param_1 + 0x388) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 900) = 200;
    *(undefined **)(param_1 + 0x388) = &DAT_ram_000c5ee8;
    *(undefined1 *)(param_1 + 0x38c) = *(undefined1 *)(param_1 + 900);
    *(undefined2 *)(param_1 + 0x38e) = 2000;
    *(undefined1 *)(param_1 + 0x390) = 0x96;
    *(undefined2 *)(param_1 + 0x392) = 10000;
    *(undefined1 *)(param_1 + 0x394) = 100;
    *(undefined2 *)(param_1 + 0x396) = 10000;
    *(undefined1 *)(param_1 + 0x398) = 0x19;
    *(undefined2 *)(param_1 + 0x39a) = 0;
    *(undefined **)(param_1 + 0x388) = &DAT_ram_000c5f08;
    *(undefined2 *)(param_1 + 0x39c) = 10000;
    *(undefined **)(param_1 + 0x3a4) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3a0) = 0xbe;
    *(undefined **)(param_1 + 0x3a4) = &DAT_ram_000c5ee8;
    *(undefined1 *)(param_1 + 0x3a8) = *(undefined1 *)(param_1 + 0x3a0);
    *(undefined2 *)(param_1 + 0x3aa) = 14000;
    *(undefined1 *)(param_1 + 0x3ac) = 0x8c;
    *(undefined2 *)(param_1 + 0x3ae) = 0;
    *(undefined1 *)(param_1 + 0x3b0) = 0;
    *(undefined2 *)(param_1 + 0x3b2) = 0;
    *(undefined1 *)(param_1 + 0x3b4) = 0;
    *(undefined2 *)(param_1 + 0x3b6) = 0;
    *(undefined **)(param_1 + 0x3bc) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3b8) = 0xb9;
    *(undefined **)(param_1 + 0x3c4) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3c0) = 0xb4;
    *(undefined **)(param_1 + 0x3cc) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3c8) = 0x96;
    *(undefined **)(param_1 + 0x3d4) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3d0) = 0x8c;
    *(undefined **)(param_1 + 0x3dc) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3d8) = 100;
    *(undefined **)(param_1 + 0x3e4) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3e0) = 0x19;
    *(undefined **)(param_1 + 0x3ec) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 1000) = 10;
    *(undefined **)(param_1 + 0x3f4) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3f0) = 5;
    *(undefined **)(param_1 + 0x3fc) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x3f8) = 0xfe;
    *(undefined **)(param_1 + 0x404) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x400) = 0xfd;
    *(undefined **)(param_1 + 0x40c) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x408) = 0xfc;
    *(undefined **)(param_1 + 0x414) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x410) = 0xfa;
    *(undefined **)(param_1 + 0x41c) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x418) = 200;
    *(undefined **)(param_1 + 0x41c) = &DAT_ram_000c5ee8;
    *(undefined1 *)(param_1 + 0x420) = *(undefined1 *)(param_1 + 0x418);
    *(undefined2 *)(param_1 + 0x422) = 3000;
    *(undefined1 *)(param_1 + 0x424) = 0xb4;
    *(undefined2 *)(param_1 + 0x426) = 0;
    *(undefined1 *)(param_1 + 0x428) = 0;
    *(undefined2 *)(param_1 + 0x42a) = 0;
    *(undefined1 *)(param_1 + 0x42c) = 0;
    *(undefined2 *)(param_1 + 0x42e) = 0;
    *(undefined **)(param_1 + 0x434) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x430) = 0xbe;
    *(undefined **)(param_1 + 0x43c) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x438) = 0xaa;
    *(undefined **)(param_1 + 0x43c) = &DAT_ram_000c5ee8;
    *(undefined1 *)(param_1 + 0x440) = *(undefined1 *)(param_1 + 0x438);
    *(undefined2 *)(param_1 + 0x442) = 1000;
    *(undefined1 *)(param_1 + 0x444) = 0x82;
    *(undefined2 *)(param_1 + 0x446) = 10000;
    *(undefined1 *)(param_1 + 0x448) = 0x28;
    *(undefined2 *)(param_1 + 0x44a) = 0;
    *(undefined1 *)(param_1 + 0x44c) = 0;
    *(undefined2 *)(param_1 + 0x44e) = 0;
    *(undefined **)(param_1 + 0x454) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x450) = 0xa0;
    *(undefined **)(param_1 + 0x454) = &DAT_ram_000c5ee8;
    *(undefined1 *)(param_1 + 0x458) = *(undefined1 *)(param_1 + 0x450);
    *(undefined2 *)(param_1 + 0x45a) = 5000;
    *(undefined1 *)(param_1 + 0x45c) = 0x8c;
    *(undefined2 *)(param_1 + 0x45e) = 0;
    *(undefined1 *)(param_1 + 0x460) = 0;
    *(undefined2 *)(param_1 + 0x462) = 0;
    *(undefined1 *)(param_1 + 0x464) = 0;
    *(undefined2 *)(param_1 + 0x466) = 0;
    *(undefined **)(param_1 + 0x46c) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x468) = 0x96;
    *(undefined **)(param_1 + 0x474) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x470) = 0x91;
    *(undefined **)(param_1 + 0x47c) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x478) = 0x7d;
    *(undefined **)(param_1 + 0x484) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x480) = 0x78;
    *(undefined **)(param_1 + 0x48c) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x488) = 0x6e;
    *(undefined **)(param_1 + 0x494) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x490) = 100;
    *(undefined **)(param_1 + 0x49c) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x498) = 0x5a;
    *(undefined **)(param_1 + 0x4a4) = &DAT_ram_000c52f4;
    *(undefined1 *)(param_1 + 0x4a0) = 0x46;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0003be24  add -0x8,sp
ram:0003be26  st.w lp,0x4[sp]
ram:0003be2a  st.w r29,0x0[sp]
ram:0003be2e  mov r6,r29
ram:0003be30  cmp r0,r29
ram:0003be32  bne 0x0003be48
ram:0003be34  movea 0x4a8,r0,r6
ram:0003be38  jarl 0x000b0a9c,lp
ram:0003be3c  mov r10,r11
ram:0003be3e  mov r11,r29
ram:0003be40  cmp r0,r29
ram:0003be42  bne 0x0003be48
ram:0003be44  jr 0x0003c286
ram:0003be48  LAB_ram_0003be48: mov r29,r6
ram:0003be4a  mov 0x0,r7
ram:0003be4c  jarl 0x0003d980,lp
ram:0003be50  movea 0x198,r29,r6
ram:0003be54  mov 0x1,r7
ram:0003be56  jarl 0x0003d980,lp
ram:0003be5a  movea 0x338,r29,r6
ram:0003be5e  jarl 0x000384a6,lp
ram:0003be62  movea 0x34c,r29,r6
ram:0003be66  jarl 0x000384a6,lp
ram:0003be6a  mov 0xc52f4,r17
ram:0003be70  st.w r17,0x378[r29]
ram:0003be74  movea 0xe6,r0,r16
ram:0003be78  st.b r16,0x374[r29]
ram:0003be7c  mov 0xc52f4,r15
ram:0003be82  st.w r15,0x380[r29]
ram:0003be86  movea 0xd2,r0,r14
ram:0003be8a  st.b r14,0x37c[r29]
ram:0003be8e  mov 0xc52f4,r13
ram:0003be94  st.w r13,0x388[r29]
ram:0003be98  movea 0xc8,r0,r12
ram:0003be9c  st.b r12,0x384[r29]
ram:0003bea0  mov 0xc5ee8,r11
ram:0003bea6  st.w r11,0x388[r29]
ram:0003beaa  ld.bu 0x384[r29],r10
ram:0003beae  st.b r10,0x38c[r29]
ram:0003beb2  movea 0x7d0,r0,r17
ram:0003beb6  st.h r17,0x38e[r29]
ram:0003beba  movea 0x38c,r29,r15
ram:0003bebe  addi 0x4,r15,r16
ram:0003bec2  movea 0x96,r0,r14
ram:0003bec6  st.b r14,0x0[r16]
ram:0003beca  movea 0x38c,r29,r12
ram:0003bece  addi 0x4,r12,r13
ram:0003bed2  movea 0x2710,r0,r11
ram:0003bed6  st.h r11,0x2[r13]
ram:0003beda  movea 0x38c,r29,r17
ram:0003bede  addi 0x8,r17,r10
ram:0003bee2  movea 0x64,r0,r16
ram:0003bee6  st.b r16,0x0[r10]
ram:0003beea  movea 0x38c,r29,r14
ram:0003beee  addi 0x8,r14,r15
ram:0003bef2  movea 0x2710,r0,r13
ram:0003bef6  st.h r13,0x2[r15]
ram:0003befa  movea 0x38c,r29,r11
ram:0003befe  addi 0xc,r11,r12
ram:0003bf02  movea 0x19,r0,r10
ram:0003bf06  st.b r10,0x0[r12]
ram:0003bf0a  movea 0x38c,r29,r16
ram:0003bf0e  addi 0xc,r16,r17
ram:0003bf12  st.h r0,0x2[r17]
ram:0003bf16  mov 0xc5f08,r15
ram:0003bf1c  st.w r15,0x388[r29]
ram:0003bf20  movea 0x2710,r0,r14
ram:0003bf24  st.h r14,0x39c[r29]
ram:0003bf28  mov 0xc52f4,r13
ram:0003bf2e  st.w r13,0x3a4[r29]
ram:0003bf32  movea 0xbe,r0,r12
ram:0003bf36  st.b r12,0x3a0[r29]
ram:0003bf3a  mov 0xc5ee8,r11
ram:0003bf40  st.w r11,0x3a4[r29]
ram:0003bf44  ld.bu 0x3a0[r29],r10
ram:0003bf48  st.b r10,0x3a8[r29]
ram:0003bf4c  movea 0x36b0,r0,r17
ram:0003bf50  st.h r17,0x3aa[r29]
ram:0003bf54  movea 0x3a8,r29,r15
ram:0003bf58  addi 0x4,r15,r16
ram:0003bf5c  movea 0x8c,r0,r14
ram:0003bf60  st.b r14,0x0[r16]
ram:0003bf64  movea 0x3a8,r29,r12
ram:0003bf68  addi 0x4,r12,r13
ram:0003bf6c  st.h r0,0x2[r13]
ram:0003bf70  movea 0x3a8,r29,r10
ram:0003bf74  addi 0x8,r10,r11
ram:0003bf78  st.b r0,0x0[r11]
ram:0003bf7c  movea 0x3a8,r29,r16
ram:0003bf80  addi 0x8,r16,r17
ram:0003bf84  st.h r0,0x2[r17]
ram:0003bf88  movea 0x3a8,r29,r14
ram:0003bf8c  addi 0xc,r14,r15
ram:0003bf90  st.b r0,0x0[r15]
ram:0003bf94  movea 0x3a8,r29,r12
ram:0003bf98  addi 0xc,r12,r13
ram:0003bf9c  st.h r0,0x2[r13]
ram:0003bfa0  mov 0xc52f4,r11
ram:0003bfa6  st.w r11,0x3bc[r29]
ram:0003bfaa  movea 0xb9,r0,r10
ram:0003bfae  st.b r10,0x3b8[r29]
ram:0003bfb2  mov 0xc52f4,r17
ram:0003bfb8  st.w r17,0x3c4[r29]
ram:0003bfbc  movea 0xb4,r0,r16
ram:0003bfc0  st.b r16,0x3c0[r29]
ram:0003bfc4  mov 0xc52f4,r15
ram:0003bfca  st.w r15,0x3cc[r29]
ram:0003bfce  movea 0x96,r0,r14
ram:0003bfd2  st.b r14,0x3c8[r29]
ram:0003bfd6  mov 0xc52f4,r13
ram:0003bfdc  st.w r13,0x3d4[r29]
ram:0003bfe0  movea 0x8c,r0,r12
ram:0003bfe4  st.b r12,0x3d0[r29]
ram:0003bfe8  mov 0xc52f4,r11
ram:0003bfee  st.w r11,0x3dc[r29]
ram:0003bff2  movea 0x64,r0,r10
ram:0003bff6  st.b r10,0x3d8[r29]
ram:0003bffa  mov 0xc52f4,r17
ram:0003c000  st.w r17,0x3e4[r29]
ram:0003c004  movea 0x19,r0,r16
ram:0003c008  st.b r16,0x3e0[r29]
ram:0003c00c  mov 0xc52f4,r15
ram:0003c012  st.w r15,0x3ec[r29]
ram:0003c016  mov 0xa,r14
ram:0003c018  st.b r14,0x3e8[r29]
ram:0003c01c  mov 0xc52f4,r13
ram:0003c022  st.w r13,0x3f4[r29]
ram:0003c026  mov 0x5,r12
ram:0003c028  st.b r12,0x3f0[r29]
ram:0003c02c  mov 0xc52f4,r11
ram:0003c032  st.w r11,0x3fc[r29]
ram:0003c036  movea 0xfe,r0,r10
ram:0003c03a  st.b r10,0x3f8[r29]
ram:0003c03e  mov 0xc52f4,r17
ram:0003c044  st.w r17,0x404[r29]
ram:0003c048  movea 0xfd,r0,r16
ram:0003c04c  st.b r16,0x400[r29]
ram:0003c050  mov 0xc52f4,r15
ram:0003c056  st.w r15,0x40c[r29]
ram:0003c05a  movea 0xfc,r0,r14
ram:0003c05e  st.b r14,0x408[r29]
ram:0003c062  mov 0xc52f4,r13
ram:0003c068  st.w r13,0x414[r29]
ram:0003c06c  movea 0xfa,r0,r12
ram:0003c070  st.b r12,0x410[r29]
ram:0003c074  mov 0xc52f4,r11
ram:0003c07a  st.w r11,0x41c[r29]
ram:0003c07e  movea 0xc8,r0,r10
ram:0003c082  st.b r10,0x418[r29]
ram:0003c086  mov 0xc5ee8,r17
ram:0003c08c  st.w r17,0x41c[r29]
ram:0003c090  ld.bu 0x418[r29],r16
ram:0003c094  st.b r16,0x420[r29]
ram:0003c098  movea 0xbb8,r0,r15
ram:0003c09c  st.h r15,0x422[r29]
ram:0003c0a0  movea 0x420,r29,r13
ram:0003c0a4  addi 0x4,r13,r14
ram:0003c0a8  movea 0xb4,r0,r12
ram:0003c0ac  st.b r12,0x0[r14]
ram:0003c0b0  movea 0x420,r29,r10
ram:0003c0b4  addi 0x4,r10,r11
ram:0003c0b8  st.h r0,0x2[r11]
ram:0003c0bc  movea 0x420,r29,r16
ram:0003c0c0  addi 0x8,r16,r17
ram:0003c0c4  st.b r0,0x0[r17]
ram:0003c0c8  movea 0x420,r29,r14
ram:0003c0cc  addi 0x8,r14,r15
ram:0003c0d0  st.h r0,0x2[r15]
ram:0003c0d4  movea 0x420,r29,r12
ram:0003c0d8  addi 0xc,r12,r13
ram:0003c0dc  st.b r0,0x0[r13]
ram:0003c0e0  movea 0x420,r29,r10
ram:0003c0e4  addi 0xc,r10,r11
ram:0003c0e8  st.h r0,0x2[r11]
ram:0003c0ec  mov 0xc52f4,r17
ram:0003c0f2  st.w r17,0x434[r29]
ram:0003c0f6  movea 0xbe,r0,r16
ram:0003c0fa  st.b r16,0x430[r29]
ram:0003c0fe  mov 0xc52f4,r15
ram:0003c104  st.w r15,0x43c[r29]
ram:0003c108  movea 0xaa,r0,r14
ram:0003c10c  st.b r14,0x438[r29]
ram:0003c110  mov 0xc5ee8,r13
ram:0003c116  st.w r13,0x43c[r29]
ram:0003c11a  ld.bu 0x438[r29],r12
ram:0003c11e  st.b r12,0x440[r29]
ram:0003c122  movea 0x3e8,r0,r11
ram:0003c126  st.h r11,0x442[r29]
ram:0003c12a  movea 0x440,r29,r17
ram:0003c12e  addi 0x4,r17,r10
ram:0003c132  movea 0x82,r0,r16
ram:0003c136  st.b r16,0x0[r10]
ram:0003c13a  movea 0x440,r29,r14
ram:0003c13e  addi 0x4,r14,r15
ram:0003c142  movea 0x2710,r0,r13
ram:0003c146  st.h r13,0x2[r15]
ram:0003c14a  movea 0x440,r29,r11
ram:0003c14e  addi 0x8,r11,r12
ram:0003c152  movea 0x28,r0,r10
ram:0003c156  st.b r10,0x0[r12]
ram:0003c15a  movea 0x440,r29,r16
ram:0003c15e  addi 0x8,r16,r17
ram:0003c162  st.h r0,0x2[r17]
ram:0003c166  movea 0x440,r29,r14
ram:0003c16a  addi 0xc,r14,r15
ram:0003c16e  st.b r0,0x0[r15]
ram:0003c172  movea 0x440,r29,r12
ram:0003c176  addi 0xc,r12,r13
ram:0003c17a  st.h r0,0x2[r13]
ram:0003c17e  mov 0xc52f4,r11
ram:0003c184  st.w r11,0x454[r29]
ram:0003c188  movea 0xa0,r0,r10
ram:0003c18c  st.b r10,0x450[r29]
ram:0003c190  mov 0xc5ee8,r17
ram:0003c196  st.w r17,0x454[r29]
ram:0003c19a  ld.bu 0x450[r29],r16
ram:0003c19e  st.b r16,0x458[r29]
ram:0003c1a2  movea 0x1388,r0,r15
ram:0003c1a6  st.h r15,0x45a[r29]
ram:0003c1aa  movea 0x458,r29,r13
ram:0003c1ae  addi 0x4,r13,r14
ram:0003c1b2  movea 0x8c,r0,r12
ram:0003c1b6  st.b r12,0x0[r14]
ram:0003c1ba  movea 0x458,r29,r10
ram:0003c1be  addi 0x4,r10,r11
ram:0003c1c2  st.h r0,0x2[r11]
ram:0003c1c6  movea 0x458,r29,r16
ram:0003c1ca  addi 0x8,r16,r17
ram:0003c1ce  st.b r0,0x0[r17]
ram:0003c1d2  movea 0x458,r29,r14
ram:0003c1d6  addi 0x8,r14,r15
ram:0003c1da  st.h r0,0x2[r15]
ram:0003c1de  movea 0x458,r29,r12
ram:0003c1e2  addi 0xc,r12,r13
ram:0003c1e6  st.b r0,0x0[r13]
ram:0003c1ea  movea 0x458,r29,r10
ram:0003c1ee  addi 0xc,r10,r11
ram:0003c1f2  st.h r0,0x2[r11]
ram:0003c1f6  mov 0xc52f4,r17
ram:0003c1fc  st.w r17,0x46c[r29]
ram:0003c200  movea 0x96,r0,r16
ram:0003c204  st.b r16,0x468[r29]
ram:0003c208  mov 0xc52f4,r15
ram:0003c20e  st.w r15,0x474[r29]
ram:0003c212  movea 0x91,r0,r14
ram:0003c216  st.b r14,0x470[r29]
ram:0003c21a  mov 0xc52f4,r13
ram:0003c220  st.w r13,0x47c[r29]
ram:0003c224  movea 0x7d,r0,r12
ram:0003c228  st.b r12,0x478[r29]
ram:0003c22c  mov 0xc52f4,r11
ram:0003c232  st.w r11,0x484[r29]
ram:0003c236  movea 0x78,r0,r10
ram:0003c23a  st.b r10,0x480[r29]
ram:0003c23e  mov 0xc52f4,r17
ram:0003c244  st.w r17,0x48c[r29]
ram:0003c248  movea 0x6e,r0,r16
ram:0003c24c  st.b r16,0x488[r29]
ram:0003c250  mov 0xc52f4,r15
ram:0003c256  st.w r15,0x494[r29]
ram:0003c25a  movea 0x64,r0,r14
ram:0003c25e  st.b r14,0x490[r29]
ram:0003c262  mov 0xc52f4,r13
ram:0003c268  st.w r13,0x49c[r29]
ram:0003c26c  movea 0x5a,r0,r12
ram:0003c270  st.b r12,0x498[r29]
ram:0003c274  mov 0xc52f4,r11
ram:0003c27a  st.w r11,0x4a4[r29]
ram:0003c27e  movea 0x46,r0,r10
ram:0003c282  st.b r10,0x4a0[r29]
ram:0003c286  LAB_ram_0003c286: mov r29,r11
ram:0003c288  mov r11,r10
ram:0003c28a  ld.w 0x4[sp],lp
ram:0003c28e  ld.w 0x0[sp],r29
ram:0003c292  add 0x8,sp
ram:0003c294  jmp [lp]
*/
