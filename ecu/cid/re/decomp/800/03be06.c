// CPriorityHandling_ctor @ ram:0003be06  (1138 bytes)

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
    *(undefined **)(param_1 + 0x378) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x374) = 0xe6;
    *(undefined **)(param_1 + 0x380) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x37c) = 0xd2;
    *(undefined **)(param_1 + 0x388) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 900) = 200;
    *(undefined **)(param_1 + 0x388) = &DAT_ram_000c501c;
    *(undefined1 *)(param_1 + 0x38c) = *(undefined1 *)(param_1 + 900);
    *(undefined2 *)(param_1 + 0x38e) = 2000;
    *(undefined1 *)(param_1 + 0x390) = 0x96;
    *(undefined2 *)(param_1 + 0x392) = 10000;
    *(undefined1 *)(param_1 + 0x394) = 100;
    *(undefined2 *)(param_1 + 0x396) = 10000;
    *(undefined1 *)(param_1 + 0x398) = 0x19;
    *(undefined2 *)(param_1 + 0x39a) = 0;
    *(undefined **)(param_1 + 0x388) = &DAT_ram_000c503c;
    *(undefined2 *)(param_1 + 0x39c) = 10000;
    *(undefined **)(param_1 + 0x3a4) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3a0) = 0xbe;
    *(undefined **)(param_1 + 0x3a4) = &DAT_ram_000c501c;
    *(undefined1 *)(param_1 + 0x3a8) = *(undefined1 *)(param_1 + 0x3a0);
    *(undefined2 *)(param_1 + 0x3aa) = 14000;
    *(undefined1 *)(param_1 + 0x3ac) = 0x8c;
    *(undefined2 *)(param_1 + 0x3ae) = 0;
    *(undefined1 *)(param_1 + 0x3b0) = 0;
    *(undefined2 *)(param_1 + 0x3b2) = 0;
    *(undefined1 *)(param_1 + 0x3b4) = 0;
    *(undefined2 *)(param_1 + 0x3b6) = 0;
    *(undefined **)(param_1 + 0x3bc) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3b8) = 0xb9;
    *(undefined **)(param_1 + 0x3c4) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3c0) = 0xb4;
    *(undefined **)(param_1 + 0x3cc) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3c8) = 0x96;
    *(undefined **)(param_1 + 0x3d4) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3d0) = 0x8c;
    *(undefined **)(param_1 + 0x3dc) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3d8) = 100;
    *(undefined **)(param_1 + 0x3e4) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3e0) = 0x19;
    *(undefined **)(param_1 + 0x3ec) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 1000) = 10;
    *(undefined **)(param_1 + 0x3f4) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3f0) = 5;
    *(undefined **)(param_1 + 0x3fc) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x3f8) = 0xfe;
    *(undefined **)(param_1 + 0x404) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x400) = 0xfd;
    *(undefined **)(param_1 + 0x40c) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x408) = 0xfc;
    *(undefined **)(param_1 + 0x414) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x410) = 0xfa;
    *(undefined **)(param_1 + 0x41c) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x418) = 200;
    *(undefined **)(param_1 + 0x41c) = &DAT_ram_000c501c;
    *(undefined1 *)(param_1 + 0x420) = *(undefined1 *)(param_1 + 0x418);
    *(undefined2 *)(param_1 + 0x422) = 3000;
    *(undefined1 *)(param_1 + 0x424) = 0xb4;
    *(undefined2 *)(param_1 + 0x426) = 0;
    *(undefined1 *)(param_1 + 0x428) = 0;
    *(undefined2 *)(param_1 + 0x42a) = 0;
    *(undefined1 *)(param_1 + 0x42c) = 0;
    *(undefined2 *)(param_1 + 0x42e) = 0;
    *(undefined **)(param_1 + 0x434) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x430) = 0xbe;
    *(undefined **)(param_1 + 0x43c) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x438) = 0xaa;
    *(undefined **)(param_1 + 0x43c) = &DAT_ram_000c501c;
    *(undefined1 *)(param_1 + 0x440) = *(undefined1 *)(param_1 + 0x438);
    *(undefined2 *)(param_1 + 0x442) = 1000;
    *(undefined1 *)(param_1 + 0x444) = 0x82;
    *(undefined2 *)(param_1 + 0x446) = 10000;
    *(undefined1 *)(param_1 + 0x448) = 0x28;
    *(undefined2 *)(param_1 + 0x44a) = 0;
    *(undefined1 *)(param_1 + 0x44c) = 0;
    *(undefined2 *)(param_1 + 0x44e) = 0;
    *(undefined **)(param_1 + 0x454) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x450) = 0xa0;
    *(undefined **)(param_1 + 0x454) = &DAT_ram_000c501c;
    *(undefined1 *)(param_1 + 0x458) = *(undefined1 *)(param_1 + 0x450);
    *(undefined2 *)(param_1 + 0x45a) = 5000;
    *(undefined1 *)(param_1 + 0x45c) = 0x8c;
    *(undefined2 *)(param_1 + 0x45e) = 0;
    *(undefined1 *)(param_1 + 0x460) = 0;
    *(undefined2 *)(param_1 + 0x462) = 0;
    *(undefined1 *)(param_1 + 0x464) = 0;
    *(undefined2 *)(param_1 + 0x466) = 0;
    *(undefined **)(param_1 + 0x46c) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x468) = 0x96;
    *(undefined **)(param_1 + 0x474) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x470) = 0x91;
    *(undefined **)(param_1 + 0x47c) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x478) = 0x7d;
    *(undefined **)(param_1 + 0x484) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x480) = 0x78;
    *(undefined **)(param_1 + 0x48c) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x488) = 0x6e;
    *(undefined **)(param_1 + 0x494) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x490) = 100;
    *(undefined **)(param_1 + 0x49c) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x498) = 0x5a;
    *(undefined **)(param_1 + 0x4a4) = &DAT_ram_000c4428;
    *(undefined1 *)(param_1 + 0x4a0) = 0x46;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0003be06  add -0x8,sp
ram:0003be08  st.w lp,0x4[sp]
ram:0003be0c  st.w r29,0x0[sp]
ram:0003be10  mov r6,r29
ram:0003be12  cmp r0,r29
ram:0003be14  bne 0x0003be2a
ram:0003be16  movea 0x4a8,r0,r6
ram:0003be1a  jarl 0x000afbec,lp
ram:0003be1e  mov r10,r11
ram:0003be20  mov r11,r29
ram:0003be22  cmp r0,r29
ram:0003be24  bne 0x0003be2a
ram:0003be26  jr 0x0003c268
ram:0003be2a  LAB_ram_0003be2a: mov r29,r6
ram:0003be2c  mov 0x0,r7
ram:0003be2e  jarl 0x0003d962,lp
ram:0003be32  movea 0x198,r29,r6
ram:0003be36  mov 0x1,r7
ram:0003be38  jarl 0x0003d962,lp
ram:0003be3c  movea 0x338,r29,r6
ram:0003be40  jarl 0x00038494,lp
ram:0003be44  movea 0x34c,r29,r6
ram:0003be48  jarl 0x00038494,lp
ram:0003be4c  mov 0xc4428,r17
ram:0003be52  st.w r17,0x378[r29]
ram:0003be56  movea 0xe6,r0,r16
ram:0003be5a  st.b r16,0x374[r29]
ram:0003be5e  mov 0xc4428,r15
ram:0003be64  st.w r15,0x380[r29]
ram:0003be68  movea 0xd2,r0,r14
ram:0003be6c  st.b r14,0x37c[r29]
ram:0003be70  mov 0xc4428,r13
ram:0003be76  st.w r13,0x388[r29]
ram:0003be7a  movea 0xc8,r0,r12
ram:0003be7e  st.b r12,0x384[r29]
ram:0003be82  mov 0xc501c,r11
ram:0003be88  st.w r11,0x388[r29]
ram:0003be8c  ld.bu 0x384[r29],r10
ram:0003be90  st.b r10,0x38c[r29]
ram:0003be94  movea 0x7d0,r0,r17
ram:0003be98  st.h r17,0x38e[r29]
ram:0003be9c  movea 0x38c,r29,r15
ram:0003bea0  addi 0x4,r15,r16
ram:0003bea4  movea 0x96,r0,r14
ram:0003bea8  st.b r14,0x0[r16]
ram:0003beac  movea 0x38c,r29,r12
ram:0003beb0  addi 0x4,r12,r13
ram:0003beb4  movea 0x2710,r0,r11
ram:0003beb8  st.h r11,0x2[r13]
ram:0003bebc  movea 0x38c,r29,r17
ram:0003bec0  addi 0x8,r17,r10
ram:0003bec4  movea 0x64,r0,r16
ram:0003bec8  st.b r16,0x0[r10]
ram:0003becc  movea 0x38c,r29,r14
ram:0003bed0  addi 0x8,r14,r15
ram:0003bed4  movea 0x2710,r0,r13
ram:0003bed8  st.h r13,0x2[r15]
ram:0003bedc  movea 0x38c,r29,r11
ram:0003bee0  addi 0xc,r11,r12
ram:0003bee4  movea 0x19,r0,r10
ram:0003bee8  st.b r10,0x0[r12]
ram:0003beec  movea 0x38c,r29,r16
ram:0003bef0  addi 0xc,r16,r17
ram:0003bef4  st.h r0,0x2[r17]
ram:0003bef8  mov 0xc503c,r15
ram:0003befe  st.w r15,0x388[r29]
ram:0003bf02  movea 0x2710,r0,r14
ram:0003bf06  st.h r14,0x39c[r29]
ram:0003bf0a  mov 0xc4428,r13
ram:0003bf10  st.w r13,0x3a4[r29]
ram:0003bf14  movea 0xbe,r0,r12
ram:0003bf18  st.b r12,0x3a0[r29]
ram:0003bf1c  mov 0xc501c,r11
ram:0003bf22  st.w r11,0x3a4[r29]
ram:0003bf26  ld.bu 0x3a0[r29],r10
ram:0003bf2a  st.b r10,0x3a8[r29]
ram:0003bf2e  movea 0x36b0,r0,r17
ram:0003bf32  st.h r17,0x3aa[r29]
ram:0003bf36  movea 0x3a8,r29,r15
ram:0003bf3a  addi 0x4,r15,r16
ram:0003bf3e  movea 0x8c,r0,r14
ram:0003bf42  st.b r14,0x0[r16]
ram:0003bf46  movea 0x3a8,r29,r12
ram:0003bf4a  addi 0x4,r12,r13
ram:0003bf4e  st.h r0,0x2[r13]
ram:0003bf52  movea 0x3a8,r29,r10
ram:0003bf56  addi 0x8,r10,r11
ram:0003bf5a  st.b r0,0x0[r11]
ram:0003bf5e  movea 0x3a8,r29,r16
ram:0003bf62  addi 0x8,r16,r17
ram:0003bf66  st.h r0,0x2[r17]
ram:0003bf6a  movea 0x3a8,r29,r14
ram:0003bf6e  addi 0xc,r14,r15
ram:0003bf72  st.b r0,0x0[r15]
ram:0003bf76  movea 0x3a8,r29,r12
ram:0003bf7a  addi 0xc,r12,r13
ram:0003bf7e  st.h r0,0x2[r13]
ram:0003bf82  mov 0xc4428,r11
ram:0003bf88  st.w r11,0x3bc[r29]
ram:0003bf8c  movea 0xb9,r0,r10
ram:0003bf90  st.b r10,0x3b8[r29]
ram:0003bf94  mov 0xc4428,r17
ram:0003bf9a  st.w r17,0x3c4[r29]
ram:0003bf9e  movea 0xb4,r0,r16
ram:0003bfa2  st.b r16,0x3c0[r29]
ram:0003bfa6  mov 0xc4428,r15
ram:0003bfac  st.w r15,0x3cc[r29]
ram:0003bfb0  movea 0x96,r0,r14
ram:0003bfb4  st.b r14,0x3c8[r29]
ram:0003bfb8  mov 0xc4428,r13
ram:0003bfbe  st.w r13,0x3d4[r29]
ram:0003bfc2  movea 0x8c,r0,r12
ram:0003bfc6  st.b r12,0x3d0[r29]
ram:0003bfca  mov 0xc4428,r11
ram:0003bfd0  st.w r11,0x3dc[r29]
ram:0003bfd4  movea 0x64,r0,r10
ram:0003bfd8  st.b r10,0x3d8[r29]
ram:0003bfdc  mov 0xc4428,r17
ram:0003bfe2  st.w r17,0x3e4[r29]
ram:0003bfe6  movea 0x19,r0,r16
ram:0003bfea  st.b r16,0x3e0[r29]
ram:0003bfee  mov 0xc4428,r15
ram:0003bff4  st.w r15,0x3ec[r29]
ram:0003bff8  mov 0xa,r14
ram:0003bffa  st.b r14,0x3e8[r29]
ram:0003bffe  mov 0xc4428,r13
ram:0003c004  st.w r13,0x3f4[r29]
ram:0003c008  mov 0x5,r12
ram:0003c00a  st.b r12,0x3f0[r29]
ram:0003c00e  mov 0xc4428,r11
ram:0003c014  st.w r11,0x3fc[r29]
ram:0003c018  movea 0xfe,r0,r10
ram:0003c01c  st.b r10,0x3f8[r29]
ram:0003c020  mov 0xc4428,r17
ram:0003c026  st.w r17,0x404[r29]
ram:0003c02a  movea 0xfd,r0,r16
ram:0003c02e  st.b r16,0x400[r29]
ram:0003c032  mov 0xc4428,r15
ram:0003c038  st.w r15,0x40c[r29]
ram:0003c03c  movea 0xfc,r0,r14
ram:0003c040  st.b r14,0x408[r29]
ram:0003c044  mov 0xc4428,r13
ram:0003c04a  st.w r13,0x414[r29]
ram:0003c04e  movea 0xfa,r0,r12
ram:0003c052  st.b r12,0x410[r29]
ram:0003c056  mov 0xc4428,r11
ram:0003c05c  st.w r11,0x41c[r29]
ram:0003c060  movea 0xc8,r0,r10
ram:0003c064  st.b r10,0x418[r29]
ram:0003c068  mov 0xc501c,r17
ram:0003c06e  st.w r17,0x41c[r29]
ram:0003c072  ld.bu 0x418[r29],r16
ram:0003c076  st.b r16,0x420[r29]
ram:0003c07a  movea 0xbb8,r0,r15
ram:0003c07e  st.h r15,0x422[r29]
ram:0003c082  movea 0x420,r29,r13
ram:0003c086  addi 0x4,r13,r14
ram:0003c08a  movea 0xb4,r0,r12
ram:0003c08e  st.b r12,0x0[r14]
ram:0003c092  movea 0x420,r29,r10
ram:0003c096  addi 0x4,r10,r11
ram:0003c09a  st.h r0,0x2[r11]
ram:0003c09e  movea 0x420,r29,r16
ram:0003c0a2  addi 0x8,r16,r17
ram:0003c0a6  st.b r0,0x0[r17]
ram:0003c0aa  movea 0x420,r29,r14
ram:0003c0ae  addi 0x8,r14,r15
ram:0003c0b2  st.h r0,0x2[r15]
ram:0003c0b6  movea 0x420,r29,r12
ram:0003c0ba  addi 0xc,r12,r13
ram:0003c0be  st.b r0,0x0[r13]
ram:0003c0c2  movea 0x420,r29,r10
ram:0003c0c6  addi 0xc,r10,r11
ram:0003c0ca  st.h r0,0x2[r11]
ram:0003c0ce  mov 0xc4428,r17
ram:0003c0d4  st.w r17,0x434[r29]
ram:0003c0d8  movea 0xbe,r0,r16
ram:0003c0dc  st.b r16,0x430[r29]
ram:0003c0e0  mov 0xc4428,r15
ram:0003c0e6  st.w r15,0x43c[r29]
ram:0003c0ea  movea 0xaa,r0,r14
ram:0003c0ee  st.b r14,0x438[r29]
ram:0003c0f2  mov 0xc501c,r13
ram:0003c0f8  st.w r13,0x43c[r29]
ram:0003c0fc  ld.bu 0x438[r29],r12
ram:0003c100  st.b r12,0x440[r29]
ram:0003c104  movea 0x3e8,r0,r11
ram:0003c108  st.h r11,0x442[r29]
ram:0003c10c  movea 0x440,r29,r17
ram:0003c110  addi 0x4,r17,r10
ram:0003c114  movea 0x82,r0,r16
ram:0003c118  st.b r16,0x0[r10]
ram:0003c11c  movea 0x440,r29,r14
ram:0003c120  addi 0x4,r14,r15
ram:0003c124  movea 0x2710,r0,r13
ram:0003c128  st.h r13,0x2[r15]
ram:0003c12c  movea 0x440,r29,r11
ram:0003c130  addi 0x8,r11,r12
ram:0003c134  movea 0x28,r0,r10
ram:0003c138  st.b r10,0x0[r12]
ram:0003c13c  movea 0x440,r29,r16
ram:0003c140  addi 0x8,r16,r17
ram:0003c144  st.h r0,0x2[r17]
ram:0003c148  movea 0x440,r29,r14
ram:0003c14c  addi 0xc,r14,r15
ram:0003c150  st.b r0,0x0[r15]
ram:0003c154  movea 0x440,r29,r12
ram:0003c158  addi 0xc,r12,r13
ram:0003c15c  st.h r0,0x2[r13]
ram:0003c160  mov 0xc4428,r11
ram:0003c166  st.w r11,0x454[r29]
ram:0003c16a  movea 0xa0,r0,r10
ram:0003c16e  st.b r10,0x450[r29]
ram:0003c172  mov 0xc501c,r17
ram:0003c178  st.w r17,0x454[r29]
ram:0003c17c  ld.bu 0x450[r29],r16
ram:0003c180  st.b r16,0x458[r29]
ram:0003c184  movea 0x1388,r0,r15
ram:0003c188  st.h r15,0x45a[r29]
ram:0003c18c  movea 0x458,r29,r13
ram:0003c190  addi 0x4,r13,r14
ram:0003c194  movea 0x8c,r0,r12
ram:0003c198  st.b r12,0x0[r14]
ram:0003c19c  movea 0x458,r29,r10
ram:0003c1a0  addi 0x4,r10,r11
ram:0003c1a4  st.h r0,0x2[r11]
ram:0003c1a8  movea 0x458,r29,r16
ram:0003c1ac  addi 0x8,r16,r17
ram:0003c1b0  st.b r0,0x0[r17]
ram:0003c1b4  movea 0x458,r29,r14
ram:0003c1b8  addi 0x8,r14,r15
ram:0003c1bc  st.h r0,0x2[r15]
ram:0003c1c0  movea 0x458,r29,r12
ram:0003c1c4  addi 0xc,r12,r13
ram:0003c1c8  st.b r0,0x0[r13]
ram:0003c1cc  movea 0x458,r29,r10
ram:0003c1d0  addi 0xc,r10,r11
ram:0003c1d4  st.h r0,0x2[r11]
ram:0003c1d8  mov 0xc4428,r17
ram:0003c1de  st.w r17,0x46c[r29]
ram:0003c1e2  movea 0x96,r0,r16
ram:0003c1e6  st.b r16,0x468[r29]
ram:0003c1ea  mov 0xc4428,r15
ram:0003c1f0  st.w r15,0x474[r29]
ram:0003c1f4  movea 0x91,r0,r14
ram:0003c1f8  st.b r14,0x470[r29]
ram:0003c1fc  mov 0xc4428,r13
ram:0003c202  st.w r13,0x47c[r29]
ram:0003c206  movea 0x7d,r0,r12
ram:0003c20a  st.b r12,0x478[r29]
ram:0003c20e  mov 0xc4428,r11
ram:0003c214  st.w r11,0x484[r29]
ram:0003c218  movea 0x78,r0,r10
ram:0003c21c  st.b r10,0x480[r29]
ram:0003c220  mov 0xc4428,r17
ram:0003c226  st.w r17,0x48c[r29]
ram:0003c22a  movea 0x6e,r0,r16
ram:0003c22e  st.b r16,0x488[r29]
ram:0003c232  mov 0xc4428,r15
ram:0003c238  st.w r15,0x494[r29]
ram:0003c23c  movea 0x64,r0,r14
ram:0003c240  st.b r14,0x490[r29]
ram:0003c244  mov 0xc4428,r13
ram:0003c24a  st.w r13,0x49c[r29]
ram:0003c24e  movea 0x5a,r0,r12
ram:0003c252  st.b r12,0x498[r29]
ram:0003c256  mov 0xc4428,r11
ram:0003c25c  st.w r11,0x4a4[r29]
ram:0003c260  movea 0x46,r0,r10
ram:0003c264  st.b r10,0x4a0[r29]
ram:0003c268  LAB_ram_0003c268: mov r29,r11
ram:0003c26a  mov r11,r10
ram:0003c26c  ld.w 0x4[sp],lp
ram:0003c270  ld.w 0x0[sp],r29
ram:0003c274  add 0x8,sp
ram:0003c276  jmp [lp]
*/
