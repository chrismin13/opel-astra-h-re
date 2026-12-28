// FUN_ram_000130ca @ ram:000130ca  (1048 bytes)

void FUN_ram_000130ca(void)

{
  byte bVar1;
  uint uVar2;
  
  DAT_ram_01003114 = DAT_ram_01003114 | 0x40;
  bVar1 = DAT_ram_01003111 & 0xf7;
  DAT_ram_01003111 = bVar1 | 0x40;
  if ((DAT_ram_01044ea4 & 0x20) == 0) {
    DAT_ram_01003112 = DAT_ram_01003112 & 0xfd;
  }
  else {
    DAT_ram_01003112 = DAT_ram_01003112 | 2;
  }
  DAT_ram_01003112 =
       DAT_ram_01003112 & 0xfb |
       (byte)(((uint)((int)(char)DAT_ram_01003112 << 0x1d | (int)(char)DAT_ram_01044ea4 << 0x1a) >>
              0x1f) << 2);
  if ((DAT_ram_01003120 & (&DAT_ram_000c0a7a)[DAT_ram_01044ea0 & 0xf]) != 0) {
    DAT_ram_01003120 = DAT_ram_01003120 & ~(&DAT_ram_000c0a7a)[DAT_ram_01044ea0 & 0xf];
  }
  if ((DAT_ram_01003122 & (&DAT_ram_000c0a7a)[DAT_ram_01044ea0 & 0xf]) != 0) {
    DAT_ram_01003122 = DAT_ram_01003122 & ~(&DAT_ram_000c0a7a)[DAT_ram_01044ea0 & 0xf];
  }
  if ((DAT_ram_01044ea0 & 0xf) != 6) {
    if (DAT_ram_01003127 != '\0') {
      DAT_ram_01003127 = DAT_ram_01003127 + -1;
    }
    DAT_ram_01003111 = bVar1 | 0x60;
  }
  if (((int)(uint)DAT_ram_01044ea0 >> 4 == 6) &&
     (((DAT_ram_01003113 & 0x80) == 0 ||
      ((int)(uint)DAT_ram_01044ea0 >> 4 != (DAT_ram_01044ea0 & 0xf))))) {
    DAT_ram_01003111 = DAT_ram_01003111 | 1;
    DAT_ram_01003110 = DAT_ram_01003110 & 0x7f;
  }
  else {
    DAT_ram_01003111 = DAT_ram_01003111 & 0xfe;
    DAT_ram_01003110 = DAT_ram_01003110 | 0x80;
  }
  DAT_ram_0100311a = (ushort)DAT_ram_01044ea1 * 0x100 + (ushort)DAT_ram_01044ea2;
  if ((DAT_ram_01044ea4 & 0xf) == 2) {
    DAT_ram_0100312c = (ushort)DAT_ram_01044ea5 * 0x100 + (ushort)DAT_ram_01044ea6;
    DAT_ram_01003128 = DAT_ram_01044ea7;
    FUN_ram_0000a004(DAT_ram_0100312c);
  }
  if ((DAT_ram_01044ea4 & 0xf) == 4) {
    DAT_ram_01003119 = DAT_ram_01044ea7;
  }
  if (((DAT_ram_01044ea4 & 0xf) == 1) &&
     (((ushort)DAT_ram_01044ea5 * 0x100 + (ushort)DAT_ram_01044ea6 & DAT_ram_000c0a86) != 0)) {
    DAT_ram_01003111 = DAT_ram_01003111 | 0x10;
    DAT_ram_01003118 = 3;
  }
  if ((DAT_ram_01044ea4 & 0xf) == 1) {
    uVar2 = 0;
    do {
      if ((1 << (uVar2 & 0x1f) & (uint)DAT_ram_01044ea7) != 0) {
        DAT_ram_01003108 = DAT_ram_01003108 | (byte)(1 << (uVar2 & 0x1f));
        (&DAT_ram_010030fc)[uVar2] = 3;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 4);
  }
  if (((DAT_ram_0100311a & DAT_ram_000c0a86) == 0) && ((DAT_ram_01003110 & 1) == 0)) {
    if ((DAT_ram_01003113 & 0x80) == 0) {
      DAT_ram_01003111 = DAT_ram_01003111 | 2;
    }
    else {
      DAT_ram_01003110 = DAT_ram_01003110 | 0x20;
    }
  }
  else {
    DAT_ram_01003110 = DAT_ram_01003110 & 0xdf;
    DAT_ram_01003111 = DAT_ram_01003111 & 0xfd;
  }
  DAT_ram_01003126 = 3;
  DAT_ram_01003112 = DAT_ram_01003112 & 0xbf;
  DAT_ram_010030f8 = DAT_ram_010030f8 & 0xfb;
  if ((uint)DAT_ram_01045a26 != -(((int)(char)DAT_ram_01003111 << 0x1b) >> 0x1f)) {
    FUN_ram_0000a0d6((DAT_ram_01003111 & 0x1f) >> 4);
    DAT_ram_01045a26 = (byte)(((uint)DAT_ram_01003111 << 0x1b) >> 0x1f);
  }
  if (DAT_ram_01003109 != DAT_ram_01003108) {
    FUN_ram_000244a2(DAT_ram_01003108);
    DAT_ram_01003109 = DAT_ram_01003108;
  }
  return;
}


/* ---- disassembly ----
ram:000130ca  add -0x4,sp
ram:000130cc  st.w lp,0x0[sp]
ram:000130d0  movhi 0x100,r0,r1
ram:000130d4  set1 0x6,0x3114[r1]
ram:000130d8  movhi 0x100,r0,r1
ram:000130dc  set1 0x6,0x3111[r1]
ram:000130e0  movhi 0x100,r0,r1
ram:000130e4  clr1 0x3,0x3111[r1]
ram:000130e8  movhi 0x104,r0,r1
ram:000130ec  tst1 0x5,0x4ea4[r1]
ram:000130f0  be 0x000130fc
ram:000130f2  movhi 0x100,r0,r1
ram:000130f6  set1 0x1,0x3112[r1]
ram:000130fa  br 0x00013104
ram:000130fc  LAB_ram_000130fc: movhi 0x100,r0,r1
ram:00013100  clr1 0x1,0x3112[r1]
ram:00013104  LAB_ram_00013104: movhi 0x104,r0,r17
ram:00013108  ld.b 0x4ea4[r17],r17
ram:0001310c  shl 0x1a,r17
ram:0001310e  shr 0x1f,r17
ram:00013110  mov r17,r16
ram:00013112  mov 0x1003110,r10
ram:00013118  ld.b 0x2[r10],r15
ram:0001311c  shl 0x1d,r15
ram:0001311e  shr 0x1f,r15
ram:00013120  or r16,r15
ram:00013122  ld.b 0x2[r10],r14
ram:00013126  movea 0xfb,r0,r18
ram:0001312a  and r18,r14
ram:0001312c  andi 0x1,r15,r13
ram:00013130  shl 0x2,r13
ram:00013132  or r13,r14
ram:00013134  st.b r14,0x2[r10]
ram:00013138  movhi 0x104,r0,r12
ram:0001313c  ld.bu 0x4ea0[r12],r12
ram:00013140  andi 0xf,r12,r11
ram:00013144  mov r11,r17
ram:00013146  shl 0x1,r17
ram:00013148  mov r17,r10
ram:0001314a  mov 0xc0a7a,r15
ram:00013150  mov r10,r16
ram:00013152  add r15,r16
ram:00013154  ld.hu 0x0[r16],r14
ram:00013158  movhi 0x100,r0,r13
ram:0001315c  ld.hu 0x3120[r13],r13
ram:00013160  mov r13,r12
ram:00013162  and r14,r12
ram:00013164  cmp r0,r12
ram:00013166  be 0x0001319a
ram:00013168  movhi 0x104,r0,r11
ram:0001316c  ld.bu 0x4ea0[r11],r11
ram:00013170  andi 0xf,r11,r10
ram:00013174  mov r10,r16
ram:00013176  shl 0x1,r16
ram:00013178  mov r16,r17
ram:0001317a  mov 0xc0a7a,r14
ram:00013180  mov r17,r15
ram:00013182  add r14,r15
ram:00013184  ld.hu 0x0[r15],r13
ram:00013188  not r13,r12
ram:0001318a  mov 0x1003110,r10
ram:00013190  ld.hu 0x10[r10],r11
ram:00013194  and r12,r11
ram:00013196  st.h r11,0x10[r10]
ram:0001319a  LAB_ram_0001319a: movhi 0x104,r0,r10
ram:0001319e  ld.bu 0x4ea0[r10],r10
ram:000131a2  andi 0xf,r10,r17
ram:000131a6  mov r17,r15
ram:000131a8  shl 0x1,r15
ram:000131aa  mov r15,r16
ram:000131ac  mov 0xc0a7a,r13
ram:000131b2  mov r16,r14
ram:000131b4  add r13,r14
ram:000131b6  ld.hu 0x0[r14],r12
ram:000131ba  movhi 0x100,r0,r11
ram:000131be  ld.hu 0x3122[r11],r11
ram:000131c2  mov r11,r10
ram:000131c4  and r12,r10
ram:000131c6  cmp r0,r10
ram:000131c8  be 0x000131fc
ram:000131ca  movhi 0x104,r0,r17
ram:000131ce  ld.bu 0x4ea0[r17],r17
ram:000131d2  andi 0xf,r17,r16
ram:000131d6  mov r16,r14
ram:000131d8  shl 0x1,r14
ram:000131da  mov r14,r15
ram:000131dc  mov 0xc0a7a,r12
ram:000131e2  mov r15,r13
ram:000131e4  add r12,r13
ram:000131e6  ld.hu 0x0[r13],r11
ram:000131ea  not r11,r10
ram:000131ec  mov 0x1003110,r11
ram:000131f2  ld.hu 0x12[r11],r17
ram:000131f6  and r10,r17
ram:000131f8  st.h r17,0x12[r11]
ram:000131fc  LAB_ram_000131fc: movhi 0x104,r0,r16
ram:00013200  ld.bu 0x4ea0[r16],r16
ram:00013204  andi 0xf,r16,r15
ram:00013208  cmp 0x6,r15
ram:0001320a  be 0x00013230
ram:0001320c  movhi 0x100,r0,r14
ram:00013210  ld.bu 0x3127[r14],r14
ram:00013214  cmp r0,r14
ram:00013216  be 0x00013228
ram:00013218  mov 0x1003110,r10
ram:0001321e  ld.bu 0x17[r10],r13
ram:00013222  add -0x1,r13
ram:00013224  st.b r13,0x17[r10]
ram:00013228  LAB_ram_00013228: movhi 0x100,r0,r1
ram:0001322c  set1 0x5,0x3111[r1]
ram:00013230  LAB_ram_00013230: movhi 0x104,r0,r12
ram:00013234  ld.bu 0x4ea0[r12],r12
ram:00013238  mov r12,r11
ram:0001323a  sar 0x4,r11
ram:0001323c  andi 0xf,r11,r10
ram:00013240  cmp 0x6,r10
ram:00013242  bne 0x00013280
ram:00013244  movhi 0x100,r0,r1
ram:00013248  tst1 0x7,0x3113[r1]
ram:0001324c  be 0x0001326e
ram:0001324e  movhi 0x104,r0,r17
ram:00013252  ld.bu 0x4ea0[r17],r17
ram:00013256  mov r17,r16
ram:00013258  sar 0x4,r16
ram:0001325a  andi 0xf,r16,r15
ram:0001325e  movhi 0x104,r0,r14
ram:00013262  ld.bu 0x4ea0[r14],r14
ram:00013266  andi 0xf,r14,r13
ram:0001326a  cmp r13,r15
ram:0001326c  be 0x00013280
ram:0001326e  LAB_ram_0001326e: movhi 0x100,r0,r1
ram:00013272  set1 0x0,0x3111[r1]
ram:00013276  movhi 0x100,r0,r1
ram:0001327a  clr1 0x7,0x3110[r1]
ram:0001327e  br 0x00013290
ram:00013280  LAB_ram_00013280: movhi 0x100,r0,r1
ram:00013284  clr1 0x0,0x3111[r1]
ram:00013288  movhi 0x100,r0,r1
ram:0001328c  set1 0x7,0x3110[r1]
ram:00013290  LAB_ram_00013290: movhi 0x104,r0,r12
ram:00013294  ld.bu 0x4ea2[r12],r12
ram:00013298  mov r12,r11
ram:0001329a  movhi 0x104,r0,r10
ram:0001329e  ld.bu 0x4ea1[r10],r10
ram:000132a2  mov r10,r17
ram:000132a4  mov r17,r16
ram:000132a6  shl 0x8,r16
ram:000132a8  mov r16,r15
ram:000132aa  add r11,r15
ram:000132ac  mov r15,r14
ram:000132ae  zxh r14
ram:000132b0  movhi 0x100,r0,r1
ram:000132b4  st.h r14,0x311a[r1]
ram:000132b8  movhi 0x104,r0,r13
ram:000132bc  ld.b 0x4ea4[r13],r13
ram:000132c0  andi 0xf,r13,r13
ram:000132c4  cmp 0x2,r13
ram:000132c6  bne 0x0001330e
ram:000132c8  movhi 0x104,r0,r12
ram:000132cc  ld.bu 0x4ea6[r12],r12
ram:000132d0  mov r12,r11
ram:000132d2  movhi 0x104,r0,r10
ram:000132d6  ld.bu 0x4ea5[r10],r10
ram:000132da  mov r10,r17
ram:000132dc  mov r17,r16
ram:000132de  shl 0x8,r16
ram:000132e0  mov r16,r15
ram:000132e2  add r11,r15
ram:000132e4  mov r15,r14
ram:000132e6  zxh r14
ram:000132e8  movhi 0x100,r0,r1
ram:000132ec  st.h r14,0x312c[r1]
ram:000132f0  movhi 0x104,r0,r13
ram:000132f4  ld.bu 0x4ea7[r13],r13
ram:000132f8  movhi 0x100,r0,r1
ram:000132fc  st.b r13,0x3128[r1]
ram:00013300  movhi 0x100,r0,r12
ram:00013304  ld.hu 0x312c[r12],r12
ram:00013308  mov r12,r6
ram:0001330a  jarl 0x0000a004,lp
ram:0001330e  LAB_ram_0001330e: movhi 0x104,r0,r11
ram:00013312  ld.b 0x4ea4[r11],r11
ram:00013316  andi 0xf,r11,r11
ram:0001331a  cmp 0x4,r11
ram:0001331c  bne 0x0001332e
ram:0001331e  movhi 0x104,r0,r10
ram:00013322  ld.bu 0x4ea7[r10],r10
ram:00013326  movhi 0x100,r0,r1
ram:0001332a  st.b r10,0x3119[r1]
ram:0001332e  LAB_ram_0001332e: movhi 0x104,r0,r17
ram:00013332  ld.b 0x4ea4[r17],r17
ram:00013336  andi 0xf,r17,r17
ram:0001333a  cmp 0x1,r17
ram:0001333c  bne 0x00013388
ram:0001333e  mov 0xc0a7a,r15
ram:00013344  addi 0xc,r15,r16
ram:00013348  ld.hu 0x0[r16],r14
ram:0001334c  movhi 0x104,r0,r13
ram:00013350  ld.bu 0x4ea6[r13],r13
ram:00013354  mov r13,r12
ram:00013356  movhi 0x104,r0,r11
ram:0001335a  ld.bu 0x4ea5[r11],r11
ram:0001335e  mov r11,r10
ram:00013360  mov r10,r17
ram:00013362  shl 0x8,r17
ram:00013364  mov r17,r16
ram:00013366  add r12,r16
ram:00013368  mov r16,r15
ram:0001336a  zxh r15
ram:0001336c  mov r15,r13
ram:0001336e  mov r13,r12
ram:00013370  and r14,r12
ram:00013372  cmp r0,r12
ram:00013374  be 0x00013388
ram:00013376  movhi 0x100,r0,r1
ram:0001337a  set1 0x4,0x3111[r1]
ram:0001337e  mov 0x3,r11
ram:00013380  movhi 0x100,r0,r1
ram:00013384  st.b r11,0x3118[r1]
ram:00013388  LAB_ram_00013388: movhi 0x104,r0,r10
ram:0001338c  ld.b 0x4ea4[r10],r10
ram:00013390  andi 0xf,r10,r10
ram:00013394  cmp 0x1,r10
ram:00013396  bne 0x000133f0
ram:00013398  mov 0x0,r9
ram:0001339a  LAB_ram_0001339a: movhi 0x104,r0,r17
ram:0001339e  ld.bu 0x4ea7[r17],r17
ram:000133a2  mov r9,r16
ram:000133a4  mov 0x1,r14
ram:000133a6  mov r14,r15
ram:000133a8  shl r16,r15
ram:000133ac  mov r15,r13
ram:000133ae  and r17,r13
ram:000133b0  cmp r0,r13
ram:000133b2  be 0x000133e6
ram:000133b4  mov r9,r12
ram:000133b6  mov 0x1,r10
ram:000133b8  mov r10,r11
ram:000133ba  shl r12,r11
ram:000133be  mov r11,r17
ram:000133c0  zxb r17
ram:000133c2  mov r17,r16
ram:000133c4  mov r16,r15
ram:000133c6  mov 0x1003108,r10
ram:000133cc  ld.bu 0x0[r10],r14
ram:000133d0  or r15,r14
ram:000133d2  st.b r14,0x0[r10]
ram:000133d6  mov 0x10030fc,r12
ram:000133dc  mov r9,r13
ram:000133de  add r12,r13
ram:000133e0  mov 0x3,r11
ram:000133e2  st.b r11,0x0[r13]
ram:000133e6  LAB_ram_000133e6: add 0x1,r9
ram:000133e8  zxb r9
ram:000133ea  mov r9,r10
ram:000133ec  cmp 0x4,r10
ram:000133ee  bc 0x0001339a
ram:000133f0  LAB_ram_000133f0: mov 0xc0a7a,r16
ram:000133f6  addi 0xc,r16,r17
ram:000133fa  ld.hu 0x0[r17],r15
ram:000133fe  movhi 0x100,r0,r14
ram:00013402  ld.hu 0x311a[r14],r14
ram:00013406  mov r14,r13
ram:00013408  and r15,r13
ram:0001340a  cmp r0,r13
ram:0001340c  bne 0x00013436
ram:0001340e  movhi 0x100,r0,r1
ram:00013412  tst1 0x0,0x3110[r1]
ram:00013416  bne 0x00013436
ram:00013418  movhi 0x100,r0,r1
ram:0001341c  tst1 0x7,0x3113[r1]
ram:00013420  be 0x0001342c
ram:00013422  movhi 0x100,r0,r1
ram:00013426  set1 0x5,0x3110[r1]
ram:0001342a  br 0x00013446
ram:0001342c  LAB_ram_0001342c: movhi 0x100,r0,r1
ram:00013430  set1 0x1,0x3111[r1]
ram:00013434  br 0x00013446
ram:00013436  LAB_ram_00013436: movhi 0x100,r0,r1
ram:0001343a  clr1 0x5,0x3110[r1]
ram:0001343e  movhi 0x100,r0,r1
ram:00013442  clr1 0x1,0x3111[r1]
ram:00013446  LAB_ram_00013446: mov 0x3,r12
ram:00013448  movhi 0x100,r0,r1
ram:0001344c  st.b r12,0x3126[r1]
ram:00013450  movhi 0x100,r0,r1
ram:00013454  clr1 0x6,0x3112[r1]
ram:00013458  movhi 0x100,r0,r1
ram:0001345c  clr1 0x2,0x30f8[r1]
ram:00013460  movhi 0x104,r0,r11
ram:00013464  ld.bu 0x5a26[r11],r11
ram:00013468  movhi 0x100,r0,r10
ram:0001346c  ld.b 0x3111[r10],r10
ram:00013470  shl 0x1b,r10
ram:00013472  shr 0x1f,r10
ram:00013474  cmp r10,r11
ram:00013476  be 0x000134a8
ram:00013478  movhi 0x100,r0,r17
ram:0001347c  ld.bu 0x3111[r17],r17
ram:00013480  mov r17,r16
ram:00013482  shl 0x1b,r16
ram:00013484  shr 0x1f,r16
ram:00013486  mov r16,r17
ram:00013488  mov r17,r15
ram:0001348a  mov r15,r6
ram:0001348c  jarl 0x0000a0d6,lp
ram:00013490  movhi 0x100,r0,r14
ram:00013494  ld.bu 0x3111[r14],r14
ram:00013498  mov r14,r13
ram:0001349a  shl 0x1b,r13
ram:0001349c  shr 0x1f,r13
ram:0001349e  mov r13,r14
ram:000134a0  movhi 0x104,r0,r1
ram:000134a4  st.b r14,0x5a26[r1]
ram:000134a8  LAB_ram_000134a8: movhi 0x100,r0,r12
ram:000134ac  ld.bu 0x3109[r12],r12
ram:000134b0  movhi 0x100,r0,r11
ram:000134b4  ld.bu 0x3108[r11],r11
ram:000134b8  cmp r11,r12
ram:000134ba  be 0x000134da
ram:000134bc  movhi 0x100,r0,r10
ram:000134c0  ld.bu 0x3108[r10],r10
ram:000134c4  mov r10,r6
ram:000134c6  jarl 0x000244a2,lp
ram:000134ca  movhi 0x100,r0,r17
ram:000134ce  ld.bu 0x3108[r17],r17
ram:000134d2  movhi 0x100,r0,r1
ram:000134d6  st.b r17,0x3109[r1]
ram:000134da  LAB_ram_000134da: ld.w 0x0[sp],lp
ram:000134de  add 0x4,sp
ram:000134e0  jmp [lp]
*/
