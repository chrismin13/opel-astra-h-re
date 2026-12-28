// FUN_ram_000ba22a @ ram:000ba22a  (478 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_000ba22a(void)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  int local_48;
  int iStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  int iStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined1 auStack_24 [4];
  short sStack_20;
  undefined4 auStack_1c [2];
  int *piStack_14;
  
  uVar4 = 0;
  FUN_ram_000ba78e(&iStack_3c);
  FUN_ram_000ba02e(auStack_24);
  if (((DAT_ram_01045784 != iStack_3c) || (DAT_ram_01045788 != iStack_38)) ||
     ((_DAT_ram_0104578c & 0xff) != (uStack_34 & 0xff))) {
    sStack_20 = FUN_ram_000ba0d2(&iStack_3c);
    iVar2 = FUN_ram_000ba102((int)sStack_20);
    if (iVar2 != 0) {
      if (((_DAT_ram_0104578c & 0xff) != (uStack_34 & 0xff)) && (sStack_20 != 0)) {
        psVar3 = (short *)FUN_ram_000baa34((int)sStack_20);
        uStack_40 = (char)uStack_34;
        local_48 = iStack_3c - *psVar3;
        iStack_44 = iStack_38 - psVar3[1];
        uStack_3f = DAT_ram_0104578c;
        auStack_1c[0] = 0x11;
        piStack_14 = &local_48;
        FUN_ram_000bbcfa((int)sStack_20,auStack_1c);
      }
      if (DAT_ram_0104578c != '\0' || (char)uStack_34 != '\0') {
        auStack_1c[0] = 0xc;
        uVar4 = 1;
        if ((DAT_ram_01045778 != sStack_20) && (DAT_ram_01045778 != 0)) {
          if ((char)uStack_34 == '\0') {
            uStack_28 = uStack_28 & 0xffffff00;
            iStack_30 = DAT_ram_01045784;
            iStack_2c = DAT_ram_01045788;
            piStack_14 = &iStack_30;
          }
          else {
            piStack_14 = (int *)0x0;
          }
          FUN_ram_000ba1c8((int)DAT_ram_01045778,auStack_1c);
          DAT_ram_01045778 = 0;
        }
        if (sStack_20 != 0) {
          iStack_30 = iStack_3c;
          iStack_2c = iStack_38;
          uStack_28 = uStack_34;
          sVar1 = sStack_20;
          if ((uStack_34 & 0xff) == 0) {
            if (DAT_ram_01046367 != '\0') {
              thunk_FUN_ram_000bbe8e();
            }
            sVar1 = 0;
          }
          piStack_14 = &iStack_30;
          DAT_ram_01045778 = sVar1;
          FUN_ram_000ba1c8((int)sStack_20,auStack_1c);
        }
      }
    }
    DAT_ram_01045784 = iStack_3c;
    DAT_ram_01045788 = iStack_38;
    _DAT_ram_0104578c = uStack_34;
  }
  FUN_ram_000b9ff6(auStack_24);
  return uVar4;
}


/* ---- disassembly ----
ram:000ba22a  addi -0x48,sp,sp
ram:000ba22e  st.w lp,0x44[sp]
ram:000ba232  st.w r28,0x3c[sp]
ram:000ba236  st.w r29,0x38[sp]
ram:000ba23a  movhi 0x104,r0,r29
ram:000ba23e  st.w r27,0x40[sp]
ram:000ba242  mov 0x0,r27
ram:000ba244  movea 0xc,sp,r6
ram:000ba248  jarl 0x000ba78e,lp
ram:000ba24c  movea 0x24,sp,r6
ram:000ba250  jarl 0x000ba02e,lp
ram:000ba254  ld.w 0xc[sp],r17
ram:000ba258  ld.w 0x5784[r29],r16
ram:000ba25c  movea 0x5784,r29,r29
ram:000ba260  cmp r17,r16
ram:000ba262  bne 0x000ba288
ram:000ba264  ld.w 0x4[r29],r14
ram:000ba268  ld.w 0x10[sp],r15
ram:000ba26c  cmp r15,r14
ram:000ba26e  bne 0x000ba288
ram:000ba270  ld.b 0x8[r29],r13
ram:000ba274  ld.b 0x14[sp],r12
ram:000ba278  andi 0xff,r13,r13
ram:000ba27c  andi 0xff,r12,r12
ram:000ba280  cmp r12,r13
ram:000ba282  bne 0x000ba288
ram:000ba284  jr 0x000ba3e8
ram:000ba288  LAB_ram_000ba288: movea 0xc,sp,r6
ram:000ba28c  jarl 0x000ba0d2,lp
ram:000ba290  st.h r10,0x28[sp]
ram:000ba294  ld.h 0x28[sp],r6
ram:000ba298  jarl 0x000ba102,lp
ram:000ba29c  cmp r0,r10
ram:000ba29e  bne 0x000ba2a4
ram:000ba2a0  jr 0x000ba3d0
ram:000ba2a4  LAB_ram_000ba2a4: ld.b 0x8[r29],r10
ram:000ba2a8  ld.b 0x14[sp],r17
ram:000ba2ac  andi 0xff,r10,r10
ram:000ba2b0  andi 0xff,r17,r17
ram:000ba2b4  cmp r17,r10
ram:000ba2b6  be 0x000ba30e
ram:000ba2b8  ld.h 0x28[sp],r16
ram:000ba2bc  cmp r0,r16
ram:000ba2be  be 0x000ba30e
ram:000ba2c0  ld.h 0x28[sp],r6
ram:000ba2c4  jarl 0x000baa34,lp
ram:000ba2c8  ld.b 0x14[sp],r14
ram:000ba2cc  mov r10,r11
ram:000ba2ce  ld.h 0x0[r11],r12
ram:000ba2d2  ld.w 0xc[sp],r10
ram:000ba2d6  st.b r14,0x8[sp]
ram:000ba2da  ld.h 0x2[r11],r17
ram:000ba2de  ld.w 0x10[sp],r15
ram:000ba2e2  sub r12,r10
ram:000ba2e4  st.w r10,0x0[sp]
ram:000ba2e8  ld.b 0x8[r29],r13
ram:000ba2ec  sub r17,r15
ram:000ba2ee  st.w r15,0x4[sp]
ram:000ba2f2  st.w sp,0x34[sp]
ram:000ba2f6  st.b r13,0x9[sp]
ram:000ba2fa  ld.h 0x28[sp],r6
ram:000ba2fe  movea 0x11,r0,r13
ram:000ba302  st.w r13,0x2c[sp]
ram:000ba306  movea 0x2c,sp,r7
ram:000ba30a  jarl 0x000bbcfa,lp
ram:000ba30e  LAB_ram_000ba30e: ld.b 0x14[sp],r12
ram:000ba312  ld.b 0x8[r29],r10
ram:000ba316  andi 0xff,r12,r12
ram:000ba31a  andi 0xff,r10,r10
ram:000ba31e  or r12,r10
ram:000ba320  be 0x000ba3d0
ram:000ba322  mov 0xc,r16
ram:000ba324  movhi 0x104,r0,r28
ram:000ba328  ld.h 0x5778[r28],r15
ram:000ba32c  ld.h 0x28[sp],r14
ram:000ba330  st.w r16,0x2c[sp]
ram:000ba334  mov 0x1,r27
ram:000ba336  movea 0x5778,r28,r28
ram:000ba33a  cmp r14,r15
ram:000ba33c  be 0x000ba37a
ram:000ba33e  ld.h 0x0[r28],r13
ram:000ba342  cmp r0,r13
ram:000ba344  be 0x000ba37a
ram:000ba346  cmp r0,r12
ram:000ba348  be 0x000ba34e
ram:000ba34a  mov 0x0,r10
ram:000ba34c  br 0x000ba366
ram:000ba34e  LAB_ram_000ba34e: ld.w 0x0[r29],r11
ram:000ba352  ld.w 0x4[r29],r10
ram:000ba356  st.b r0,0x20[sp]
ram:000ba35a  st.w r11,0x18[sp]
ram:000ba35e  st.w r10,0x1c[sp]
ram:000ba362  movea 0x18,sp,r10
ram:000ba366  LAB_ram_000ba366: ld.h 0x0[r28],r6
ram:000ba36a  movea 0x2c,sp,r7
ram:000ba36e  st.w r10,0x34[sp]
ram:000ba372  jarl 0x000ba1c8,lp
ram:000ba376  st.h r0,0x0[r28]
ram:000ba37a  LAB_ram_000ba37a: ld.h 0x28[sp],r16
ram:000ba37e  cmp r0,r16
ram:000ba380  be 0x000ba3d0
ram:000ba382  ld.w 0xc[sp],r13
ram:000ba386  ld.w 0x10[sp],r12
ram:000ba38a  ld.w 0x14[sp],r11
ram:000ba38e  st.w r13,0x18[sp]
ram:000ba392  st.w r12,0x1c[sp]
ram:000ba396  st.w r11,0x20[sp]
ram:000ba39a  andi 0xff,r11,r10
ram:000ba39e  be 0x000ba3a6
ram:000ba3a0  ld.h 0x28[sp],r10
ram:000ba3a4  br 0x000ba3b8
ram:000ba3a6  LAB_ram_000ba3a6: movhi 0x104,r0,r17
ram:000ba3aa  ld.b 0x6367[r17],r17
ram:000ba3ae  cmp r0,r17
ram:000ba3b0  be 0x000ba3b6
ram:000ba3b2  jarl 0x000bbec0,lp
ram:000ba3b6  LAB_ram_000ba3b6: mov 0x0,r10
ram:000ba3b8  LAB_ram_000ba3b8: st.h r10,0x0[r28]
ram:000ba3bc  ld.h 0x28[sp],r6
ram:000ba3c0  movea 0x18,sp,r16
ram:000ba3c4  st.w r16,0x34[sp]
ram:000ba3c8  movea 0x2c,sp,r7
ram:000ba3cc  jarl 0x000ba1c8,lp
ram:000ba3d0  LAB_ram_000ba3d0: ld.w 0xc[sp],r12
ram:000ba3d4  st.w r12,0x0[r29]
ram:000ba3d8  ld.w 0x10[sp],r11
ram:000ba3dc  st.w r11,0x4[r29]
ram:000ba3e0  ld.w 0x14[sp],r10
ram:000ba3e4  st.w r10,0x8[r29]
ram:000ba3e8  LAB_ram_000ba3e8: movea 0x24,sp,r6
ram:000ba3ec  jarl 0x000b9ff6,lp
ram:000ba3f0  mov r27,r10
ram:000ba3f2  ld.w 0x40[sp],r27
ram:000ba3f6  ld.w 0x3c[sp],r28
ram:000ba3fa  ld.w 0x44[sp],lp
ram:000ba3fe  ld.w 0x38[sp],r29
ram:000ba402  addi 0x48,sp,sp
ram:000ba406  jmp [lp]
*/
