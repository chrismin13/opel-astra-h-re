// FUN_ram_00012850 @ ram:00012850  (744 bytes)

void FUN_ram_00012850(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  
  if ((DAT_ram_01003115 & 8) == 0) {
    DAT_ram_010030f4 = DAT_ram_010030f4 & 0xf0 | 6;
    if ((DAT_ram_01003115 & 4) == 0) {
      cVar2 = FUN_ram_00012582(6,DAT_ram_01003120);
    }
    else {
      DAT_ram_0100311a = (undefined1)((int)(uint)DAT_ram_010030f4 >> 4);
      cVar2 = FUN_ram_00012582((int)(uint)DAT_ram_010030f4 >> 4,DAT_ram_01003120);
    }
    DAT_ram_010030f4 = cVar2 << 4 | 6;
    DAT_ram_010030f6 = (undefined1)DAT_ram_01003120;
    DAT_ram_010030f5 = (undefined1)((ushort)DAT_ram_01003120 >> 8);
    if (DAT_ram_0100312b == '\0') {
      DAT_ram_010030f8 = DAT_ram_010030f8 & 0xdf;
    }
    else {
      DAT_ram_010030f8 = DAT_ram_010030f8 | 0x20;
    }
    if ((DAT_ram_01003116 & 1) == 0) {
      DAT_ram_010030f8 = DAT_ram_010030f8 & 0xbf;
    }
    else {
      DAT_ram_010030f8 = DAT_ram_010030f8 | 0x40;
    }
    DAT_ram_010030f8 = DAT_ram_010030f8 | 0x80;
    if ((DAT_ram_01003114 & 1) == 0) {
      DAT_ram_010030f7 = DAT_ram_010030f7 & 0xfe;
    }
    else {
      DAT_ram_010030f7 = DAT_ram_010030f7 | 1;
      DAT_ram_01003114 = DAT_ram_01003114 & 0xfe;
    }
    if ((DAT_ram_01003116 & 0x80) == 0) {
      DAT_ram_010030f7 = DAT_ram_010030f7 & 0xfd;
    }
    else {
      DAT_ram_010030f7 = DAT_ram_010030f7 | 2;
    }
    if (DAT_ram_0100311c == '\0') {
      DAT_ram_01003115 = DAT_ram_01003115 & 0xef;
    }
    else {
      DAT_ram_0100311c = DAT_ram_0100311c + -1;
    }
    if ((DAT_ram_01003115 & 0x10) == 0) {
      DAT_ram_010030f7 = DAT_ram_010030f7 & 0xfb;
    }
    else {
      DAT_ram_010030f7 = DAT_ram_010030f7 | 4;
    }
    uVar1 = 0;
    do {
      if ((&DAT_ram_01003100)[uVar1] == '\0') {
        DAT_ram_0100310c = DAT_ram_0100310c & ~(byte)(1 << (uVar1 & 0x1f));
      }
      else {
        (&DAT_ram_01003100)[uVar1] = (&DAT_ram_01003100)[uVar1] + -1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
    if ((DAT_ram_01003117 & 0x40) == 0) {
      DAT_ram_010030f7 = DAT_ram_010030f7 & 0xf7;
    }
    else {
      DAT_ram_010030f7 = DAT_ram_010030f7 | 8;
      DAT_ram_01003117 = DAT_ram_01003117 | 0x80;
    }
    if ((DAT_ram_01003115 & 0x80) == 0) {
      DAT_ram_010030f7 = DAT_ram_010030f7 & 0xef;
    }
    else {
      DAT_ram_010030f7 = DAT_ram_010030f7 | 0x10;
    }
    if ((DAT_ram_01003115 & 4) == 0) {
      DAT_ram_010030f7 = DAT_ram_010030f7 & 0xdf;
    }
    else {
      DAT_ram_010030f7 = DAT_ram_010030f7 | 0x20;
      DAT_ram_01003115 = DAT_ram_01003115 & 0xfb;
    }
    if ((DAT_ram_01003114 & 0x10) == 0) {
      DAT_ram_010030f7 = DAT_ram_010030f7 & 0xbf;
    }
    else {
      DAT_ram_010030f7 = DAT_ram_010030f7 | 0x40;
      DAT_ram_01003114 = DAT_ram_01003114 & 0xef;
    }
    if ((DAT_ram_01003114 & 4) == 0) {
      DAT_ram_010030f7 = DAT_ram_010030f7 & 0x7f;
    }
    else {
      DAT_ram_01003114 = DAT_ram_01003114 & 0xfb;
      DAT_ram_010030f7 = DAT_ram_010030f7 | 0x80;
    }
    FUN_ram_00012c68();
  }
  else {
    DAT_ram_01003115 = DAT_ram_01003115 & 0xf7;
  }
  DAT_ram_01046353 = 0;
  iVar3 = FUN_ram_0000afe6(9);
  if (iVar3 != 1) {
    DAT_ram_010030fc = DAT_ram_010030fc | 8;
  }
  return;
}


/* ---- disassembly ----
ram:00012850  add -0x8,sp
ram:00012852  st.w lp,0x4[sp]
ram:00012856  st.w r29,0x0[sp]
ram:0001285a  movhi 0x100,r0,r1
ram:0001285e  tst1 0x3,0x3115[r1]
ram:00012862  be 0x00012870
ram:00012864  movhi 0x100,r0,r1
ram:00012868  clr1 0x3,0x3115[r1]
ram:0001286c  jr 0x00012b12
ram:00012870  LAB_ram_00012870: movhi 0x100,r0,r17
ram:00012874  ld.bu 0x30f4[r17],r17
ram:00012878  andi 0xf0,r17,r16
ram:0001287c  ori 0x6,r16,r15
ram:00012880  mov r15,r14
ram:00012882  zxb r14
ram:00012884  movhi 0x100,r0,r1
ram:00012888  st.b r14,0x30f4[r1]
ram:0001288c  movhi 0x100,r0,r1
ram:00012890  tst1 0x2,0x3115[r1]
ram:00012894  bne 0x000128c2
ram:00012896  movhi 0x100,r0,r10
ram:0001289a  ld.bu 0x30f4[r10],r10
ram:0001289e  andi 0xf,r10,r29
ram:000128a2  movhi 0x100,r0,r13
ram:000128a6  ld.hu 0x3120[r13],r13
ram:000128aa  mov r13,r7
ram:000128ac  mov 0x6,r6
ram:000128ae  jarl 0x00012582,lp
ram:000128b2  shl 0x4,r10
ram:000128b4  or r29,r10
ram:000128b6  zxb r10
ram:000128b8  movhi 0x100,r0,r1
ram:000128bc  st.b r10,0x30f4[r1]
ram:000128c0  br 0x0001291e
ram:000128c2  LAB_ram_000128c2: movhi 0x100,r0,r12
ram:000128c6  ld.bu 0x30f4[r12],r12
ram:000128ca  mov r12,r11
ram:000128cc  sar 0x4,r11
ram:000128ce  andi 0xf,r11,r10
ram:000128d2  mov r10,r17
ram:000128d4  zxb r17
ram:000128d6  movhi 0x100,r0,r1
ram:000128da  st.b r17,0x311a[r1]
ram:000128de  movhi 0x100,r0,r10
ram:000128e2  ld.bu 0x30f4[r10],r10
ram:000128e6  andi 0xf,r10,r29
ram:000128ea  movhi 0x100,r0,r16
ram:000128ee  ld.bu 0x30f4[r16],r16
ram:000128f2  mov r16,r15
ram:000128f4  sar 0x4,r15
ram:000128f6  andi 0xf,r15,r14
ram:000128fa  mov r14,r13
ram:000128fc  zxb r13
ram:000128fe  mov r13,r12
ram:00012900  mov r12,r6
ram:00012902  movhi 0x100,r0,r11
ram:00012906  ld.hu 0x3120[r11],r11
ram:0001290a  mov r11,r7
ram:0001290c  jarl 0x00012582,lp
ram:00012910  shl 0x4,r10
ram:00012912  or r29,r10
ram:00012914  zxb r10
ram:00012916  movhi 0x100,r0,r1
ram:0001291a  st.b r10,0x30f4[r1]
ram:0001291e  LAB_ram_0001291e: movhi 0x100,r0,r10
ram:00012922  ld.bu 0x3120[r10],r10
ram:00012926  movhi 0x100,r0,r1
ram:0001292a  st.b r10,0x30f6[r1]
ram:0001292e  movhi 0x100,r0,r17
ram:00012932  ld.hu 0x3120[r17],r17
ram:00012936  mov r17,r16
ram:00012938  sar 0x8,r16
ram:0001293a  mov r16,r15
ram:0001293c  zxb r15
ram:0001293e  movhi 0x100,r0,r1
ram:00012942  st.b r15,0x30f5[r1]
ram:00012946  movhi 0x100,r0,r14
ram:0001294a  ld.bu 0x312b[r14],r14
ram:0001294e  cmp r0,r14
ram:00012950  be 0x0001295c
ram:00012952  movhi 0x100,r0,r1
ram:00012956  set1 0x5,0x30f8[r1]
ram:0001295a  br 0x00012964
ram:0001295c  LAB_ram_0001295c: movhi 0x100,r0,r1
ram:00012960  clr1 0x5,0x30f8[r1]
ram:00012964  LAB_ram_00012964: movhi 0x100,r0,r1
ram:00012968  tst1 0x0,0x3116[r1]
ram:0001296c  be 0x00012978
ram:0001296e  movhi 0x100,r0,r1
ram:00012972  set1 0x6,0x30f8[r1]
ram:00012976  br 0x00012980
ram:00012978  LAB_ram_00012978: movhi 0x100,r0,r1
ram:0001297c  clr1 0x6,0x30f8[r1]
ram:00012980  LAB_ram_00012980: movhi 0x100,r0,r1
ram:00012984  set1 0x7,0x30f8[r1]
ram:00012988  movhi 0x100,r0,r1
ram:0001298c  tst1 0x0,0x3114[r1]
ram:00012990  be 0x000129a4
ram:00012992  movhi 0x100,r0,r1
ram:00012996  set1 0x0,0x30f7[r1]
ram:0001299a  movhi 0x100,r0,r1
ram:0001299e  clr1 0x0,0x3114[r1]
ram:000129a2  br 0x000129ac
ram:000129a4  LAB_ram_000129a4: movhi 0x100,r0,r1
ram:000129a8  clr1 0x0,0x30f7[r1]
ram:000129ac  LAB_ram_000129ac: movhi 0x100,r0,r1
ram:000129b0  tst1 0x7,0x3116[r1]
ram:000129b4  be 0x000129c0
ram:000129b6  movhi 0x100,r0,r1
ram:000129ba  set1 0x1,0x30f7[r1]
ram:000129be  br 0x000129c8
ram:000129c0  LAB_ram_000129c0: movhi 0x100,r0,r1
ram:000129c4  clr1 0x1,0x30f7[r1]
ram:000129c8  LAB_ram_000129c8: movhi 0x100,r0,r13
ram:000129cc  ld.bu 0x311c[r13],r13
ram:000129d0  cmp r0,r13
ram:000129d2  bne 0x000129de
ram:000129d4  movhi 0x100,r0,r1
ram:000129d8  clr1 0x4,0x3115[r1]
ram:000129dc  br 0x000129ee
ram:000129de  LAB_ram_000129de: mov 0x1003114,r10
ram:000129e4  ld.bu 0x8[r10],r12
ram:000129e8  add -0x1,r12
ram:000129ea  st.b r12,0x8[r10]
ram:000129ee  LAB_ram_000129ee: movhi 0x100,r0,r1
ram:000129f2  tst1 0x4,0x3115[r1]
ram:000129f6  be 0x00012a02
ram:000129f8  movhi 0x100,r0,r1
ram:000129fc  set1 0x2,0x30f7[r1]
ram:00012a00  br 0x00012a0a
ram:00012a02  LAB_ram_00012a02: movhi 0x100,r0,r1
ram:00012a06  clr1 0x2,0x30f7[r1]
ram:00012a0a  LAB_ram_00012a0a: mov 0x0,r9
ram:00012a0c  LAB_ram_00012a0c: mov 0x1003100,r10
ram:00012a12  mov r9,r11
ram:00012a14  add r10,r11
ram:00012a16  ld.bu 0x0[r11],r17
ram:00012a1a  cmp r0,r17
ram:00012a1c  bne 0x00012a44
ram:00012a1e  mov r9,r16
ram:00012a20  mov 0x1,r14
ram:00012a22  mov r14,r15
ram:00012a24  shl r16,r15
ram:00012a28  not r15,r13
ram:00012a2a  mov r13,r12
ram:00012a2c  zxb r12
ram:00012a2e  mov r12,r11
ram:00012a30  mov r11,r10
ram:00012a32  mov 0x100310c,r11
ram:00012a38  ld.bu 0x0[r11],r17
ram:00012a3c  and r10,r17
ram:00012a3e  st.b r17,0x0[r11]
ram:00012a42  br 0x00012a58
ram:00012a44  LAB_ram_00012a44: mov 0x1003100,r15
ram:00012a4a  mov r9,r16
ram:00012a4c  add r15,r16
ram:00012a4e  ld.bu 0x0[r16],r14
ram:00012a52  add -0x1,r14
ram:00012a54  st.b r14,0x0[r16]
ram:00012a58  LAB_ram_00012a58: add 0x1,r9
ram:00012a5a  zxb r9
ram:00012a5c  mov r9,r13
ram:00012a5e  cmp 0x4,r13
ram:00012a60  bc 0x00012a0c
ram:00012a62  movhi 0x100,r0,r1
ram:00012a66  tst1 0x6,0x3117[r1]
ram:00012a6a  be 0x00012a7e
ram:00012a6c  movhi 0x100,r0,r1
ram:00012a70  set1 0x3,0x30f7[r1]
ram:00012a74  movhi 0x100,r0,r1
ram:00012a78  set1 0x7,0x3117[r1]
ram:00012a7c  br 0x00012a86
ram:00012a7e  LAB_ram_00012a7e: movhi 0x100,r0,r1
ram:00012a82  clr1 0x3,0x30f7[r1]
ram:00012a86  LAB_ram_00012a86: movhi 0x100,r0,r1
ram:00012a8a  tst1 0x7,0x3115[r1]
ram:00012a8e  be 0x00012a9a
ram:00012a90  movhi 0x100,r0,r1
ram:00012a94  set1 0x4,0x30f7[r1]
ram:00012a98  br 0x00012aa2
ram:00012a9a  LAB_ram_00012a9a: movhi 0x100,r0,r1
ram:00012a9e  clr1 0x4,0x30f7[r1]
ram:00012aa2  LAB_ram_00012aa2: movhi 0x100,r0,r1
ram:00012aa6  tst1 0x2,0x3115[r1]
ram:00012aaa  be 0x00012abe
ram:00012aac  movhi 0x100,r0,r1
ram:00012ab0  set1 0x5,0x30f7[r1]
ram:00012ab4  movhi 0x100,r0,r1
ram:00012ab8  clr1 0x2,0x3115[r1]
ram:00012abc  br 0x00012ac6
ram:00012abe  LAB_ram_00012abe: movhi 0x100,r0,r1
ram:00012ac2  clr1 0x5,0x30f7[r1]
ram:00012ac6  LAB_ram_00012ac6: movhi 0x100,r0,r1
ram:00012aca  tst1 0x4,0x3114[r1]
ram:00012ace  be 0x00012ae2
ram:00012ad0  movhi 0x100,r0,r1
ram:00012ad4  set1 0x6,0x30f7[r1]
ram:00012ad8  movhi 0x100,r0,r1
ram:00012adc  clr1 0x4,0x3114[r1]
ram:00012ae0  br 0x00012aea
ram:00012ae2  LAB_ram_00012ae2: movhi 0x100,r0,r1
ram:00012ae6  clr1 0x6,0x30f7[r1]
ram:00012aea  LAB_ram_00012aea: movhi 0x100,r0,r1
ram:00012aee  tst1 0x2,0x3114[r1]
ram:00012af2  be 0x00012b06
ram:00012af4  movhi 0x100,r0,r1
ram:00012af8  clr1 0x2,0x3114[r1]
ram:00012afc  movhi 0x100,r0,r1
ram:00012b00  set1 0x7,0x30f7[r1]
ram:00012b04  br 0x00012b0e
ram:00012b06  LAB_ram_00012b06: movhi 0x100,r0,r1
ram:00012b0a  clr1 0x7,0x30f7[r1]
ram:00012b0e  LAB_ram_00012b0e: jarl 0x00012c68,lp
ram:00012b12  LAB_ram_00012b12: movhi 0x104,r0,r1
ram:00012b16  st.b r0,0x6353[r1]
ram:00012b1a  mov 0x9,r6
ram:00012b1c  jarl 0x0000afe6,lp
ram:00012b20  cmp 0x1,r10
ram:00012b22  be 0x00012b2c
ram:00012b24  movhi 0x100,r0,r1
ram:00012b28  set1 0x3,0x30fc[r1]
ram:00012b2c  LAB_ram_00012b2c: ld.w 0x4[sp],lp
ram:00012b30  ld.w 0x0[sp],r29
ram:00012b34  add 0x8,sp
ram:00012b36  jmp [lp]
*/
