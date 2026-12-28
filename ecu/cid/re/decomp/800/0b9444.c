// double_div @ ram:000b9444  (718 bytes)

/* Soft float */

undefined8 double_div(uint param_1,uint param_2,uint param_3,uint param_4)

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
ram:000b9444  addi -0x40,sp,sp
ram:000b9448  st.w lp,0x3c[sp]
ram:000b944c  st.w r25,0x38[sp]
ram:000b9450  st.w r26,0x34[sp]
ram:000b9454  st.w r27,0x30[sp]
ram:000b9458  st.w r28,0x2c[sp]
ram:000b945c  st.w r29,0x28[sp]
ram:000b9460  mov r6,r25
ram:000b9462  mov r7,r10
ram:000b9464  mov r8,r11
ram:000b9466  mov r9,r29
ram:000b9468  mov r29,r26
ram:000b946a  xor r10,r26
ram:000b946c  shr 0x1f,r26
ram:000b946e  shl 0x1f,r26
ram:000b9470  mov r10,r28
ram:000b9472  shl 0x1,r28
ram:000b9474  mov r28,r6
ram:000b9476  movhi -0x20,r0,r9
ram:000b947a  cmp r9,r6
ram:000b947c  bc 0x000b948e
ram:000b947e  st.w r10,0x1c[sp]
ram:000b9482  st.w r25,0x18[sp]
ram:000b9486  mov r10,r11
ram:000b9488  mov r25,r10
ram:000b948a  jr 0x000b96f4
ram:000b948e  LAB_ram_000b948e: mov r29,lp
ram:000b9490  shl 0x1,lp
ram:000b9492  or lp,r8
ram:000b9494  bne 0x000b949a
ram:000b9496  jr 0x000b96da
ram:000b949a  LAB_ram_000b949a: mov r25,r7
ram:000b949c  or r6,r7
ram:000b949e  bne 0x000b94a8
ram:000b94a0  mov 0x0,r11
ram:000b94a2  mov 0x0,r10
ram:000b94a4  jr 0x000b96f4
ram:000b94a8  LAB_ram_000b94a8: shr 0x15,r28
ram:000b94aa  shl 0xb,r10
ram:000b94ac  mov r25,r27
ram:000b94ae  shr 0x15,r27
ram:000b94b0  or r10,r27
ram:000b94b2  shl 0xb,r25
ram:000b94b4  cmp r0,r28
ram:000b94b6  be 0x000b94c0
ram:000b94b8  movhi -0x8000,r0,r10
ram:000b94bc  or r10,r27
ram:000b94be  br 0x000b94c2
ram:000b94c0  LAB_ram_000b94c0: mov 0x1,r28
ram:000b94c2  LAB_ram_000b94c2: shr 0x15,lp
ram:000b94c4  shl 0xb,r29
ram:000b94c6  mov r11,r8
ram:000b94c8  shr 0x15,r8
ram:000b94ca  or r29,r8
ram:000b94cc  shl 0xb,r11
ram:000b94ce  cmp r0,lp
ram:000b94d0  be 0x000b94da
ram:000b94d2  movhi -0x8000,r0,r7
ram:000b94d6  or r7,r8
ram:000b94d8  br 0x000b94dc
ram:000b94da  LAB_ram_000b94da: mov 0x1,lp
ram:000b94dc  LAB_ram_000b94dc: mov r8,r6
ram:000b94de  shr 0x1,r6
ram:000b94e0  movhi -0x4000,r0,r7
ram:000b94e4  sub r6,r7
ram:000b94e6  mov r7,r10
ram:000b94e8  shr 0x4,r10
ram:000b94ea  sub r10,r7
ram:000b94ec  mov r7,r9
ram:000b94ee  shr 0x8,r9
ram:000b94f0  add r9,r7
ram:000b94f2  shl 0x1,r7
ram:000b94f4  mov r8,r6
ram:000b94f6  mulu r7,r6,r10
ram:000b94fa  not r10,r6
ram:000b94fc  mulu r7,r6,r10
ram:000b9500  mov r8,r6
ram:000b9502  mov r10,r7
ram:000b9504  shl 0x1,r7
ram:000b9506  mulu r7,r6,r10
ram:000b950a  not r10,r6
ram:000b950c  mulu r7,r6,r10
ram:000b9510  mov r8,r6
ram:000b9512  mov r10,r7
ram:000b9514  shl 0x1,r7
ram:000b9516  mulu r7,r6,r10
ram:000b951a  not r10,r6
ram:000b951c  mulu r7,r6,r10
ram:000b9520  mov r8,r7
ram:000b9522  mov r10,r6
ram:000b9524  shl 0x1,r6
ram:000b9526  mulu r6,r7,r10
ram:000b952a  mov r6,r9
ram:000b952c  mov r10,r7
ram:000b952e  mulu r8,r9,r0
ram:000b9532  mulu r6,r11,r10
ram:000b9536  add r10,r9
ram:000b9538  cmp r10,r9
ram:000b953a  setfc r8
ram:000b953e  add r7,r8
ram:000b9540  not r8,r8
ram:000b9542  mov r8,r7
ram:000b9544  mulu r6,r7,r10
ram:000b9548  not r9,r9
ram:000b954a  mov r6,r7
ram:000b954c  mov r10,r11
ram:000b954e  mulu r8,r7,r0
ram:000b9552  mulu r6,r9,r10
ram:000b9556  mov r25,r13
ram:000b9558  add r10,r7
ram:000b955a  cmp r10,r7
ram:000b955c  setfc r6
ram:000b9560  add r11,r6
ram:000b9562  mov r7,r11
ram:000b9564  st.w r7,0x10[sp]
ram:000b9568  mov r6,r7
ram:000b956a  st.w r6,0x14[sp]
ram:000b956e  mov r11,r6
ram:000b9570  mulu r25,r6,r10
ram:000b9574  mov r25,r6
ram:000b9576  mulu r11,r13,r0
ram:000b957a  mulu r7,r6,r0
ram:000b957e  st.w r11,0x20[sp]
ram:000b9582  st.w r13,0x0[sp]
ram:000b9586  add r6,r10
ram:000b9588  cmp r6,r10
ram:000b958a  mov r27,r6
ram:000b958c  mulu r11,r6,r0
ram:000b9590  setfc r13
ram:000b9594  mov r27,r8
ram:000b9596  add r6,r10
ram:000b9598  cmp r6,r10
ram:000b959a  setfc r9
ram:000b959e  add r9,r13
ram:000b95a0  st.w r13,0x4[sp]
ram:000b95a4  ld.w 0x0[sp],r13
ram:000b95a8  ld.w 0x4[sp],r29
ram:000b95ac  mulu r7,r8,r0
ram:000b95b0  st.w r7,0x24[sp]
ram:000b95b4  or r10,r13
ram:000b95b6  st.w r13,0x0[sp]
ram:000b95ba  mov r29,r12
ram:000b95bc  add r8,r29
ram:000b95be  mov r7,r6
ram:000b95c0  mulu r25,r6,r10
ram:000b95c4  cmp r12,r29
ram:000b95c6  setfc r8
ram:000b95ca  add r10,r29
ram:000b95cc  cmp r10,r29
ram:000b95ce  mulu r27,r11,r10
ram:000b95d2  setfc r6
ram:000b95d6  add r6,r8
ram:000b95d8  add r10,r29
ram:000b95da  cmp r10,r29
ram:000b95dc  mulu r27,r7,r10
ram:000b95e0  setfc r11
ram:000b95e4  add r11,r8
ram:000b95e6  mov r10,r7
ram:000b95e8  add r8,r7
ram:000b95ea  cmp r0,r13
ram:000b95ec  setfne r10
ram:000b95f0  sub lp,r28
ram:000b95f2  shl 0x1,r7
ram:000b95f4  or r10,r29
ram:000b95f6  mov r29,r6
ram:000b95f8  shr 0x1f,r6
ram:000b95fa  or r7,r6
ram:000b95fc  mov r6,r7
ram:000b95fe  shr 0x1f,r7
ram:000b9600  xori 0x1,r7,r7
ram:000b9604  sub r7,r28
ram:000b9606  shl r7,r6
ram:000b960a  shl 0x1,r29
ram:000b960c  mov r29,r10
ram:000b960e  shr 0x1f,r10
ram:000b9610  and r7,r10
ram:000b9612  or r10,r6
ram:000b9614  shl r7,r29
ram:000b9618  mov r26,r11
ram:000b961a  addi 0x3fe,r28,r10
ram:000b961e  addi -0x7fe,r10,r0
ram:000b9622  bge 0x000b96c2
ram:000b9624  mov r29,r7
ram:000b9626  or r6,r7
ram:000b9628  bne 0x000b962e
ram:000b962a  mov r7,r10
ram:000b962c  mov 0x0,r11
ram:000b962e  LAB_ram_000b962e: mov 0xb,r7
ram:000b9630  cmp r0,r10
ram:000b9632  bge 0x000b965a
ram:000b9634  sub r10,r7
ram:000b9636  mov 0x0,r10
ram:000b9638  addi -0x41,r7,r0
ram:000b963c  bnc 0x000b9646
ram:000b963e  mov 0x1,r7
ram:000b9640  mov 0x0,r29
ram:000b9642  mov 0x0,r6
ram:000b9644  br 0x000b965a
ram:000b9646  LAB_ram_000b9646: addi -0x40,r7,r0
ram:000b964a  bne 0x000b965a
ram:000b964c  movea 0x3f,r0,r7
ram:000b9650  mov r6,r8
ram:000b9652  shr 0x1,r8
ram:000b9654  andi 0x1,r6,r6
ram:000b9658  or r8,r6
ram:000b965a  LAB_ram_000b965a: mov 0x0,r8
ram:000b965c  addi -0x20,r7,r0
ram:000b9660  bnc 0x000b966c
ram:000b9662  mov r29,r8
ram:000b9664  mov r6,r29
ram:000b9666  mov 0x0,r6
ram:000b9668  addi -0x20,r7,r7
ram:000b966c  LAB_ram_000b966c: movea 0x20,r0,r28
ram:000b9670  sub r7,r28
ram:000b9672  mov r8,r27
ram:000b9674  shl r28,r27
ram:000b9678  shr r7,r8
ram:000b967c  mov r29,r9
ram:000b967e  shl r28,r9
ram:000b9682  or r8,r9
ram:000b9684  cmp r0,r27
ram:000b9686  setfne r8
ram:000b968a  or r9,r8
ram:000b968c  shr r7,r29
ram:000b9690  mov r6,r9
ram:000b9692  shl r28,r9
ram:000b9696  or r9,r29
ram:000b9698  shr r7,r6
ram:000b969c  shl 0x14,r10
ram:000b969e  add r10,r6
ram:000b96a0  shr 0x1f,r8
ram:000b96a2  add r8,r29
ram:000b96a4  cmp r8,r29
ram:000b96a6  setfc r10
ram:000b96aa  add r10,r6
ram:000b96ac  mov r6,r10
ram:000b96ae  shr 0x14,r10
ram:000b96b0  bne 0x000b96b6
ram:000b96b2  mov r10,r29
ram:000b96b4  mov 0x0,r6
ram:000b96b6  LAB_ram_000b96b6: sar 0x1f,r11
ram:000b96b8  shl 0x1f,r11
ram:000b96ba  or r11,r6
ram:000b96bc  st.w r6,0xc[sp]
ram:000b96c0  br 0x000b96ce
ram:000b96c2  LAB_ram_000b96c2: movhi 0x7ff0,r0,r8
ram:000b96c6  or r8,r11
ram:000b96c8  mov 0x0,r29
ram:000b96ca  st.w r11,0xc[sp]
ram:000b96ce  LAB_ram_000b96ce: st.w r29,0x8[sp]
ram:000b96d2  ld.w 0xc[sp],r11
ram:000b96d6  mov r29,r10
ram:000b96d8  br 0x000b96f4
ram:000b96da  LAB_ram_000b96da: movhi 0x7ff0,r0,r7
ram:000b96de  or r26,r7
ram:000b96e0  cmp r0,r6
ram:000b96e2  bne 0x000b96e8
ram:000b96e4  ori 0x80,r7,r7
ram:000b96e8  LAB_ram_000b96e8: st.w r7,0x1c[sp]
ram:000b96ec  st.w r0,0x18[sp]
ram:000b96f0  mov r7,r11
ram:000b96f2  mov r0,r10
ram:000b96f4  LAB_ram_000b96f4: ld.w 0x38[sp],r25
ram:000b96f8  ld.w 0x34[sp],r26
ram:000b96fc  ld.w 0x30[sp],r27
ram:000b9700  ld.w 0x2c[sp],r28
ram:000b9704  ld.w 0x28[sp],r29
ram:000b9708  ld.w 0x3c[sp],lp
ram:000b970c  addi 0x40,sp,sp
ram:000b9710  jmp [lp]
*/
