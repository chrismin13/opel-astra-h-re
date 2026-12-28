// FUN_ram_000beec2 @ ram:000beec2  (498 bytes)

undefined8 FUN_ram_000beec2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  if ((param_1 == 0 && (param_2 & 0x7fffffff) == 0) || (param_3 == 0 && (param_4 & 0x7fffffff) == 0)
     ) {
    uVar10 = 0;
    uVar6 = 0;
  }
  else {
    uVar12 = (param_4 ^ param_2) & 0x80000000;
    uVar6 = (param_2 & 0x7fffffff) >> 0x14;
    uVar10 = param_1 >> 0x15 | param_2 << 0xb;
    param_1 = param_1 * 0x800;
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    else {
      uVar10 = uVar10 | 0x80000000;
    }
    uVar2 = (param_4 & 0x7fffffff) >> 0x14;
    uVar1 = param_3 >> 0x15 | param_4 << 0xb;
    param_3 = param_3 * 0x800;
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    else {
      uVar1 = uVar1 | 0x80000000;
    }
    uVar7 = (int)((ulonglong)param_3 * (ulonglong)param_1 >> 0x20) + param_1 * uVar1;
    uVar8 = uVar7 + uVar10 * param_3;
    uVar13 = (uint)(uVar7 < param_1 * uVar1) + (uint)(uVar8 < uVar10 * param_3);
    uVar3 = uVar13 + uVar10 * uVar1;
    uVar7 = (uint)((ulonglong)uVar1 * (ulonglong)param_1 >> 0x20);
    uVar4 = uVar3 + uVar7;
    uVar9 = (uint)((ulonglong)param_3 * (ulonglong)uVar10 >> 0x20);
    uVar5 = uVar4 + uVar9;
    uVar9 = (int)((ulonglong)uVar1 * (ulonglong)uVar10 >> 0x20) +
            (uint)(uVar3 < uVar13) + (uint)(uVar4 < uVar7) + (uint)(uVar5 < uVar9);
    uVar1 = uVar9 >> 0x1f ^ 1;
    uVar9 = uVar9 << uVar1;
    uVar7 = (uVar5 & uVar1 << 0x1f) >> 0x1f;
    uVar3 = uVar9 | uVar7;
    uVar10 = (uVar5 | (param_1 * param_3 != 0 || uVar8 != 0)) << uVar1;
    iVar11 = ((uVar2 + uVar6) - uVar1) + -0x3ff;
    if (iVar11 < 0x7fe) {
      if (uVar10 == 0 && uVar3 == 0) {
        uVar12 = 0;
        iVar11 = 0;
      }
      uVar1 = 0xb;
      if (iVar11 < 0) {
        uVar1 = 0xb - iVar11;
        iVar11 = 0;
        if (uVar1 < 0x41) {
          if (uVar1 == 0x40) {
            uVar1 = 0x3f;
            uVar3 = uVar9 & 1 | uVar7 | uVar9 >> 1;
          }
        }
        else {
          uVar1 = 1;
          uVar10 = 0;
          uVar3 = 0;
        }
      }
      uVar6 = 0;
      uVar2 = uVar3;
      if (0x1f < uVar1) {
        uVar2 = 0;
        uVar1 = uVar1 - 0x20;
        uVar6 = uVar10;
        uVar10 = uVar3;
      }
      uVar3 = 0x20 - uVar1;
      uVar7 = (uint)(uVar6 << (uVar3 & 0x1f) != 0) |
              uVar10 << (uVar3 & 0x1f) | uVar6 >> (uVar1 & 0x1f);
      uVar9 = -((int)uVar7 >> 0x1f);
      uVar6 = (uVar10 >> (uVar1 & 0x1f) | uVar2 << (uVar3 & 0x1f)) + uVar9;
      uVar10 = (uVar2 >> (uVar1 & 0x1f)) + iVar11 * 0x100000 + (uint)(uVar6 < uVar9);
      uVar6 = uVar6 & ~(uint)(uVar7 == 0x80000000);
      if (uVar10 >> 0x14 == 0) {
        uVar10 = 0;
        uVar6 = 0;
      }
      uVar10 = uVar10 | ((int)uVar12 >> 0x1f) << 0x1f;
    }
    else {
      uVar10 = uVar12 | 0x7ff00000;
      uVar6 = 0;
    }
  }
  return CONCAT44(uVar6,uVar10);
}


/* ---- disassembly ----
ram:000beec2  addi -0x24,sp,sp
ram:000beec6  st.w lp,0x20[sp]
ram:000beeca  st.w r25,0x1c[sp]
ram:000beece  st.w r26,0x18[sp]
ram:000beed2  st.w r27,0x14[sp]
ram:000beed6  st.w r28,0x10[sp]
ram:000beeda  st.w r29,0xc[sp]
ram:000beede  mov r6,r29
ram:000beee0  mov r8,r28
ram:000beee2  mov r9,r26
ram:000beee4  mov r7,r9
ram:000beee6  shl 0x1,r9
ram:000beee8  mov r29,r11
ram:000beeea  or r9,r11
ram:000beeec  be 0x000beef8
ram:000beeee  mov r26,r6
ram:000beef0  shl 0x1,r6
ram:000beef2  mov r28,r10
ram:000beef4  or r6,r10
ram:000beef6  bne 0x000bef00
ram:000beef8  LAB_ram_000beef8: mov 0x0,r11
ram:000beefa  mov 0x0,r10
ram:000beefc  jr 0x000bf096
ram:000bef00  LAB_ram_000bef00: mov r26,r27
ram:000bef02  xor r7,r27
ram:000bef04  shr 0x1f,r27
ram:000bef06  shl 0x1f,r27
ram:000bef08  shr 0x15,r9
ram:000bef0a  shl 0xb,r7
ram:000bef0c  mov r29,r8
ram:000bef0e  shr 0x15,r29
ram:000bef10  or r7,r29
ram:000bef12  shl 0xb,r8
ram:000bef14  cmp r0,r9
ram:000bef16  be 0x000bef20
ram:000bef18  movhi -0x8000,r0,r12
ram:000bef1c  or r12,r29
ram:000bef1e  br 0x000bef22
ram:000bef20  LAB_ram_000bef20: mov 0x1,r9
ram:000bef22  LAB_ram_000bef22: mov r6,r7
ram:000bef24  shr 0x15,r7
ram:000bef26  shl 0xb,r26
ram:000bef28  mov r28,r6
ram:000bef2a  shr 0x15,r6
ram:000bef2c  or r26,r6
ram:000bef2e  shl 0xb,r28
ram:000bef30  cmp r0,r7
ram:000bef32  be 0x000bef3c
ram:000bef34  movhi -0x8000,r0,r12
ram:000bef38  or r12,r6
ram:000bef3a  br 0x000bef3e
ram:000bef3c  LAB_ram_000bef3c: mov 0x1,r7
ram:000bef3e  LAB_ram_000bef3e: add r9,r7
ram:000bef40  addi -0x7fd,r7,r25
ram:000bef44  mov r28,r7
ram:000bef46  mulu r8,r7,r10
ram:000bef4a  mov r8,r7
ram:000bef4c  mulu r6,r7,r0
ram:000bef50  mov r8,r26
ram:000bef52  add r7,r10
ram:000bef54  cmp r7,r10
ram:000bef56  mov r29,r7
ram:000bef58  mulu r28,r7,r0
ram:000bef5c  setfc lp
ram:000bef60  mulu r28,r26,r0
ram:000bef64  add r7,r10
ram:000bef66  cmp r7,r10
ram:000bef68  setfc r11
ram:000bef6c  or r10,r26
ram:000bef6e  mov r29,r10
ram:000bef70  mulu r6,r10,r0
ram:000bef74  add r11,lp
ram:000bef76  mov lp,r9
ram:000bef78  add r10,r9
ram:000bef7a  mov r6,r7
ram:000bef7c  mulu r8,r7,r10
ram:000bef80  cmp lp,r9
ram:000bef82  setfc lp
ram:000bef86  add r10,r9
ram:000bef88  cmp r10,r9
ram:000bef8a  mulu r29,r28,r10
ram:000bef8e  setfc r8
ram:000bef92  add r8,lp
ram:000bef94  add r10,r9
ram:000bef96  cmp r10,r9
ram:000bef98  mulu r29,r6,r10
ram:000bef9c  mov r27,r29
ram:000bef9e  setfc r7
ram:000befa2  add r7,lp
ram:000befa4  add lp,r10
ram:000befa6  mov r10,r11
ram:000befa8  cmp r0,r26
ram:000befaa  setfne r6
ram:000befae  shr 0x1f,r11
ram:000befb0  or r6,r9
ram:000befb2  xori 0x1,r11,r6
ram:000befb6  shl r6,r10
ram:000befba  mov r9,r8
ram:000befbc  shr 0x1f,r8
ram:000befbe  and r6,r8
ram:000befc0  or r8,r10
ram:000befc2  shl r6,r9
ram:000befc6  sub r6,r25
ram:000befc8  addi 0x3fe,r25,r11
ram:000befcc  addi -0x7fe,r11,r0
ram:000befd0  bge 0x000bf080
ram:000befd2  mov r9,r6
ram:000befd4  or r10,r6
ram:000befd6  bne 0x000befdc
ram:000befd8  mov r6,r11
ram:000befda  mov 0x0,r29
ram:000befdc  LAB_ram_000befdc: mov 0xb,r8
ram:000befde  cmp r0,r11
ram:000befe0  bge 0x000bf008
ram:000befe2  sub r11,r8
ram:000befe4  mov 0x0,r11
ram:000befe6  addi -0x41,r8,r0
ram:000befea  bnc 0x000beff4
ram:000befec  mov 0x1,r8
ram:000befee  mov 0x0,r9
ram:000beff0  mov 0x0,r10
ram:000beff2  br 0x000bf008
ram:000beff4  LAB_ram_000beff4: addi -0x40,r8,r0
ram:000beff8  bne 0x000bf008
ram:000beffa  movea 0x3f,r0,r8
ram:000beffe  mov r10,r6
ram:000bf000  shr 0x1,r6
ram:000bf002  andi 0x1,r10,r10
ram:000bf006  or r6,r10
ram:000bf008  LAB_ram_000bf008: mov 0x0,r6
ram:000bf00a  addi -0x20,r8,r0
ram:000bf00e  bnc 0x000bf01a
ram:000bf010  mov r9,r6
ram:000bf012  mov r10,r9
ram:000bf014  mov 0x0,r10
ram:000bf016  addi -0x20,r8,r8
ram:000bf01a  LAB_ram_000bf01a: movea 0x20,r0,r28
ram:000bf01e  sub r8,r28
ram:000bf020  mov r6,r27
ram:000bf022  shl r28,r27
ram:000bf026  shr r8,r6
ram:000bf02a  mov r9,r7
ram:000bf02c  shl r28,r7
ram:000bf030  or r6,r7
ram:000bf032  cmp r0,r27
ram:000bf034  setfne r6
ram:000bf038  or r7,r6
ram:000bf03a  shr r8,r9
ram:000bf03e  mov r10,r7
ram:000bf040  shl r28,r7
ram:000bf044  or r7,r9
ram:000bf046  shr r8,r10
ram:000bf04a  shl 0x14,r11
ram:000bf04c  add r11,r10
ram:000bf04e  mov r6,r7
ram:000bf050  shr 0x1f,r7
ram:000bf052  add r7,r9
ram:000bf054  cmp r7,r9
ram:000bf056  setfc r8
ram:000bf05a  add r8,r10
ram:000bf05c  movhi -0x8000,r0,r12
ram:000bf060  cmp r12,r6
ram:000bf062  setfe r7
ram:000bf066  not r7,r6
ram:000bf068  and r6,r9
ram:000bf06a  mov r10,r11
ram:000bf06c  shr 0x14,r11
ram:000bf06e  bne 0x000bf074
ram:000bf070  mov r11,r9
ram:000bf072  mov 0x0,r10
ram:000bf074  LAB_ram_000bf074: sar 0x1f,r29
ram:000bf076  shl 0x1f,r29
ram:000bf078  or r29,r10
ram:000bf07a  st.w r10,0x8[sp]
ram:000bf07e  br 0x000bf08c
ram:000bf080  LAB_ram_000bf080: movhi 0x7ff0,r0,r10
ram:000bf084  or r10,r29
ram:000bf086  st.w r29,0x8[sp]
ram:000bf08a  mov 0x0,r9
ram:000bf08c  LAB_ram_000bf08c: st.w r9,0x4[sp]
ram:000bf090  ld.w 0x8[sp],r11
ram:000bf094  mov r9,r10
ram:000bf096  LAB_ram_000bf096: ld.w 0x1c[sp],r25
ram:000bf09a  ld.w 0x18[sp],r26
ram:000bf09e  ld.w 0x14[sp],r27
ram:000bf0a2  ld.w 0x10[sp],r28
ram:000bf0a6  ld.w 0xc[sp],r29
ram:000bf0aa  ld.w 0x20[sp],lp
ram:000bf0ae  addi 0x24,sp,sp
ram:000bf0b2  jmp [lp]
*/
