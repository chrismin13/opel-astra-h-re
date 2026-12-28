// FUN_ram_000bfab4 @ ram:000bfab4  (718 bytes)

undefined8 FUN_ram_000bfab4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar8 = (param_4 ^ param_2) & 0x80000000;
  uVar9 = param_2 << 1;
  if (uVar9 < 0xffe00000) {
    if (param_3 == 0 && (param_4 & 0x7fffffff) == 0) {
      param_2 = uVar8 | 0x7ff00000;
      if (uVar9 == 0) {
        param_2 = uVar8 | 0x7ff00080;
      }
      param_1 = 0;
    }
    else if (param_1 == 0 && uVar9 == 0) {
      param_2 = 0;
      param_1 = 0;
    }
    else {
      uVar10 = (param_2 & 0x7fffffff) >> 0x14;
      uVar9 = param_1 >> 0x15 | param_2 << 0xb;
      param_1 = param_1 * 0x800;
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      else {
        uVar9 = uVar9 | 0x80000000;
      }
      uVar14 = (param_4 & 0x7fffffff) >> 0x14;
      uVar3 = param_3 >> 0x15 | param_4 << 0xb;
      if (uVar14 == 0) {
        uVar14 = 1;
      }
      else {
        uVar3 = uVar3 | 0x80000000;
      }
      uVar2 = 0xc0000000 - (uVar3 >> 1);
      uVar2 = uVar2 - (uVar2 >> 4);
      uVar2 = (uVar2 + (uVar2 >> 8)) * 2;
      uVar2 = (int)((ulonglong)~(uint)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) *
                    (ulonglong)uVar2 >> 0x20) << 1;
      uVar2 = (int)((ulonglong)~(uint)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) *
                    (ulonglong)uVar2 >> 0x20) << 1;
      uVar1 = (int)((ulonglong)~(uint)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) *
                    (ulonglong)uVar2 >> 0x20) * 2;
      uVar2 = (uint)((ulonglong)(param_3 << 0xb) * (ulonglong)uVar1 >> 0x20);
      uVar4 = uVar1 * uVar3 + uVar2;
      uVar2 = ~((uint)(uVar4 < uVar2) + (int)((ulonglong)uVar3 * (ulonglong)uVar1 >> 0x20));
      uVar3 = (uint)((ulonglong)~uVar4 * (ulonglong)uVar1 >> 0x20);
      uVar4 = uVar1 * uVar2 + uVar3;
      uVar1 = (uint)(uVar4 < uVar3) + (int)((ulonglong)uVar2 * (ulonglong)uVar1 >> 0x20);
      uVar3 = (int)((ulonglong)uVar4 * (ulonglong)param_1 >> 0x20) + param_1 * uVar1;
      uVar5 = uVar3 + uVar9 * uVar4;
      uVar7 = (uint)(uVar3 < param_1 * uVar1) + (uint)(uVar5 < uVar9 * uVar4);
      uVar11 = uVar7 + uVar9 * uVar1;
      uVar3 = (uint)((ulonglong)uVar1 * (ulonglong)param_1 >> 0x20);
      uVar12 = uVar11 + uVar3;
      uVar2 = (uint)((ulonglong)uVar4 * (ulonglong)uVar9 >> 0x20);
      uVar13 = uVar12 + uVar2;
      uVar9 = (int)((ulonglong)uVar1 * (ulonglong)uVar9 >> 0x20) +
              (uint)(uVar11 < uVar7) + (uint)(uVar12 < uVar3) + (uint)(uVar13 < uVar2);
      uVar1 = (uVar9 & 0x7fffffff) >> 0x1e ^ 1;
      uVar3 = (uVar13 >> 0x1f | uVar9 * 2) << uVar1;
      uVar7 = (uVar13 & 0x7fffffff & uVar1 << 0x1e) >> 0x1e;
      uVar2 = uVar3 | uVar7;
      uVar9 = ((uVar13 | (param_1 * uVar4 != 0 || uVar5 != 0)) << 1) << uVar1;
      iVar6 = ((uVar10 - uVar14) - uVar1) + 0x3fe;
      if (iVar6 < 0x7fe) {
        if (uVar9 == 0 && uVar2 == 0) {
          uVar8 = 0;
          iVar6 = 0;
        }
        uVar10 = 0xb;
        if (iVar6 < 0) {
          uVar10 = 0xb - iVar6;
          iVar6 = 0;
          if (uVar10 < 0x41) {
            if (uVar10 == 0x40) {
              uVar10 = 0x3f;
              uVar2 = uVar3 & 1 | uVar7 | uVar3 >> 1;
            }
          }
          else {
            uVar10 = 1;
            uVar9 = 0;
            uVar2 = 0;
          }
        }
        uVar3 = uVar2;
        uVar14 = 0;
        if (0x1f < uVar10) {
          uVar3 = 0;
          uVar10 = uVar10 - 0x20;
          uVar14 = uVar9;
          uVar9 = uVar2;
        }
        uVar2 = 0x20 - uVar10;
        uVar14 = -((int)((uint)(uVar14 << (uVar2 & 0x1f) != 0) |
                        uVar9 << (uVar2 & 0x1f) | uVar14 >> (uVar10 & 0x1f)) >> 0x1f);
        param_1 = (uVar9 >> (uVar10 & 0x1f) | uVar3 << (uVar2 & 0x1f)) + uVar14;
        param_2 = (uVar3 >> (uVar10 & 0x1f)) + iVar6 * 0x100000 + (uint)(param_1 < uVar14);
        if (param_2 >> 0x14 == 0) {
          param_2 = 0;
          param_1 = 0;
        }
        param_2 = param_2 | ((int)uVar8 >> 0x1f) << 0x1f;
      }
      else {
        param_2 = uVar8 | 0x7ff00000;
        param_1 = 0;
      }
    }
  }
  return CONCAT44(param_1,param_2);
}


/* ---- disassembly ----
ram:000bfab4  addi -0x40,sp,sp
ram:000bfab8  st.w lp,0x3c[sp]
ram:000bfabc  st.w r25,0x38[sp]
ram:000bfac0  st.w r26,0x34[sp]
ram:000bfac4  st.w r27,0x30[sp]
ram:000bfac8  st.w r28,0x2c[sp]
ram:000bfacc  st.w r29,0x28[sp]
ram:000bfad0  mov r6,r25
ram:000bfad2  mov r7,r10
ram:000bfad4  mov r8,r11
ram:000bfad6  mov r9,r29
ram:000bfad8  mov r29,r26
ram:000bfada  xor r10,r26
ram:000bfadc  shr 0x1f,r26
ram:000bfade  shl 0x1f,r26
ram:000bfae0  mov r10,r28
ram:000bfae2  shl 0x1,r28
ram:000bfae4  mov r28,r6
ram:000bfae6  movhi -0x20,r0,r9
ram:000bfaea  cmp r9,r6
ram:000bfaec  bc 0x000bfafe
ram:000bfaee  st.w r10,0x1c[sp]
ram:000bfaf2  st.w r25,0x18[sp]
ram:000bfaf6  mov r10,r11
ram:000bfaf8  mov r25,r10
ram:000bfafa  jr 0x000bfd64
ram:000bfafe  LAB_ram_000bfafe: mov r29,lp
ram:000bfb00  shl 0x1,lp
ram:000bfb02  or lp,r8
ram:000bfb04  bne 0x000bfb0a
ram:000bfb06  jr 0x000bfd4a
ram:000bfb0a  LAB_ram_000bfb0a: mov r25,r7
ram:000bfb0c  or r6,r7
ram:000bfb0e  bne 0x000bfb18
ram:000bfb10  mov 0x0,r11
ram:000bfb12  mov 0x0,r10
ram:000bfb14  jr 0x000bfd64
ram:000bfb18  LAB_ram_000bfb18: shr 0x15,r28
ram:000bfb1a  shl 0xb,r10
ram:000bfb1c  mov r25,r27
ram:000bfb1e  shr 0x15,r27
ram:000bfb20  or r10,r27
ram:000bfb22  shl 0xb,r25
ram:000bfb24  cmp r0,r28
ram:000bfb26  be 0x000bfb30
ram:000bfb28  movhi -0x8000,r0,r10
ram:000bfb2c  or r10,r27
ram:000bfb2e  br 0x000bfb32
ram:000bfb30  LAB_ram_000bfb30: mov 0x1,r28
ram:000bfb32  LAB_ram_000bfb32: shr 0x15,lp
ram:000bfb34  shl 0xb,r29
ram:000bfb36  mov r11,r8
ram:000bfb38  shr 0x15,r8
ram:000bfb3a  or r29,r8
ram:000bfb3c  shl 0xb,r11
ram:000bfb3e  cmp r0,lp
ram:000bfb40  be 0x000bfb4a
ram:000bfb42  movhi -0x8000,r0,r7
ram:000bfb46  or r7,r8
ram:000bfb48  br 0x000bfb4c
ram:000bfb4a  LAB_ram_000bfb4a: mov 0x1,lp
ram:000bfb4c  LAB_ram_000bfb4c: mov r8,r6
ram:000bfb4e  shr 0x1,r6
ram:000bfb50  movhi -0x4000,r0,r7
ram:000bfb54  sub r6,r7
ram:000bfb56  mov r7,r10
ram:000bfb58  shr 0x4,r10
ram:000bfb5a  sub r10,r7
ram:000bfb5c  mov r7,r9
ram:000bfb5e  shr 0x8,r9
ram:000bfb60  add r9,r7
ram:000bfb62  shl 0x1,r7
ram:000bfb64  mov r8,r6
ram:000bfb66  mulu r7,r6,r10
ram:000bfb6a  not r10,r6
ram:000bfb6c  mulu r7,r6,r10
ram:000bfb70  mov r8,r6
ram:000bfb72  mov r10,r7
ram:000bfb74  shl 0x1,r7
ram:000bfb76  mulu r7,r6,r10
ram:000bfb7a  not r10,r6
ram:000bfb7c  mulu r7,r6,r10
ram:000bfb80  mov r8,r6
ram:000bfb82  mov r10,r7
ram:000bfb84  shl 0x1,r7
ram:000bfb86  mulu r7,r6,r10
ram:000bfb8a  not r10,r6
ram:000bfb8c  mulu r7,r6,r10
ram:000bfb90  mov r8,r7
ram:000bfb92  mov r10,r6
ram:000bfb94  shl 0x1,r6
ram:000bfb96  mulu r6,r7,r10
ram:000bfb9a  mov r6,r9
ram:000bfb9c  mov r10,r7
ram:000bfb9e  mulu r8,r9,r0
ram:000bfba2  mulu r6,r11,r10
ram:000bfba6  add r10,r9
ram:000bfba8  cmp r10,r9
ram:000bfbaa  setfc r8
ram:000bfbae  add r7,r8
ram:000bfbb0  not r8,r8
ram:000bfbb2  mov r8,r7
ram:000bfbb4  mulu r6,r7,r10
ram:000bfbb8  not r9,r9
ram:000bfbba  mov r6,r7
ram:000bfbbc  mov r10,r11
ram:000bfbbe  mulu r8,r7,r0
ram:000bfbc2  mulu r6,r9,r10
ram:000bfbc6  mov r25,r13
ram:000bfbc8  add r10,r7
ram:000bfbca  cmp r10,r7
ram:000bfbcc  setfc r6
ram:000bfbd0  add r11,r6
ram:000bfbd2  mov r7,r11
ram:000bfbd4  st.w r7,0x10[sp]
ram:000bfbd8  mov r6,r7
ram:000bfbda  st.w r6,0x14[sp]
ram:000bfbde  mov r11,r6
ram:000bfbe0  mulu r25,r6,r10
ram:000bfbe4  mov r25,r6
ram:000bfbe6  mulu r11,r13,r0
ram:000bfbea  mulu r7,r6,r0
ram:000bfbee  st.w r11,0x20[sp]
ram:000bfbf2  st.w r13,0x0[sp]
ram:000bfbf6  add r6,r10
ram:000bfbf8  cmp r6,r10
ram:000bfbfa  mov r27,r6
ram:000bfbfc  mulu r11,r6,r0
ram:000bfc00  setfc r13
ram:000bfc04  mov r27,r8
ram:000bfc06  add r6,r10
ram:000bfc08  cmp r6,r10
ram:000bfc0a  setfc r9
ram:000bfc0e  add r9,r13
ram:000bfc10  st.w r13,0x4[sp]
ram:000bfc14  ld.w 0x0[sp],r13
ram:000bfc18  ld.w 0x4[sp],r29
ram:000bfc1c  mulu r7,r8,r0
ram:000bfc20  st.w r7,0x24[sp]
ram:000bfc24  or r10,r13
ram:000bfc26  st.w r13,0x0[sp]
ram:000bfc2a  mov r29,r12
ram:000bfc2c  add r8,r29
ram:000bfc2e  mov r7,r6
ram:000bfc30  mulu r25,r6,r10
ram:000bfc34  cmp r12,r29
ram:000bfc36  setfc r8
ram:000bfc3a  add r10,r29
ram:000bfc3c  cmp r10,r29
ram:000bfc3e  mulu r27,r11,r10
ram:000bfc42  setfc r6
ram:000bfc46  add r6,r8
ram:000bfc48  add r10,r29
ram:000bfc4a  cmp r10,r29
ram:000bfc4c  mulu r27,r7,r10
ram:000bfc50  setfc r11
ram:000bfc54  add r11,r8
ram:000bfc56  mov r10,r7
ram:000bfc58  add r8,r7
ram:000bfc5a  cmp r0,r13
ram:000bfc5c  setfne r10
ram:000bfc60  sub lp,r28
ram:000bfc62  shl 0x1,r7
ram:000bfc64  or r10,r29
ram:000bfc66  mov r29,r6
ram:000bfc68  shr 0x1f,r6
ram:000bfc6a  or r7,r6
ram:000bfc6c  mov r6,r7
ram:000bfc6e  shr 0x1f,r7
ram:000bfc70  xori 0x1,r7,r7
ram:000bfc74  sub r7,r28
ram:000bfc76  shl r7,r6
ram:000bfc7a  shl 0x1,r29
ram:000bfc7c  mov r29,r10
ram:000bfc7e  shr 0x1f,r10
ram:000bfc80  and r7,r10
ram:000bfc82  or r10,r6
ram:000bfc84  shl r7,r29
ram:000bfc88  mov r26,r11
ram:000bfc8a  addi 0x3fe,r28,r10
ram:000bfc8e  addi -0x7fe,r10,r0
ram:000bfc92  bge 0x000bfd32
ram:000bfc94  mov r29,r7
ram:000bfc96  or r6,r7
ram:000bfc98  bne 0x000bfc9e
ram:000bfc9a  mov r7,r10
ram:000bfc9c  mov 0x0,r11
ram:000bfc9e  LAB_ram_000bfc9e: mov 0xb,r7
ram:000bfca0  cmp r0,r10
ram:000bfca2  bge 0x000bfcca
ram:000bfca4  sub r10,r7
ram:000bfca6  mov 0x0,r10
ram:000bfca8  addi -0x41,r7,r0
ram:000bfcac  bnc 0x000bfcb6
ram:000bfcae  mov 0x1,r7
ram:000bfcb0  mov 0x0,r29
ram:000bfcb2  mov 0x0,r6
ram:000bfcb4  br 0x000bfcca
ram:000bfcb6  LAB_ram_000bfcb6: addi -0x40,r7,r0
ram:000bfcba  bne 0x000bfcca
ram:000bfcbc  movea 0x3f,r0,r7
ram:000bfcc0  mov r6,r8
ram:000bfcc2  shr 0x1,r8
ram:000bfcc4  andi 0x1,r6,r6
ram:000bfcc8  or r8,r6
ram:000bfcca  LAB_ram_000bfcca: mov 0x0,r8
ram:000bfccc  addi -0x20,r7,r0
ram:000bfcd0  bnc 0x000bfcdc
ram:000bfcd2  mov r29,r8
ram:000bfcd4  mov r6,r29
ram:000bfcd6  mov 0x0,r6
ram:000bfcd8  addi -0x20,r7,r7
ram:000bfcdc  LAB_ram_000bfcdc: movea 0x20,r0,r28
ram:000bfce0  sub r7,r28
ram:000bfce2  mov r8,r27
ram:000bfce4  shl r28,r27
ram:000bfce8  shr r7,r8
ram:000bfcec  mov r29,r9
ram:000bfcee  shl r28,r9
ram:000bfcf2  or r8,r9
ram:000bfcf4  cmp r0,r27
ram:000bfcf6  setfne r8
ram:000bfcfa  or r9,r8
ram:000bfcfc  shr r7,r29
ram:000bfd00  mov r6,r9
ram:000bfd02  shl r28,r9
ram:000bfd06  or r9,r29
ram:000bfd08  shr r7,r6
ram:000bfd0c  shl 0x14,r10
ram:000bfd0e  add r10,r6
ram:000bfd10  shr 0x1f,r8
ram:000bfd12  add r8,r29
ram:000bfd14  cmp r8,r29
ram:000bfd16  setfc r10
ram:000bfd1a  add r10,r6
ram:000bfd1c  mov r6,r10
ram:000bfd1e  shr 0x14,r10
ram:000bfd20  bne 0x000bfd26
ram:000bfd22  mov r10,r29
ram:000bfd24  mov 0x0,r6
ram:000bfd26  LAB_ram_000bfd26: sar 0x1f,r11
ram:000bfd28  shl 0x1f,r11
ram:000bfd2a  or r11,r6
ram:000bfd2c  st.w r6,0xc[sp]
ram:000bfd30  br 0x000bfd3e
ram:000bfd32  LAB_ram_000bfd32: movhi 0x7ff0,r0,r8
ram:000bfd36  or r8,r11
ram:000bfd38  mov 0x0,r29
ram:000bfd3a  st.w r11,0xc[sp]
ram:000bfd3e  LAB_ram_000bfd3e: st.w r29,0x8[sp]
ram:000bfd42  ld.w 0xc[sp],r11
ram:000bfd46  mov r29,r10
ram:000bfd48  br 0x000bfd64
ram:000bfd4a  LAB_ram_000bfd4a: movhi 0x7ff0,r0,r7
ram:000bfd4e  or r26,r7
ram:000bfd50  cmp r0,r6
ram:000bfd52  bne 0x000bfd58
ram:000bfd54  ori 0x80,r7,r7
ram:000bfd58  LAB_ram_000bfd58: st.w r7,0x1c[sp]
ram:000bfd5c  st.w r0,0x18[sp]
ram:000bfd60  mov r7,r11
ram:000bfd62  mov r0,r10
ram:000bfd64  LAB_ram_000bfd64: ld.w 0x38[sp],r25
ram:000bfd68  ld.w 0x34[sp],r26
ram:000bfd6c  ld.w 0x30[sp],r27
ram:000bfd70  ld.w 0x2c[sp],r28
ram:000bfd74  ld.w 0x28[sp],r29
ram:000bfd78  ld.w 0x3c[sp],lp
ram:000bfd7c  addi 0x40,sp,sp
ram:000bfd80  jmp [lp]
*/
