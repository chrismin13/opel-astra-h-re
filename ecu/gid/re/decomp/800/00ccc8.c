// FUN_ram_0000ccc8 @ ram:0000ccc8  (1286 bytes)

void FUN_ram_0000ccc8(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  
  if (*(uint *)(&DAT_ram_01003084 + param_1 * 4) == param_2) {
    return;
  }
  FUN_ram_0000a558();
  (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xf7;
  (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0x7f;
  if (param_2 < 3) {
    if (param_2 == 1) {
      if (((&DAT_ram_0100307c)[param_1 * 4] & 0x20) == 0) {
        FUN_ram_0000c1c2(param_1);
        (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 0x20;
      }
      if (((&DAT_ram_0100307c)[param_1 * 4] & 0x10) == 0) {
        FUN_ram_00010940(param_1);
        FUN_ram_000108a8(param_1);
        FUN_ram_000240b0(param_1);
        (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] | 0x20;
        FUN_ram_0000a526();
        FUN_ram_0000a558();
        bVar1 = (&DAT_ram_0100307d)[param_1 * 4];
        iVar2 = FUN_ram_0000c216(param_1);
        if (iVar2 == 0 || (bVar1 & 0x20) == 0) {
          FUN_ram_0000cc38(param_1);
          FUN_ram_0000a526();
          FUN_ram_000106f0(param_1);
          FUN_ram_00010362(param_1);
          return;
        }
        (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 0x10;
        *(undefined2 *)(&DAT_ram_01003090 + param_1 * 2) = 0;
        (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xfb;
        (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xdf;
        (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xbf;
        (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xfe;
        (&DAT_ram_010030a0)[param_1] = 0;
        (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xf7;
        (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xef;
        FUN_ram_00024166(param_1);
      }
      goto LAB_ram_0000d1a0;
    }
    if (param_2 != 2) goto LAB_ram_0000d1a0;
    FUN_ram_0000cc38(param_1);
    if (*(int *)(&DAT_ram_01003084 + param_1 * 4) != 1) {
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xdf;
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xbf;
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xf7;
      (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xfe;
      (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xef;
      (&DAT_ram_010030a2)[param_1] = 0;
      (&DAT_ram_010030a0)[param_1] = 0;
      *(undefined2 *)(&DAT_ram_01003094 + param_1 * 2) = 0;
      FUN_ram_00012244(param_1);
    }
    (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 8;
    FUN_ram_0000a526();
    FUN_ram_000106f0(param_1);
    FUN_ram_00010362(param_1);
    FUN_ram_0000a558();
    if (((&DAT_ram_0100307c)[param_1 * 4] & 0x10) != 0) {
      (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xef;
      FUN_ram_000241a8(param_1);
    }
LAB_ram_0000cfdc:
    if (((&DAT_ram_0100307c)[param_1 * 4] & 0x20) != 0) {
      (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xdf;
      FUN_ram_0000c1ac(param_1);
    }
  }
  else {
    if (param_2 < 4) {
      (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 0x80;
    }
    else {
      if (param_2 == 4) goto LAB_ram_0000cfdc;
      if (param_2 != 5) goto LAB_ram_0000d1a0;
    }
    if (((&DAT_ram_0100307c)[param_1 * 4] & 0x10) != 0) {
      FUN_ram_0000a526();
      return;
    }
    *(undefined2 *)(&DAT_ram_01003094 + param_1 * 2) = 0;
    (&DAT_ram_010030a0)[param_1] = 0;
    (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xfe;
    (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xf7;
    (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xdf;
    (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xbf;
    (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] & 0xdf;
    if (param_2 == 5) {
      FUN_ram_0000c1c2(param_1);
      FUN_ram_0000a812(param_1,(&DAT_ram_000c147a)[param_1]);
      ls_transceiver_hvwu(param_1);
      (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] | 0x10;
      (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] | 0x40;
    }
    else if (param_2 == 3) {
      FUN_ram_0000c772(param_1);
      FUN_ram_0000c1c2(param_1);
      if (((&DAT_ram_0100307d)[param_1 * 4] & 0x10) != 0) {
        FUN_ram_0000a812(param_1,(&DAT_ram_000c1478)[param_1]);
      }
      FUN_ram_00024068(param_1);
      (&DAT_ram_0100307d)[param_1 * 4] = (&DAT_ram_0100307d)[param_1 * 4] & 0xef;
      (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xbf;
    }
    (&DAT_ram_0100307c)[param_1 * 4] = (&DAT_ram_0100307c)[param_1 * 4] & 0xdf;
    FUN_ram_0000c1ac(param_1);
  }
LAB_ram_0000d1a0:
  *(uint *)(&DAT_ram_01003084 + param_1 * 4) = param_2;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0000ccc8  add -0x10,sp
ram:0000ccca  st.w lp,0xc[sp]
ram:0000ccce  st.w r27,0x8[sp]
ram:0000ccd2  st.w r28,0x4[sp]
ram:0000ccd6  st.w r29,0x0[sp]
ram:0000ccda  mov r6,r29
ram:0000ccdc  mov r7,r28
ram:0000ccde  mov r29,r16
ram:0000cce0  shl 0x2,r16
ram:0000cce2  mov r16,r17
ram:0000cce4  mov 0x1003084,r14
ram:0000ccea  mov r17,r15
ram:0000ccec  add r14,r15
ram:0000ccee  ld.w 0x0[r15],r13
ram:0000ccf2  cmp r28,r13
ram:0000ccf4  bne 0x0000ccfa
ram:0000ccf6  jr 0x0000d1b8
ram:0000ccfa  LAB_ram_0000ccfa: jarl 0x0000a558,lp
ram:0000ccfe  mov r29,r11
ram:0000cd00  shl 0x2,r11
ram:0000cd02  mov r11,r12
ram:0000cd04  mov 0x100307c,r17
ram:0000cd0a  mov r12,r10
ram:0000cd0c  add r17,r10
ram:0000cd0e  clr1 0x3,0x0[r10]
ram:0000cd12  mov r29,r15
ram:0000cd14  shl 0x2,r15
ram:0000cd16  mov r15,r16
ram:0000cd18  mov 0x100307c,r13
ram:0000cd1e  mov r16,r14
ram:0000cd20  add r13,r14
ram:0000cd22  clr1 0x7,0x0[r14]
ram:0000cd26  mov r28,r10
ram:0000cd28  cmp 0x3,r10
ram:0000cd2a  bnc 0x0000cd3c
ram:0000cd2c  cmp 0x1,r10
ram:0000cd2e  be 0x0000cd56
ram:0000cd30  cmp 0x2,r10
ram:0000cd32  bne 0x0000cd38
ram:0000cd34  jr 0x0000cecc
ram:0000cd38  LAB_ram_0000cd38: jr 0x0000d1a0
ram:0000cd3c  LAB_ram_0000cd3c: cmp 0x4,r10
ram:0000cd3e  bnc 0x0000cd44
ram:0000cd40  jr 0x0000d014
ram:0000cd44  LAB_ram_0000cd44: bne 0x0000cd4a
ram:0000cd46  jr 0x0000cfdc
ram:0000cd4a  LAB_ram_0000cd4a: cmp 0x5,r10
ram:0000cd4c  bne 0x0000cd52
ram:0000cd4e  jr 0x0000d028
ram:0000cd52  LAB_ram_0000cd52: jr 0x0000d1a0
ram:0000cd56  LAB_ram_0000cd56: mov r29,r11
ram:0000cd58  shl 0x2,r11
ram:0000cd5a  mov r11,r12
ram:0000cd5c  mov 0x100307c,r17
ram:0000cd62  mov r12,r10
ram:0000cd64  add r17,r10
ram:0000cd66  tst1 0x5,0x0[r10]
ram:0000cd6a  bne 0x0000cd86
ram:0000cd6c  mov r29,r6
ram:0000cd6e  jarl 0x0000c1c2,lp
ram:0000cd72  mov r29,r15
ram:0000cd74  shl 0x2,r15
ram:0000cd76  mov r15,r16
ram:0000cd78  mov 0x100307c,r13
ram:0000cd7e  mov r16,r14
ram:0000cd80  add r13,r14
ram:0000cd82  set1 0x5,0x0[r14]
ram:0000cd86  LAB_ram_0000cd86: mov r29,r11
ram:0000cd88  shl 0x2,r11
ram:0000cd8a  mov r11,r12
ram:0000cd8c  mov 0x100307c,r17
ram:0000cd92  mov r12,r10
ram:0000cd94  add r17,r10
ram:0000cd96  tst1 0x4,0x0[r10]
ram:0000cd9a  be 0x0000cda0
ram:0000cd9c  jr 0x0000d1a0
ram:0000cda0  LAB_ram_0000cda0: mov r29,r6
ram:0000cda2  jarl 0x00010940,lp
ram:0000cda6  mov r29,r6
ram:0000cda8  jarl 0x000108a8,lp
ram:0000cdac  mov r29,r6
ram:0000cdae  jarl 0x000240b0,lp
ram:0000cdb2  mov r29,r15
ram:0000cdb4  shl 0x2,r15
ram:0000cdb6  mov r15,r16
ram:0000cdb8  mov 0x100307c,r13
ram:0000cdbe  mov r16,r14
ram:0000cdc0  add r13,r14
ram:0000cdc2  set1 0x5,0x1[r14]
ram:0000cdc6  jarl 0x0000a526,lp
ram:0000cdca  jarl 0x0000a558,lp
ram:0000cdce  mov 0x0,r27
ram:0000cdd0  mov r29,r11
ram:0000cdd2  shl 0x2,r11
ram:0000cdd4  mov r11,r12
ram:0000cdd6  mov 0x100307c,r17
ram:0000cddc  mov r12,r10
ram:0000cdde  add r17,r10
ram:0000cde0  tst1 0x5,0x1[r10]
ram:0000cde4  bne 0x0000cde8
ram:0000cde6  mov 0x1,r27
ram:0000cde8  LAB_ram_0000cde8: mov r29,r6
ram:0000cdea  jarl 0x0000c216,lp
ram:0000cdee  cmp r0,r10
ram:0000cdf0  bne 0x0000cdf4
ram:0000cdf2  mov 0x1,r27
ram:0000cdf4  LAB_ram_0000cdf4: mov r27,r16
ram:0000cdf6  cmp r0,r16
ram:0000cdf8  be 0x0000ce14
ram:0000cdfa  mov r29,r6
ram:0000cdfc  jarl 0x0000cc38,lp
ram:0000ce00  jarl 0x0000a526,lp
ram:0000ce04  mov r29,r6
ram:0000ce06  jarl 0x000106f0,lp
ram:0000ce0a  mov r29,r6
ram:0000ce0c  jarl 0x00010362,lp
ram:0000ce10  jr 0x0000d1b8
ram:0000ce14  LAB_ram_0000ce14: mov r29,r14
ram:0000ce16  shl 0x2,r14
ram:0000ce18  mov r14,r15
ram:0000ce1a  mov 0x100307c,r12
ram:0000ce20  mov r15,r13
ram:0000ce22  add r12,r13
ram:0000ce24  set1 0x4,0x0[r13]
ram:0000ce28  mov r29,r10
ram:0000ce2a  shl 0x1,r10
ram:0000ce2c  mov r10,r11
ram:0000ce2e  mov 0x1003090,r16
ram:0000ce34  mov r11,r17
ram:0000ce36  add r16,r17
ram:0000ce38  st.h r0,0x0[r17]
ram:0000ce3c  mov r29,r14
ram:0000ce3e  shl 0x2,r14
ram:0000ce40  mov r14,r15
ram:0000ce42  mov 0x100307c,r12
ram:0000ce48  mov r15,r13
ram:0000ce4a  add r12,r13
ram:0000ce4c  clr1 0x2,0x0[r13]
ram:0000ce50  mov r29,r10
ram:0000ce52  shl 0x2,r10
ram:0000ce54  mov r10,r11
ram:0000ce56  mov 0x100307c,r16
ram:0000ce5c  mov r11,r17
ram:0000ce5e  add r16,r17
ram:0000ce60  clr1 0x5,0x2[r17]
ram:0000ce64  mov r29,r14
ram:0000ce66  shl 0x2,r14
ram:0000ce68  mov r14,r15
ram:0000ce6a  mov 0x100307c,r12
ram:0000ce70  mov r15,r13
ram:0000ce72  add r12,r13
ram:0000ce74  clr1 0x6,0x2[r13]
ram:0000ce78  mov r29,r10
ram:0000ce7a  shl 0x2,r10
ram:0000ce7c  mov r10,r11
ram:0000ce7e  mov 0x100307c,r16
ram:0000ce84  mov r11,r17
ram:0000ce86  add r16,r17
ram:0000ce88  clr1 0x0,0x1[r17]
ram:0000ce8c  mov 0x10030a0,r14
ram:0000ce92  mov r29,r15
ram:0000ce94  add r14,r15
ram:0000ce96  st.b r0,0x0[r15]
ram:0000ce9a  mov r29,r12
ram:0000ce9c  shl 0x2,r12
ram:0000ce9e  mov r12,r13
ram:0000cea0  mov 0x100307c,r10
ram:0000cea6  mov r13,r11
ram:0000cea8  add r10,r11
ram:0000ceaa  clr1 0x3,0x2[r11]
ram:0000ceae  mov r29,r16
ram:0000ceb0  shl 0x2,r16
ram:0000ceb2  mov r16,r17
ram:0000ceb4  mov 0x100307c,r14
ram:0000ceba  mov r17,r15
ram:0000cebc  add r14,r15
ram:0000cebe  clr1 0x4,0x1[r15]
ram:0000cec2  mov r29,r6
ram:0000cec4  jarl 0x00024166,lp
ram:0000cec8  jr 0x0000d1a0
ram:0000cecc  LAB_ram_0000cecc: mov r29,r6
ram:0000cece  jarl 0x0000cc38,lp
ram:0000ced2  mov r29,r12
ram:0000ced4  shl 0x2,r12
ram:0000ced6  mov r12,r13
ram:0000ced8  mov 0x1003084,r10
ram:0000cede  mov r13,r11
ram:0000cee0  add r10,r11
ram:0000cee2  ld.w 0x0[r11],r17
ram:0000cee6  cmp 0x1,r17
ram:0000cee8  be 0x0000cf84
ram:0000ceea  mov r29,r15
ram:0000ceec  shl 0x2,r15
ram:0000ceee  mov r15,r16
ram:0000cef0  mov 0x100307c,r13
ram:0000cef6  mov r16,r14
ram:0000cef8  add r13,r14
ram:0000cefa  clr1 0x5,0x2[r14]
ram:0000cefe  mov r29,r11
ram:0000cf00  shl 0x2,r11
ram:0000cf02  mov r11,r12
ram:0000cf04  mov 0x100307c,r17
ram:0000cf0a  mov r12,r10
ram:0000cf0c  add r17,r10
ram:0000cf0e  clr1 0x6,0x2[r10]
ram:0000cf12  mov r29,r15
ram:0000cf14  shl 0x2,r15
ram:0000cf16  mov r15,r16
ram:0000cf18  mov 0x100307c,r13
ram:0000cf1e  mov r16,r14
ram:0000cf20  add r13,r14
ram:0000cf22  clr1 0x3,0x2[r14]
ram:0000cf26  mov r29,r11
ram:0000cf28  shl 0x2,r11
ram:0000cf2a  mov r11,r12
ram:0000cf2c  mov 0x100307c,r17
ram:0000cf32  mov r12,r10
ram:0000cf34  add r17,r10
ram:0000cf36  clr1 0x0,0x1[r10]
ram:0000cf3a  mov r29,r15
ram:0000cf3c  shl 0x2,r15
ram:0000cf3e  mov r15,r16
ram:0000cf40  mov 0x100307c,r13
ram:0000cf46  mov r16,r14
ram:0000cf48  add r13,r14
ram:0000cf4a  clr1 0x4,0x1[r14]
ram:0000cf4e  mov 0x10030a2,r11
ram:0000cf54  mov r29,r12
ram:0000cf56  add r11,r12
ram:0000cf58  st.b r0,0x0[r12]
ram:0000cf5c  mov 0x10030a0,r17
ram:0000cf62  mov r29,r10
ram:0000cf64  add r17,r10
ram:0000cf66  st.b r0,0x0[r10]
ram:0000cf6a  mov r29,r15
ram:0000cf6c  shl 0x1,r15
ram:0000cf6e  mov r15,r16
ram:0000cf70  mov 0x1003094,r13
ram:0000cf76  mov r16,r14
ram:0000cf78  add r13,r14
ram:0000cf7a  st.h r0,0x0[r14]
ram:0000cf7e  mov r29,r6
ram:0000cf80  jarl 0x00012244,lp
ram:0000cf84  LAB_ram_0000cf84: mov r29,r11
ram:0000cf86  shl 0x2,r11
ram:0000cf88  mov r11,r12
ram:0000cf8a  mov 0x100307c,r17
ram:0000cf90  mov r12,r10
ram:0000cf92  add r17,r10
ram:0000cf94  set1 0x3,0x0[r10]
ram:0000cf98  jarl 0x0000a526,lp
ram:0000cf9c  mov r29,r6
ram:0000cf9e  jarl 0x000106f0,lp
ram:0000cfa2  mov r29,r6
ram:0000cfa4  jarl 0x00010362,lp
ram:0000cfa8  jarl 0x0000a558,lp
ram:0000cfac  mov r29,r15
ram:0000cfae  shl 0x2,r15
ram:0000cfb0  mov r15,r16
ram:0000cfb2  mov 0x100307c,r13
ram:0000cfb8  mov r16,r14
ram:0000cfba  add r13,r14
ram:0000cfbc  tst1 0x4,0x0[r14]
ram:0000cfc0  be 0x0000cfdc
ram:0000cfc2  mov r29,r11
ram:0000cfc4  shl 0x2,r11
ram:0000cfc6  mov r11,r12
ram:0000cfc8  mov 0x100307c,r17
ram:0000cfce  mov r12,r10
ram:0000cfd0  add r17,r10
ram:0000cfd2  clr1 0x4,0x0[r10]
ram:0000cfd6  mov r29,r6
ram:0000cfd8  jarl 0x000241a8,lp
ram:0000cfdc  LAB_ram_0000cfdc: mov r29,r15
ram:0000cfde  shl 0x2,r15
ram:0000cfe0  mov r15,r16
ram:0000cfe2  mov 0x100307c,r13
ram:0000cfe8  mov r16,r14
ram:0000cfea  add r13,r14
ram:0000cfec  tst1 0x5,0x0[r14]
ram:0000cff0  bne 0x0000cff6
ram:0000cff2  jr 0x0000d1a0
ram:0000cff6  LAB_ram_0000cff6: mov r29,r11
ram:0000cff8  shl 0x2,r11
ram:0000cffa  mov r11,r12
ram:0000cffc  mov 0x100307c,r17
ram:0000d002  mov r12,r10
ram:0000d004  add r17,r10
ram:0000d006  clr1 0x5,0x0[r10]
ram:0000d00a  mov r29,r6
ram:0000d00c  jarl 0x0000c1ac,lp
ram:0000d010  jr 0x0000d1a0
ram:0000d014  LAB_ram_0000d014: mov r29,r15
ram:0000d016  shl 0x2,r15
ram:0000d018  mov r15,r16
ram:0000d01a  mov 0x100307c,r13
ram:0000d020  mov r16,r14
ram:0000d022  add r13,r14
ram:0000d024  set1 0x7,0x0[r14]
ram:0000d028  LAB_ram_0000d028: mov r29,r11
ram:0000d02a  shl 0x2,r11
ram:0000d02c  mov r11,r12
ram:0000d02e  mov 0x100307c,r17
ram:0000d034  mov r12,r10
ram:0000d036  add r17,r10
ram:0000d038  tst1 0x4,0x0[r10]
ram:0000d03c  be 0x0000d046
ram:0000d03e  jarl 0x0000a526,lp
ram:0000d042  jr 0x0000d1b8
ram:0000d046  LAB_ram_0000d046: mov r29,r15
ram:0000d048  shl 0x1,r15
ram:0000d04a  mov r15,r16
ram:0000d04c  mov 0x1003094,r13
ram:0000d052  mov r16,r14
ram:0000d054  add r13,r14
ram:0000d056  st.h r0,0x0[r14]
ram:0000d05a  mov 0x10030a0,r11
ram:0000d060  mov r29,r12
ram:0000d062  add r11,r12
ram:0000d064  st.b r0,0x0[r12]
ram:0000d068  mov r29,r17
ram:0000d06a  shl 0x2,r17
ram:0000d06c  mov r17,r10
ram:0000d06e  mov 0x100307c,r15
ram:0000d074  mov r10,r16
ram:0000d076  add r15,r16
ram:0000d078  clr1 0x0,0x1[r16]
ram:0000d07c  mov r29,r13
ram:0000d07e  shl 0x2,r13
ram:0000d080  mov r13,r14
ram:0000d082  mov 0x100307c,r11
ram:0000d088  mov r14,r12
ram:0000d08a  add r11,r12
ram:0000d08c  clr1 0x3,0x2[r12]
ram:0000d090  mov r29,r17
ram:0000d092  shl 0x2,r17
ram:0000d094  mov r17,r10
ram:0000d096  mov 0x100307c,r15
ram:0000d09c  mov r10,r16
ram:0000d09e  add r15,r16
ram:0000d0a0  clr1 0x5,0x1[r16]
ram:0000d0a4  mov r29,r13
ram:0000d0a6  shl 0x2,r13
ram:0000d0a8  mov r13,r14
ram:0000d0aa  mov 0x100307c,r11
ram:0000d0b0  mov r14,r12
ram:0000d0b2  add r11,r12
ram:0000d0b4  clr1 0x6,0x2[r12]
ram:0000d0b8  mov r29,r17
ram:0000d0ba  shl 0x2,r17
ram:0000d0bc  mov r17,r10
ram:0000d0be  mov 0x100307c,r15
ram:0000d0c4  mov r10,r16
ram:0000d0c6  add r15,r16
ram:0000d0c8  clr1 0x5,0x2[r16]
ram:0000d0cc  cmp 0x5,r28
ram:0000d0ce  bne 0x0000d11c
ram:0000d0d0  mov r29,r6
ram:0000d0d2  jarl 0x0000c1c2,lp
ram:0000d0d6  mov r29,r6
ram:0000d0d8  mov 0xc147a,r13
ram:0000d0de  mov r29,r14
ram:0000d0e0  add r13,r14
ram:0000d0e2  ld.bu 0x0[r14],r12
ram:0000d0e6  mov r12,r7
ram:0000d0e8  jarl 0x0000a812,lp
ram:0000d0ec  mov r29,r6
ram:0000d0ee  jarl 0x000240fa,lp
ram:0000d0f2  mov r29,r10
ram:0000d0f4  shl 0x2,r10
ram:0000d0f6  mov r10,r11
ram:0000d0f8  mov 0x100307c,r16
ram:0000d0fe  mov r11,r17
ram:0000d100  add r16,r17
ram:0000d102  set1 0x4,0x1[r17]
ram:0000d106  mov r29,r14
ram:0000d108  shl 0x2,r14
ram:0000d10a  mov r14,r15
ram:0000d10c  mov 0x100307c,r12
ram:0000d112  mov r15,r13
ram:0000d114  add r12,r13
ram:0000d116  set1 0x6,0x0[r13]
ram:0000d11a  br 0x0000d186
ram:0000d11c  LAB_ram_0000d11c: cmp 0x3,r28
ram:0000d11e  bne 0x0000d186
ram:0000d120  mov r29,r6
ram:0000d122  jarl 0x0000c772,lp
ram:0000d126  mov r29,r6
ram:0000d128  jarl 0x0000c1c2,lp
ram:0000d12c  mov r29,r10
ram:0000d12e  shl 0x2,r10
ram:0000d130  mov r10,r11
ram:0000d132  mov 0x100307c,r16
ram:0000d138  mov r11,r17
ram:0000d13a  add r16,r17
ram:0000d13c  tst1 0x4,0x1[r17]
ram:0000d140  be 0x0000d158
ram:0000d142  mov r29,r6
ram:0000d144  mov 0xc1478,r14
ram:0000d14a  mov r29,r15
ram:0000d14c  add r14,r15
ram:0000d14e  ld.bu 0x0[r15],r13
ram:0000d152  mov r13,r7
ram:0000d154  jarl 0x0000a812,lp
ram:0000d158  LAB_ram_0000d158: mov r29,r6
ram:0000d15a  jarl 0x00024068,lp
ram:0000d15e  mov r29,r11
ram:0000d160  shl 0x2,r11
ram:0000d162  mov r11,r12
ram:0000d164  mov 0x100307c,r17
ram:0000d16a  mov r12,r10
ram:0000d16c  add r17,r10
ram:0000d16e  clr1 0x4,0x1[r10]
ram:0000d172  mov r29,r15
ram:0000d174  shl 0x2,r15
ram:0000d176  mov r15,r16
ram:0000d178  mov 0x100307c,r13
ram:0000d17e  mov r16,r14
ram:0000d180  add r13,r14
ram:0000d182  clr1 0x6,0x0[r14]
ram:0000d186  LAB_ram_0000d186: mov r29,r11
ram:0000d188  shl 0x2,r11
ram:0000d18a  mov r11,r12
ram:0000d18c  mov 0x100307c,r17
ram:0000d192  mov r12,r10
ram:0000d194  add r17,r10
ram:0000d196  clr1 0x5,0x0[r10]
ram:0000d19a  mov r29,r6
ram:0000d19c  jarl 0x0000c1ac,lp
ram:0000d1a0  LAB_ram_0000d1a0: mov r29,r15
ram:0000d1a2  shl 0x2,r15
ram:0000d1a4  mov r15,r16
ram:0000d1a6  mov 0x1003084,r13
ram:0000d1ac  mov r16,r14
ram:0000d1ae  add r13,r14
ram:0000d1b0  st.w r28,0x0[r14]
ram:0000d1b4  jarl 0x0000a526,lp
ram:0000d1b8  LAB_ram_0000d1b8: ld.w 0xc[sp],lp
ram:0000d1bc  ld.w 0x0[sp],r29
ram:0000d1c0  ld.w 0x4[sp],r28
ram:0000d1c4  ld.w 0x8[sp],r27
ram:0000d1c8  addi 0x10,sp,sp
ram:0000d1cc  jmp [lp]
*/
