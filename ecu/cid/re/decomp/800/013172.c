// nm_on_token @ ram:00013172  (1048 bytes)

/* Evaluates a received token frame 0x500-0x50F */

void nm_on_token(void)

{
  byte bVar1;
  uint uVar2;
  
  DAT_ram_01083900 = DAT_ram_01083900 | 0x40;
  bVar1 = DAT_ram_010838fd & 0xf7;
  DAT_ram_010838fd = bVar1 | 0x40;
  if ((DAT_ram_010d4070 & 0x20) == 0) {
    DAT_ram_010838fe = DAT_ram_010838fe & 0xfd;
  }
  else {
    DAT_ram_010838fe = DAT_ram_010838fe | 2;
  }
  DAT_ram_010838fe =
       DAT_ram_010838fe & 0xfb |
       (byte)(((uint)((int)(char)DAT_ram_010838fe << 0x1d | (int)(char)DAT_ram_010d4070 << 0x1a) >>
              0x1f) << 2);
  if ((DAT_ram_0108390c & (&DAT_ram_000bb112)[DAT_ram_010d406c & 0xf]) != 0) {
    DAT_ram_0108390c = DAT_ram_0108390c & ~(&DAT_ram_000bb112)[DAT_ram_010d406c & 0xf];
  }
  if ((DAT_ram_0108390e & (&DAT_ram_000bb112)[DAT_ram_010d406c & 0xf]) != 0) {
    DAT_ram_0108390e = DAT_ram_0108390e & ~(&DAT_ram_000bb112)[DAT_ram_010d406c & 0xf];
  }
  if ((DAT_ram_010d406c & 0xf) != 6) {
    if (DAT_ram_01083913 != '\0') {
      DAT_ram_01083913 = DAT_ram_01083913 + -1;
    }
    DAT_ram_010838fd = bVar1 | 0x60;
  }
  if (((int)(uint)DAT_ram_010d406c >> 4 == 6) &&
     (((DAT_ram_010838ff & 0x80) == 0 ||
      ((int)(uint)DAT_ram_010d406c >> 4 != (DAT_ram_010d406c & 0xf))))) {
    DAT_ram_010838fd = DAT_ram_010838fd | 1;
    DAT_ram_010838fc = DAT_ram_010838fc & 0x7f;
  }
  else {
    DAT_ram_010838fd = DAT_ram_010838fd & 0xfe;
    DAT_ram_010838fc = DAT_ram_010838fc | 0x80;
  }
  DAT_ram_01083906 = (ushort)DAT_ram_010d406d * 0x100 + (ushort)DAT_ram_010d406e;
  if ((DAT_ram_010d4070 & 0xf) == 2) {
    DAT_ram_01083918 = (ushort)DAT_ram_010d4071 * 0x100 + (ushort)DAT_ram_010d4072;
    DAT_ram_01083914 = DAT_ram_010d4073;
    nm_on_node_lost(DAT_ram_01083918);
  }
  if ((DAT_ram_010d4070 & 0xf) == 4) {
    DAT_ram_01083905 = DAT_ram_010d4073;
  }
  if (((DAT_ram_010d4070 & 0xf) == 1) &&
     (((ushort)DAT_ram_010d4071 * 0x100 + (ushort)DAT_ram_010d4072 & DAT_ram_000bb11e) != 0)) {
    DAT_ram_010838fd = DAT_ram_010838fd | 0x10;
    DAT_ram_01083904 = 3;
  }
  if ((DAT_ram_010d4070 & 0xf) == 1) {
    uVar2 = 0;
    do {
      if ((1 << (uVar2 & 0x1f) & (uint)DAT_ram_010d4073) != 0) {
        DAT_ram_010838f4 = DAT_ram_010838f4 | (byte)(1 << (uVar2 & 0x1f));
        (&DAT_ram_010838e8)[uVar2] = 3;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 4);
  }
  if (((DAT_ram_01083906 & DAT_ram_000bb11e) == 0) && ((DAT_ram_010838fc & 1) == 0)) {
    if ((DAT_ram_010838ff & 0x80) == 0) {
      DAT_ram_010838fd = DAT_ram_010838fd | 2;
    }
    else {
      DAT_ram_010838fc = DAT_ram_010838fc | 0x20;
    }
  }
  else {
    DAT_ram_010838fc = DAT_ram_010838fc & 0xdf;
    DAT_ram_010838fd = DAT_ram_010838fd & 0xfd;
  }
  DAT_ram_01083912 = 3;
  DAT_ram_010838fe = DAT_ram_010838fe & 0xbf;
  DAT_ram_010838e4 = DAT_ram_010838e4 & 0xfb;
  if ((uint)DAT_ram_010d4c3a != -(((int)(char)DAT_ram_010838fd << 0x1b) >> 0x1f)) {
    nm_on_remote((DAT_ram_010838fd & 0x1f) >> 4);
    DAT_ram_010d4c3a = (byte)(((uint)DAT_ram_010838fd << 0x1b) >> 0x1f);
  }
  if (DAT_ram_010838f5 != DAT_ram_010838f4) {
    nm_on_remote_vn(DAT_ram_010838f4);
    DAT_ram_010838f5 = DAT_ram_010838f4;
  }
  return;
}


/* ---- disassembly ----
ram:00013172  add -0x4,sp
ram:00013174  st.w lp,0x0[sp]
ram:00013178  movhi 0x108,r0,r1
ram:0001317c  set1 0x6,0x3900[r1]
ram:00013180  movhi 0x108,r0,r1
ram:00013184  set1 0x6,0x38fd[r1]
ram:00013188  movhi 0x108,r0,r1
ram:0001318c  clr1 0x3,0x38fd[r1]
ram:00013190  movhi 0x10d,r0,r1
ram:00013194  tst1 0x5,0x4070[r1]
ram:00013198  be 0x000131a4
ram:0001319a  movhi 0x108,r0,r1
ram:0001319e  set1 0x1,0x38fe[r1]
ram:000131a2  br 0x000131ac
ram:000131a4  LAB_ram_000131a4: movhi 0x108,r0,r1
ram:000131a8  clr1 0x1,0x38fe[r1]
ram:000131ac  LAB_ram_000131ac: movhi 0x10d,r0,r17
ram:000131b0  ld.b 0x4070[r17],r17
ram:000131b4  shl 0x1a,r17
ram:000131b6  shr 0x1f,r17
ram:000131b8  mov r17,r16
ram:000131ba  mov 0x10838fc,r10
ram:000131c0  ld.b 0x2[r10],r15
ram:000131c4  shl 0x1d,r15
ram:000131c6  shr 0x1f,r15
ram:000131c8  or r16,r15
ram:000131ca  ld.b 0x2[r10],r14
ram:000131ce  movea 0xfb,r0,r18
ram:000131d2  and r18,r14
ram:000131d4  andi 0x1,r15,r13
ram:000131d8  shl 0x2,r13
ram:000131da  or r13,r14
ram:000131dc  st.b r14,0x2[r10]
ram:000131e0  movhi 0x10d,r0,r12
ram:000131e4  ld.bu 0x406c[r12],r12
ram:000131e8  andi 0xf,r12,r11
ram:000131ec  mov r11,r17
ram:000131ee  shl 0x1,r17
ram:000131f0  mov r17,r10
ram:000131f2  mov 0xbb112,r15
ram:000131f8  mov r10,r16
ram:000131fa  add r15,r16
ram:000131fc  ld.hu 0x0[r16],r14
ram:00013200  movhi 0x108,r0,r13
ram:00013204  ld.hu 0x390c[r13],r13
ram:00013208  mov r13,r12
ram:0001320a  and r14,r12
ram:0001320c  cmp r0,r12
ram:0001320e  be 0x00013242
ram:00013210  movhi 0x10d,r0,r11
ram:00013214  ld.bu 0x406c[r11],r11
ram:00013218  andi 0xf,r11,r10
ram:0001321c  mov r10,r16
ram:0001321e  shl 0x1,r16
ram:00013220  mov r16,r17
ram:00013222  mov 0xbb112,r14
ram:00013228  mov r17,r15
ram:0001322a  add r14,r15
ram:0001322c  ld.hu 0x0[r15],r13
ram:00013230  not r13,r12
ram:00013232  mov 0x10838fc,r10
ram:00013238  ld.hu 0x10[r10],r11
ram:0001323c  and r12,r11
ram:0001323e  st.h r11,0x10[r10]
ram:00013242  LAB_ram_00013242: movhi 0x10d,r0,r10
ram:00013246  ld.bu 0x406c[r10],r10
ram:0001324a  andi 0xf,r10,r17
ram:0001324e  mov r17,r15
ram:00013250  shl 0x1,r15
ram:00013252  mov r15,r16
ram:00013254  mov 0xbb112,r13
ram:0001325a  mov r16,r14
ram:0001325c  add r13,r14
ram:0001325e  ld.hu 0x0[r14],r12
ram:00013262  movhi 0x108,r0,r11
ram:00013266  ld.hu 0x390e[r11],r11
ram:0001326a  mov r11,r10
ram:0001326c  and r12,r10
ram:0001326e  cmp r0,r10
ram:00013270  be 0x000132a4
ram:00013272  movhi 0x10d,r0,r17
ram:00013276  ld.bu 0x406c[r17],r17
ram:0001327a  andi 0xf,r17,r16
ram:0001327e  mov r16,r14
ram:00013280  shl 0x1,r14
ram:00013282  mov r14,r15
ram:00013284  mov 0xbb112,r12
ram:0001328a  mov r15,r13
ram:0001328c  add r12,r13
ram:0001328e  ld.hu 0x0[r13],r11
ram:00013292  not r11,r10
ram:00013294  mov 0x10838fc,r11
ram:0001329a  ld.hu 0x12[r11],r17
ram:0001329e  and r10,r17
ram:000132a0  st.h r17,0x12[r11]
ram:000132a4  LAB_ram_000132a4: movhi 0x10d,r0,r16
ram:000132a8  ld.bu 0x406c[r16],r16
ram:000132ac  andi 0xf,r16,r15
ram:000132b0  cmp 0x6,r15
ram:000132b2  be 0x000132d8
ram:000132b4  movhi 0x108,r0,r14
ram:000132b8  ld.bu 0x3913[r14],r14
ram:000132bc  cmp r0,r14
ram:000132be  be 0x000132d0
ram:000132c0  mov 0x10838fc,r10
ram:000132c6  ld.bu 0x17[r10],r13
ram:000132ca  add -0x1,r13
ram:000132cc  st.b r13,0x17[r10]
ram:000132d0  LAB_ram_000132d0: movhi 0x108,r0,r1
ram:000132d4  set1 0x5,0x38fd[r1]
ram:000132d8  LAB_ram_000132d8: movhi 0x10d,r0,r12
ram:000132dc  ld.bu 0x406c[r12],r12
ram:000132e0  mov r12,r11
ram:000132e2  sar 0x4,r11
ram:000132e4  andi 0xf,r11,r10
ram:000132e8  cmp 0x6,r10
ram:000132ea  bne 0x00013328
ram:000132ec  movhi 0x108,r0,r1
ram:000132f0  tst1 0x7,0x38ff[r1]
ram:000132f4  be 0x00013316
ram:000132f6  movhi 0x10d,r0,r17
ram:000132fa  ld.bu 0x406c[r17],r17
ram:000132fe  mov r17,r16
ram:00013300  sar 0x4,r16
ram:00013302  andi 0xf,r16,r15
ram:00013306  movhi 0x10d,r0,r14
ram:0001330a  ld.bu 0x406c[r14],r14
ram:0001330e  andi 0xf,r14,r13
ram:00013312  cmp r13,r15
ram:00013314  be 0x00013328
ram:00013316  LAB_ram_00013316: movhi 0x108,r0,r1
ram:0001331a  set1 0x0,0x38fd[r1]
ram:0001331e  movhi 0x108,r0,r1
ram:00013322  clr1 0x7,0x38fc[r1]
ram:00013326  br 0x00013338
ram:00013328  LAB_ram_00013328: movhi 0x108,r0,r1
ram:0001332c  clr1 0x0,0x38fd[r1]
ram:00013330  movhi 0x108,r0,r1
ram:00013334  set1 0x7,0x38fc[r1]
ram:00013338  LAB_ram_00013338: movhi 0x10d,r0,r12
ram:0001333c  ld.bu 0x406e[r12],r12
ram:00013340  mov r12,r11
ram:00013342  movhi 0x10d,r0,r10
ram:00013346  ld.bu 0x406d[r10],r10
ram:0001334a  mov r10,r17
ram:0001334c  mov r17,r16
ram:0001334e  shl 0x8,r16
ram:00013350  mov r16,r15
ram:00013352  add r11,r15
ram:00013354  mov r15,r14
ram:00013356  zxh r14
ram:00013358  movhi 0x108,r0,r1
ram:0001335c  st.h r14,0x3906[r1]
ram:00013360  movhi 0x10d,r0,r13
ram:00013364  ld.b 0x4070[r13],r13
ram:00013368  andi 0xf,r13,r13
ram:0001336c  cmp 0x2,r13
ram:0001336e  bne 0x000133b6
ram:00013370  movhi 0x10d,r0,r12
ram:00013374  ld.bu 0x4072[r12],r12
ram:00013378  mov r12,r11
ram:0001337a  movhi 0x10d,r0,r10
ram:0001337e  ld.bu 0x4071[r10],r10
ram:00013382  mov r10,r17
ram:00013384  mov r17,r16
ram:00013386  shl 0x8,r16
ram:00013388  mov r16,r15
ram:0001338a  add r11,r15
ram:0001338c  mov r15,r14
ram:0001338e  zxh r14
ram:00013390  movhi 0x108,r0,r1
ram:00013394  st.h r14,0x3918[r1]
ram:00013398  movhi 0x10d,r0,r13
ram:0001339c  ld.bu 0x4073[r13],r13
ram:000133a0  movhi 0x108,r0,r1
ram:000133a4  st.b r13,0x3914[r1]
ram:000133a8  movhi 0x108,r0,r12
ram:000133ac  ld.hu 0x3918[r12],r12
ram:000133b0  mov r12,r6
ram:000133b2  jarl 0x0000a0ac,lp
ram:000133b6  LAB_ram_000133b6: movhi 0x10d,r0,r11
ram:000133ba  ld.b 0x4070[r11],r11
ram:000133be  andi 0xf,r11,r11
ram:000133c2  cmp 0x4,r11
ram:000133c4  bne 0x000133d6
ram:000133c6  movhi 0x10d,r0,r10
ram:000133ca  ld.bu 0x4073[r10],r10
ram:000133ce  movhi 0x108,r0,r1
ram:000133d2  st.b r10,0x3905[r1]
ram:000133d6  LAB_ram_000133d6: movhi 0x10d,r0,r17
ram:000133da  ld.b 0x4070[r17],r17
ram:000133de  andi 0xf,r17,r17
ram:000133e2  cmp 0x1,r17
ram:000133e4  bne 0x00013430
ram:000133e6  mov 0xbb112,r15
ram:000133ec  addi 0xc,r15,r16
ram:000133f0  ld.hu 0x0[r16],r14
ram:000133f4  movhi 0x10d,r0,r13
ram:000133f8  ld.bu 0x4072[r13],r13
ram:000133fc  mov r13,r12
ram:000133fe  movhi 0x10d,r0,r11
ram:00013402  ld.bu 0x4071[r11],r11
ram:00013406  mov r11,r10
ram:00013408  mov r10,r17
ram:0001340a  shl 0x8,r17
ram:0001340c  mov r17,r16
ram:0001340e  add r12,r16
ram:00013410  mov r16,r15
ram:00013412  zxh r15
ram:00013414  mov r15,r13
ram:00013416  mov r13,r12
ram:00013418  and r14,r12
ram:0001341a  cmp r0,r12
ram:0001341c  be 0x00013430
ram:0001341e  movhi 0x108,r0,r1
ram:00013422  set1 0x4,0x38fd[r1]
ram:00013426  mov 0x3,r11
ram:00013428  movhi 0x108,r0,r1
ram:0001342c  st.b r11,0x3904[r1]
ram:00013430  LAB_ram_00013430: movhi 0x10d,r0,r10
ram:00013434  ld.b 0x4070[r10],r10
ram:00013438  andi 0xf,r10,r10
ram:0001343c  cmp 0x1,r10
ram:0001343e  bne 0x00013498
ram:00013440  mov 0x0,r9
ram:00013442  LAB_ram_00013442: movhi 0x10d,r0,r17
ram:00013446  ld.bu 0x4073[r17],r17
ram:0001344a  mov r9,r16
ram:0001344c  mov 0x1,r14
ram:0001344e  mov r14,r15
ram:00013450  shl r16,r15
ram:00013454  mov r15,r13
ram:00013456  and r17,r13
ram:00013458  cmp r0,r13
ram:0001345a  be 0x0001348e
ram:0001345c  mov r9,r12
ram:0001345e  mov 0x1,r10
ram:00013460  mov r10,r11
ram:00013462  shl r12,r11
ram:00013466  mov r11,r17
ram:00013468  zxb r17
ram:0001346a  mov r17,r16
ram:0001346c  mov r16,r15
ram:0001346e  mov 0x10838f4,r10
ram:00013474  ld.bu 0x0[r10],r14
ram:00013478  or r15,r14
ram:0001347a  st.b r14,0x0[r10]
ram:0001347e  mov 0x10838e8,r12
ram:00013484  mov r9,r13
ram:00013486  add r12,r13
ram:00013488  mov 0x3,r11
ram:0001348a  st.b r11,0x0[r13]
ram:0001348e  LAB_ram_0001348e: add 0x1,r9
ram:00013490  zxb r9
ram:00013492  mov r9,r10
ram:00013494  cmp 0x4,r10
ram:00013496  bc 0x00013442
ram:00013498  LAB_ram_00013498: mov 0xbb112,r16
ram:0001349e  addi 0xc,r16,r17
ram:000134a2  ld.hu 0x0[r17],r15
ram:000134a6  movhi 0x108,r0,r14
ram:000134aa  ld.hu 0x3906[r14],r14
ram:000134ae  mov r14,r13
ram:000134b0  and r15,r13
ram:000134b2  cmp r0,r13
ram:000134b4  bne 0x000134de
ram:000134b6  movhi 0x108,r0,r1
ram:000134ba  tst1 0x0,0x38fc[r1]
ram:000134be  bne 0x000134de
ram:000134c0  movhi 0x108,r0,r1
ram:000134c4  tst1 0x7,0x38ff[r1]
ram:000134c8  be 0x000134d4
ram:000134ca  movhi 0x108,r0,r1
ram:000134ce  set1 0x5,0x38fc[r1]
ram:000134d2  br 0x000134ee
ram:000134d4  LAB_ram_000134d4: movhi 0x108,r0,r1
ram:000134d8  set1 0x1,0x38fd[r1]
ram:000134dc  br 0x000134ee
ram:000134de  LAB_ram_000134de: movhi 0x108,r0,r1
ram:000134e2  clr1 0x5,0x38fc[r1]
ram:000134e6  movhi 0x108,r0,r1
ram:000134ea  clr1 0x1,0x38fd[r1]
ram:000134ee  LAB_ram_000134ee: mov 0x3,r12
ram:000134f0  movhi 0x108,r0,r1
ram:000134f4  st.b r12,0x3912[r1]
ram:000134f8  movhi 0x108,r0,r1
ram:000134fc  clr1 0x6,0x38fe[r1]
ram:00013500  movhi 0x108,r0,r1
ram:00013504  clr1 0x2,0x38e4[r1]
ram:00013508  movhi 0x10d,r0,r11
ram:0001350c  ld.bu 0x4c3a[r11],r11
ram:00013510  movhi 0x108,r0,r10
ram:00013514  ld.b 0x38fd[r10],r10
ram:00013518  shl 0x1b,r10
ram:0001351a  shr 0x1f,r10
ram:0001351c  cmp r10,r11
ram:0001351e  be 0x00013550
ram:00013520  movhi 0x108,r0,r17
ram:00013524  ld.bu 0x38fd[r17],r17
ram:00013528  mov r17,r16
ram:0001352a  shl 0x1b,r16
ram:0001352c  shr 0x1f,r16
ram:0001352e  mov r16,r17
ram:00013530  mov r17,r15
ram:00013532  mov r15,r6
ram:00013534  jarl 0x0000a17e,lp
ram:00013538  movhi 0x108,r0,r14
ram:0001353c  ld.bu 0x38fd[r14],r14
ram:00013540  mov r14,r13
ram:00013542  shl 0x1b,r13
ram:00013544  shr 0x1f,r13
ram:00013546  mov r13,r14
ram:00013548  movhi 0x10d,r0,r1
ram:0001354c  st.b r14,0x4c3a[r1]
ram:00013550  LAB_ram_00013550: movhi 0x108,r0,r12
ram:00013554  ld.bu 0x38f5[r12],r12
ram:00013558  movhi 0x108,r0,r11
ram:0001355c  ld.bu 0x38f4[r11],r11
ram:00013560  cmp r11,r12
ram:00013562  be 0x00013582
ram:00013564  movhi 0x108,r0,r10
ram:00013568  ld.bu 0x38f4[r10],r10
ram:0001356c  mov r10,r6
ram:0001356e  jarl 0x00024334,lp
ram:00013572  movhi 0x108,r0,r17
ram:00013576  ld.bu 0x38f4[r17],r17
ram:0001357a  movhi 0x108,r0,r1
ram:0001357e  st.b r17,0x38f5[r1]
ram:00013582  LAB_ram_00013582: ld.w 0x0[sp],lp
ram:00013586  add 0x4,sp
ram:00013588  jmp [lp]
*/
