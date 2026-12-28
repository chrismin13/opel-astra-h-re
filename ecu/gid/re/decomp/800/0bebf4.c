// FUN_ram_000bebf4 @ ram:000bebf4  (718 bytes)

undefined8 FUN_ram_000bebf4(uint param_1,uint param_2,uint param_3,uint param_4)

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
ram:000bebf4  addi -0x40,sp,sp
ram:000bebf8  st.w lp,0x3c[sp]
ram:000bebfc  st.w r25,0x38[sp]
ram:000bec00  st.w r26,0x34[sp]
ram:000bec04  st.w r27,0x30[sp]
ram:000bec08  st.w r28,0x2c[sp]
ram:000bec0c  st.w r29,0x28[sp]
ram:000bec10  mov r6,r25
ram:000bec12  mov r7,r10
ram:000bec14  mov r8,r11
ram:000bec16  mov r9,r29
ram:000bec18  mov r29,r26
ram:000bec1a  xor r10,r26
ram:000bec1c  shr 0x1f,r26
ram:000bec1e  shl 0x1f,r26
ram:000bec20  mov r10,r28
ram:000bec22  shl 0x1,r28
ram:000bec24  mov r28,r6
ram:000bec26  movhi -0x20,r0,r9
ram:000bec2a  cmp r9,r6
ram:000bec2c  bc 0x000bec3e
ram:000bec2e  st.w r10,0x1c[sp]
ram:000bec32  st.w r25,0x18[sp]
ram:000bec36  mov r10,r11
ram:000bec38  mov r25,r10
ram:000bec3a  jr 0x000beea4
ram:000bec3e  LAB_ram_000bec3e: mov r29,lp
ram:000bec40  shl 0x1,lp
ram:000bec42  or lp,r8
ram:000bec44  bne 0x000bec4a
ram:000bec46  jr 0x000bee8a
ram:000bec4a  LAB_ram_000bec4a: mov r25,r7
ram:000bec4c  or r6,r7
ram:000bec4e  bne 0x000bec58
ram:000bec50  mov 0x0,r11
ram:000bec52  mov 0x0,r10
ram:000bec54  jr 0x000beea4
ram:000bec58  LAB_ram_000bec58: shr 0x15,r28
ram:000bec5a  shl 0xb,r10
ram:000bec5c  mov r25,r27
ram:000bec5e  shr 0x15,r27
ram:000bec60  or r10,r27
ram:000bec62  shl 0xb,r25
ram:000bec64  cmp r0,r28
ram:000bec66  be 0x000bec70
ram:000bec68  movhi -0x8000,r0,r10
ram:000bec6c  or r10,r27
ram:000bec6e  br 0x000bec72
ram:000bec70  LAB_ram_000bec70: mov 0x1,r28
ram:000bec72  LAB_ram_000bec72: shr 0x15,lp
ram:000bec74  shl 0xb,r29
ram:000bec76  mov r11,r8
ram:000bec78  shr 0x15,r8
ram:000bec7a  or r29,r8
ram:000bec7c  shl 0xb,r11
ram:000bec7e  cmp r0,lp
ram:000bec80  be 0x000bec8a
ram:000bec82  movhi -0x8000,r0,r7
ram:000bec86  or r7,r8
ram:000bec88  br 0x000bec8c
ram:000bec8a  LAB_ram_000bec8a: mov 0x1,lp
ram:000bec8c  LAB_ram_000bec8c: mov r8,r6
ram:000bec8e  shr 0x1,r6
ram:000bec90  movhi -0x4000,r0,r7
ram:000bec94  sub r6,r7
ram:000bec96  mov r7,r10
ram:000bec98  shr 0x4,r10
ram:000bec9a  sub r10,r7
ram:000bec9c  mov r7,r9
ram:000bec9e  shr 0x8,r9
ram:000beca0  add r9,r7
ram:000beca2  shl 0x1,r7
ram:000beca4  mov r8,r6
ram:000beca6  mulu r7,r6,r10
ram:000becaa  not r10,r6
ram:000becac  mulu r7,r6,r10
ram:000becb0  mov r8,r6
ram:000becb2  mov r10,r7
ram:000becb4  shl 0x1,r7
ram:000becb6  mulu r7,r6,r10
ram:000becba  not r10,r6
ram:000becbc  mulu r7,r6,r10
ram:000becc0  mov r8,r6
ram:000becc2  mov r10,r7
ram:000becc4  shl 0x1,r7
ram:000becc6  mulu r7,r6,r10
ram:000becca  not r10,r6
ram:000beccc  mulu r7,r6,r10
ram:000becd0  mov r8,r7
ram:000becd2  mov r10,r6
ram:000becd4  shl 0x1,r6
ram:000becd6  mulu r6,r7,r10
ram:000becda  mov r6,r9
ram:000becdc  mov r10,r7
ram:000becde  mulu r8,r9,r0
ram:000bece2  mulu r6,r11,r10
ram:000bece6  add r10,r9
ram:000bece8  cmp r10,r9
ram:000becea  setfc r8
ram:000becee  add r7,r8
ram:000becf0  not r8,r8
ram:000becf2  mov r8,r7
ram:000becf4  mulu r6,r7,r10
ram:000becf8  not r9,r9
ram:000becfa  mov r6,r7
ram:000becfc  mov r10,r11
ram:000becfe  mulu r8,r7,r0
ram:000bed02  mulu r6,r9,r10
ram:000bed06  mov r25,r13
ram:000bed08  add r10,r7
ram:000bed0a  cmp r10,r7
ram:000bed0c  setfc r6
ram:000bed10  add r11,r6
ram:000bed12  mov r7,r11
ram:000bed14  st.w r7,0x10[sp]
ram:000bed18  mov r6,r7
ram:000bed1a  st.w r6,0x14[sp]
ram:000bed1e  mov r11,r6
ram:000bed20  mulu r25,r6,r10
ram:000bed24  mov r25,r6
ram:000bed26  mulu r11,r13,r0
ram:000bed2a  mulu r7,r6,r0
ram:000bed2e  st.w r11,0x20[sp]
ram:000bed32  st.w r13,0x0[sp]
ram:000bed36  add r6,r10
ram:000bed38  cmp r6,r10
ram:000bed3a  mov r27,r6
ram:000bed3c  mulu r11,r6,r0
ram:000bed40  setfc r13
ram:000bed44  mov r27,r8
ram:000bed46  add r6,r10
ram:000bed48  cmp r6,r10
ram:000bed4a  setfc r9
ram:000bed4e  add r9,r13
ram:000bed50  st.w r13,0x4[sp]
ram:000bed54  ld.w 0x0[sp],r13
ram:000bed58  ld.w 0x4[sp],r29
ram:000bed5c  mulu r7,r8,r0
ram:000bed60  st.w r7,0x24[sp]
ram:000bed64  or r10,r13
ram:000bed66  st.w r13,0x0[sp]
ram:000bed6a  mov r29,r12
ram:000bed6c  add r8,r29
ram:000bed6e  mov r7,r6
ram:000bed70  mulu r25,r6,r10
ram:000bed74  cmp r12,r29
ram:000bed76  setfc r8
ram:000bed7a  add r10,r29
ram:000bed7c  cmp r10,r29
ram:000bed7e  mulu r27,r11,r10
ram:000bed82  setfc r6
ram:000bed86  add r6,r8
ram:000bed88  add r10,r29
ram:000bed8a  cmp r10,r29
ram:000bed8c  mulu r27,r7,r10
ram:000bed90  setfc r11
ram:000bed94  add r11,r8
ram:000bed96  mov r10,r7
ram:000bed98  add r8,r7
ram:000bed9a  cmp r0,r13
ram:000bed9c  setfne r10
ram:000beda0  sub lp,r28
ram:000beda2  shl 0x1,r7
ram:000beda4  or r10,r29
ram:000beda6  mov r29,r6
ram:000beda8  shr 0x1f,r6
ram:000bedaa  or r7,r6
ram:000bedac  mov r6,r7
ram:000bedae  shr 0x1f,r7
ram:000bedb0  xori 0x1,r7,r7
ram:000bedb4  sub r7,r28
ram:000bedb6  shl r7,r6
ram:000bedba  shl 0x1,r29
ram:000bedbc  mov r29,r10
ram:000bedbe  shr 0x1f,r10
ram:000bedc0  and r7,r10
ram:000bedc2  or r10,r6
ram:000bedc4  shl r7,r29
ram:000bedc8  mov r26,r11
ram:000bedca  addi 0x3fe,r28,r10
ram:000bedce  addi -0x7fe,r10,r0
ram:000bedd2  bge 0x000bee72
ram:000bedd4  mov r29,r7
ram:000bedd6  or r6,r7
ram:000bedd8  bne 0x000bedde
ram:000bedda  mov r7,r10
ram:000beddc  mov 0x0,r11
ram:000bedde  LAB_ram_000bedde: mov 0xb,r7
ram:000bede0  cmp r0,r10
ram:000bede2  bge 0x000bee0a
ram:000bede4  sub r10,r7
ram:000bede6  mov 0x0,r10
ram:000bede8  addi -0x41,r7,r0
ram:000bedec  bnc 0x000bedf6
ram:000bedee  mov 0x1,r7
ram:000bedf0  mov 0x0,r29
ram:000bedf2  mov 0x0,r6
ram:000bedf4  br 0x000bee0a
ram:000bedf6  LAB_ram_000bedf6: addi -0x40,r7,r0
ram:000bedfa  bne 0x000bee0a
ram:000bedfc  movea 0x3f,r0,r7
ram:000bee00  mov r6,r8
ram:000bee02  shr 0x1,r8
ram:000bee04  andi 0x1,r6,r6
ram:000bee08  or r8,r6
ram:000bee0a  LAB_ram_000bee0a: mov 0x0,r8
ram:000bee0c  addi -0x20,r7,r0
ram:000bee10  bnc 0x000bee1c
ram:000bee12  mov r29,r8
ram:000bee14  mov r6,r29
ram:000bee16  mov 0x0,r6
ram:000bee18  addi -0x20,r7,r7
ram:000bee1c  LAB_ram_000bee1c: movea 0x20,r0,r28
ram:000bee20  sub r7,r28
ram:000bee22  mov r8,r27
ram:000bee24  shl r28,r27
ram:000bee28  shr r7,r8
ram:000bee2c  mov r29,r9
ram:000bee2e  shl r28,r9
ram:000bee32  or r8,r9
ram:000bee34  cmp r0,r27
ram:000bee36  setfne r8
ram:000bee3a  or r9,r8
ram:000bee3c  shr r7,r29
ram:000bee40  mov r6,r9
ram:000bee42  shl r28,r9
ram:000bee46  or r9,r29
ram:000bee48  shr r7,r6
ram:000bee4c  shl 0x14,r10
ram:000bee4e  add r10,r6
ram:000bee50  shr 0x1f,r8
ram:000bee52  add r8,r29
ram:000bee54  cmp r8,r29
ram:000bee56  setfc r10
ram:000bee5a  add r10,r6
ram:000bee5c  mov r6,r10
ram:000bee5e  shr 0x14,r10
ram:000bee60  bne 0x000bee66
ram:000bee62  mov r10,r29
ram:000bee64  mov 0x0,r6
ram:000bee66  LAB_ram_000bee66: sar 0x1f,r11
ram:000bee68  shl 0x1f,r11
ram:000bee6a  or r11,r6
ram:000bee6c  st.w r6,0xc[sp]
ram:000bee70  br 0x000bee7e
ram:000bee72  LAB_ram_000bee72: movhi 0x7ff0,r0,r8
ram:000bee76  or r8,r11
ram:000bee78  mov 0x0,r29
ram:000bee7a  st.w r11,0xc[sp]
ram:000bee7e  LAB_ram_000bee7e: st.w r29,0x8[sp]
ram:000bee82  ld.w 0xc[sp],r11
ram:000bee86  mov r29,r10
ram:000bee88  br 0x000beea4
ram:000bee8a  LAB_ram_000bee8a: movhi 0x7ff0,r0,r7
ram:000bee8e  or r26,r7
ram:000bee90  cmp r0,r6
ram:000bee92  bne 0x000bee98
ram:000bee94  ori 0x80,r7,r7
ram:000bee98  LAB_ram_000bee98: st.w r7,0x1c[sp]
ram:000bee9c  st.w r0,0x18[sp]
ram:000beea0  mov r7,r11
ram:000beea2  mov r0,r10
ram:000beea4  LAB_ram_000beea4: ld.w 0x38[sp],r25
ram:000beea8  ld.w 0x34[sp],r26
ram:000beeac  ld.w 0x30[sp],r27
ram:000beeb0  ld.w 0x2c[sp],r28
ram:000beeb4  ld.w 0x28[sp],r29
ram:000beeb8  ld.w 0x3c[sp],lp
ram:000beebc  addi 0x40,sp,sp
ram:000beec0  jmp [lp]
*/
