// Gateway_Handle4e0 @ ram:0009f912  (336 bytes)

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
  DAT_ram_010d4a66 = DAT_ram_010d4a66 & 0xbf | (bStack_6 & 1) << 6;
  il_send(0x16);
  sig_4e0_b2_4(&uStack_7,&bStack_6);
  DAT_ram_010d4a64 = DAT_ram_010d4a64 & 0xfb | (bStack_6 & 1) << 2;
  il_send(0x16);
  sig_4e0_b2_4(&uStack_5,&bStack_6);
  DAT_ram_010d4a64 = DAT_ram_010d4a64 & 0xf7 | (bStack_6 & 1) << 3;
  il_send(0x16);
  DAT_ram_010d4a64 = DAT_ram_010d4a64 & 0xcf | (DAT_ram_010d4ace & 3) << 4;
  il_send(0x16);
  raw_ls_400_b0_1_set(DAT_ram_010d4acf,(DAT_ram_010d4acd & 4) == 0);
  il_send(0x16);
  DAT_ram_010d4a64 = DAT_ram_010d4a64 & 0xfd | (DAT_ram_010d4ad0 != '\0') << 1;
  il_send(0x16);
  uVar1 = raw_4e0_b5_6_get();
  raw_ls_400_b3_4_set(uVar1);
  il_send(0x16);
  return;
}


/* ---- disassembly ----
ram:0009f912  add -0x8,sp
ram:0009f914  st.w lp,0x4[sp]
ram:0009f918  movea 0x0,sp,r6
ram:0009f91c  movea 0x2,sp,r7
ram:0009f920  jarl 0x0002ad4e,lp
ram:0009f924  ld.bu 0x2[sp],r17
ram:0009f928  movhi 0x10d,r0,r16
ram:0009f92c  ld.b 0x4a66[r16],r16
ram:0009f930  movea 0xbf,r0,r18
ram:0009f934  and r18,r16
ram:0009f936  andi 0x1,r17,r15
ram:0009f93a  shl 0x6,r15
ram:0009f93c  or r15,r16
ram:0009f93e  movhi 0x10d,r0,r1
ram:0009f942  st.b r16,0x4a66[r1]
ram:0009f946  movea 0x16,r0,r6
ram:0009f94a  jarl 0x0001214c,lp
ram:0009f94e  movea 0x1,sp,r6
ram:0009f952  movea 0x2,sp,r7
ram:0009f956  jarl 0x0002adfe,lp
ram:0009f95a  ld.bu 0x2[sp],r14
ram:0009f95e  movhi 0x10d,r0,r13
ram:0009f962  ld.b 0x4a64[r13],r13
ram:0009f966  movea 0xfb,r0,r18
ram:0009f96a  and r18,r13
ram:0009f96c  andi 0x1,r14,r12
ram:0009f970  shl 0x2,r12
ram:0009f972  or r12,r13
ram:0009f974  movhi 0x10d,r0,r1
ram:0009f978  st.b r13,0x4a64[r1]
ram:0009f97c  movea 0x16,r0,r6
ram:0009f980  jarl 0x0001214c,lp
ram:0009f984  movea 0x3,sp,r6
ram:0009f988  movea 0x2,sp,r7
ram:0009f98c  jarl 0x0002adfe,lp
ram:0009f990  ld.bu 0x2[sp],r11
ram:0009f994  movhi 0x10d,r0,r10
ram:0009f998  ld.b 0x4a64[r10],r10
ram:0009f99c  movea 0xf7,r0,r18
ram:0009f9a0  and r18,r10
ram:0009f9a2  andi 0x1,r11,r17
ram:0009f9a6  shl 0x3,r17
ram:0009f9a8  or r17,r10
ram:0009f9aa  movhi 0x10d,r0,r1
ram:0009f9ae  st.b r10,0x4a64[r1]
ram:0009f9b2  movea 0x16,r0,r6
ram:0009f9b6  jarl 0x0001214c,lp
ram:0009f9ba  movhi 0x10d,r0,r16
ram:0009f9be  ld.b 0x4ace[r16],r16
ram:0009f9c2  andi 0x3,r16,r16
ram:0009f9c6  movhi 0x10d,r0,r15
ram:0009f9ca  ld.b 0x4a64[r15],r15
ram:0009f9ce  movea 0xcf,r0,r18
ram:0009f9d2  and r18,r15
ram:0009f9d4  andi 0x3,r16,r14
ram:0009f9d8  shl 0x4,r14
ram:0009f9da  or r14,r15
ram:0009f9dc  movhi 0x10d,r0,r1
ram:0009f9e0  st.b r15,0x4a64[r1]
ram:0009f9e4  movea 0x16,r0,r6
ram:0009f9e8  jarl 0x0001214c,lp
ram:0009f9ec  movhi 0x10d,r0,r10
ram:0009f9f0  ld.bu 0x4acf[r10],r10
ram:0009f9f4  mov r10,r13
ram:0009f9f6  mov r13,r6
ram:0009f9f8  movhi 0x10d,r0,r1
ram:0009f9fc  tst1 0x2,0x4acd[r1]
ram:0009fa00  setfe r10
ram:0009fa04  mov r10,r12
ram:0009fa06  mov r12,r7
ram:0009fa08  jarl 0x00019ac4,lp
ram:0009fa0c  movea 0x16,r0,r6
ram:0009fa10  jarl 0x0001214c,lp
ram:0009fa14  movhi 0x10d,r0,r10
ram:0009fa18  ld.bu 0x4ad0[r10],r10
ram:0009fa1c  cmp r0,r10
ram:0009fa1e  setfne r11
ram:0009fa22  movhi 0x10d,r0,r17
ram:0009fa26  ld.b 0x4a64[r17],r17
ram:0009fa2a  movea 0xfd,r0,r18
ram:0009fa2e  and r18,r17
ram:0009fa30  andi 0x1,r11,r16
ram:0009fa34  shl 0x1,r16
ram:0009fa36  or r16,r17
ram:0009fa38  movhi 0x10d,r0,r1
ram:0009fa3c  st.b r17,0x4a64[r1]
ram:0009fa40  movea 0x16,r0,r6
ram:0009fa44  jarl 0x0001214c,lp
ram:0009fa48  jarl 0x00019dce,lp
ram:0009fa4c  mov r10,r6
ram:0009fa4e  jarl 0x00019b1a,lp
ram:0009fa52  movea 0x16,r0,r6
ram:0009fa56  jarl 0x0001214c,lp
ram:0009fa5a  ld.w 0x4[sp],lp
ram:0009fa5e  add 0x8,sp
ram:0009fa60  jmp [lp]
*/
