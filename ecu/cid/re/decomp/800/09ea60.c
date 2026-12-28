// Gateway_Handle4e0 @ ram:0009ea60  (336 bytes)

/* Module presence and status of the display itself; inferred: read in the code, not tried in the
   emulator */

void Gateway_Handle4e0(void)

{
  undefined4 uVar1;
  undefined1 uStack_8;
  undefined1 uStack_7;
  byte bStack_6;
  undefined1 uStack_5;
  
  sig_4e0_b1_5(&uStack_8,&bStack_6);
  DAT_ram_010d413e = DAT_ram_010d413e & 0xbf | (bStack_6 & 1) << 6;
  il_send(0x16);
  sig_4e0_b2_4(&uStack_7,&bStack_6);
  DAT_ram_010d413c = DAT_ram_010d413c & 0xfb | (bStack_6 & 1) << 2;
  il_send(0x16);
  sig_4e0_b2_4(&uStack_5,&bStack_6);
  DAT_ram_010d413c = DAT_ram_010d413c & 0xf7 | (bStack_6 & 1) << 3;
  il_send(0x16);
  DAT_ram_010d413c = DAT_ram_010d413c & 0xcf | (DAT_ram_010d41a6 & 3) << 4;
  il_send(0x16);
  raw_ls_400_b0_1_set(DAT_ram_010d41a7,(DAT_ram_010d41a5 & 4) == 0);
  il_send(0x16);
  DAT_ram_010d413c = DAT_ram_010d413c & 0xfd | (DAT_ram_010d41a8 != '\0') << 1;
  il_send(0x16);
  uVar1 = raw_4e0_b5_6_get();
  raw_ls_400_b3_4_set(uVar1);
  il_send(0x16);
  return;
}


/* ---- disassembly ----
ram:0009ea60  add -0x8,sp
ram:0009ea62  st.w lp,0x4[sp]
ram:0009ea66  movea 0x0,sp,r6
ram:0009ea6a  movea 0x2,sp,r7
ram:0009ea6e  jarl 0x0002ad3c,lp
ram:0009ea72  ld.bu 0x2[sp],r17
ram:0009ea76  movhi 0x10d,r0,r16
ram:0009ea7a  ld.b 0x413e[r16],r16
ram:0009ea7e  movea 0xbf,r0,r18
ram:0009ea82  and r18,r16
ram:0009ea84  andi 0x1,r17,r15
ram:0009ea88  shl 0x6,r15
ram:0009ea8a  or r15,r16
ram:0009ea8c  movhi 0x10d,r0,r1
ram:0009ea90  st.b r16,0x413e[r1]
ram:0009ea94  movea 0x16,r0,r6
ram:0009ea98  jarl 0x0001214c,lp
ram:0009ea9c  movea 0x1,sp,r6
ram:0009eaa0  movea 0x2,sp,r7
ram:0009eaa4  jarl 0x0002adec,lp
ram:0009eaa8  ld.bu 0x2[sp],r14
ram:0009eaac  movhi 0x10d,r0,r13
ram:0009eab0  ld.b 0x413c[r13],r13
ram:0009eab4  movea 0xfb,r0,r18
ram:0009eab8  and r18,r13
ram:0009eaba  andi 0x1,r14,r12
ram:0009eabe  shl 0x2,r12
ram:0009eac0  or r12,r13
ram:0009eac2  movhi 0x10d,r0,r1
ram:0009eac6  st.b r13,0x413c[r1]
ram:0009eaca  movea 0x16,r0,r6
ram:0009eace  jarl 0x0001214c,lp
ram:0009ead2  movea 0x3,sp,r6
ram:0009ead6  movea 0x2,sp,r7
ram:0009eada  jarl 0x0002adec,lp
ram:0009eade  ld.bu 0x2[sp],r11
ram:0009eae2  movhi 0x10d,r0,r10
ram:0009eae6  ld.b 0x413c[r10],r10
ram:0009eaea  movea 0xf7,r0,r18
ram:0009eaee  and r18,r10
ram:0009eaf0  andi 0x1,r11,r17
ram:0009eaf4  shl 0x3,r17
ram:0009eaf6  or r17,r10
ram:0009eaf8  movhi 0x10d,r0,r1
ram:0009eafc  st.b r10,0x413c[r1]
ram:0009eb00  movea 0x16,r0,r6
ram:0009eb04  jarl 0x0001214c,lp
ram:0009eb08  movhi 0x10d,r0,r16
ram:0009eb0c  ld.b 0x41a6[r16],r16
ram:0009eb10  andi 0x3,r16,r16
ram:0009eb14  movhi 0x10d,r0,r15
ram:0009eb18  ld.b 0x413c[r15],r15
ram:0009eb1c  movea 0xcf,r0,r18
ram:0009eb20  and r18,r15
ram:0009eb22  andi 0x3,r16,r14
ram:0009eb26  shl 0x4,r14
ram:0009eb28  or r14,r15
ram:0009eb2a  movhi 0x10d,r0,r1
ram:0009eb2e  st.b r15,0x413c[r1]
ram:0009eb32  movea 0x16,r0,r6
ram:0009eb36  jarl 0x0001214c,lp
ram:0009eb3a  movhi 0x10d,r0,r10
ram:0009eb3e  ld.bu 0x41a7[r10],r10
ram:0009eb42  mov r10,r13
ram:0009eb44  mov r13,r6
ram:0009eb46  movhi 0x10d,r0,r1
ram:0009eb4a  tst1 0x2,0x41a5[r1]
ram:0009eb4e  setfe r10
ram:0009eb52  mov r10,r12
ram:0009eb54  mov r12,r7
ram:0009eb56  jarl 0x00019ac4,lp
ram:0009eb5a  movea 0x16,r0,r6
ram:0009eb5e  jarl 0x0001214c,lp
ram:0009eb62  movhi 0x10d,r0,r10
ram:0009eb66  ld.bu 0x41a8[r10],r10
ram:0009eb6a  cmp r0,r10
ram:0009eb6c  setfne r11
ram:0009eb70  movhi 0x10d,r0,r17
ram:0009eb74  ld.b 0x413c[r17],r17
ram:0009eb78  movea 0xfd,r0,r18
ram:0009eb7c  and r18,r17
ram:0009eb7e  andi 0x1,r11,r16
ram:0009eb82  shl 0x1,r16
ram:0009eb84  or r16,r17
ram:0009eb86  movhi 0x10d,r0,r1
ram:0009eb8a  st.b r17,0x413c[r1]
ram:0009eb8e  movea 0x16,r0,r6
ram:0009eb92  jarl 0x0001214c,lp
ram:0009eb96  jarl 0x00019dce,lp
ram:0009eb9a  mov r10,r6
ram:0009eb9c  jarl 0x00019b1a,lp
ram:0009eba0  movea 0x16,r0,r6
ram:0009eba4  jarl 0x0001214c,lp
ram:0009eba8  ld.w 0x4[sp],lp
ram:0009ebac  add 0x8,sp
ram:0009ebae  jmp [lp]
*/
