// FUN_ram_0006125e @ ram:0006125e  (392 bytes)

uint FUN_ram_0006125e(int param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  
  param_3 = param_3 & 0xffff;
  bVar9 = *(byte *)(param_1 + 0xbe);
  uVar5 = 0;
  bVar2 = false;
  bVar3 = false;
  if (bVar9 != 0) {
    bVar1 = *(byte *)(param_1 + 0xbf) >> 4;
    if ((bVar1 & 3) == 0) {
      bVar2 = true;
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) & 0xf;
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) | 0x20;
    }
    else if ((bVar1 & 3) == 1) {
      bVar2 = true;
      bVar9 = bVar9 | 0x80;
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) & 0xf;
      *(byte *)(param_1 + 0xbf) = *(byte *)(param_1 + 0xbf) | 0x20;
    }
  }
  if ((*(byte *)(param_1 + 0xbf) >> 1 & 3) == 3) {
    bVar3 = true;
    uVar10 = 4;
  }
  else {
    uVar10 = 0;
    if (bVar2) {
      uVar10 = 2;
    }
  }
  if ((param_2 != (undefined1 *)0x0) && (uVar10 + 3 <= param_3)) {
    uVar6 = FUN_ram_0004cb20(param_1);
    *param_2 = uVar6;
    param_2[1] = *(undefined1 *)(param_1 + 0xbf);
    iVar4 = 2;
    param_2[1] = param_2[1] & 0xfe;
    if ((bVar2) || (bVar3)) {
      param_2[2] = (char)*(undefined2 *)(param_1 + 0xb2) + (char)(uVar10 >> 1);
      iVar4 = 3;
      if (bVar3) {
        param_2[3] = (char)((ushort)*(undefined2 *)(param_1 + 0xbc) >> 8);
        param_2[4] = (char)*(undefined2 *)(param_1 + 0xbc);
        iVar4 = 5;
      }
      param_2[iVar4] = bVar9;
      iVar4 = iVar4 + 1;
    }
    iVar8 = (int)*(short *)(param_1 + 0xb2);
    iVar7 = (int)(param_3 - (iVar4 + 1)) / 2;
    iVar8 = iVar8 * (uint)(iVar8 <= iVar7) + iVar7 * (uint)(iVar8 > iVar7);
    param_2[iVar4] = (char)iVar8;
    iVar7 = param_3 - (iVar4 + 1);
    FUN_ram_00039074(param_1 + 0x9c,param_2 + iVar4 + 1,
                     (uint)(iVar7 - (iVar7 >> 0x1f)) >> 1 & 0xffff,0);
    uVar5 = uVar10 + iVar8 * 2 + 3 & 0xffff;
  }
  return uVar5;
}


/* ---- disassembly ----
ram:0006125e  addi -0x20,sp,sp
ram:00061262  st.w lp,0x1c[sp]
ram:00061266  st.w r28,0x4[sp]
ram:0006126a  mov r7,r28
ram:0006126c  st.w r26,0xc[sp]
ram:00061270  mov r8,r26
ram:00061272  zxh r26
ram:00061274  st.w r23,0x18[sp]
ram:00061278  st.w r24,0x14[sp]
ram:0006127c  st.w r25,0x10[sp]
ram:00061280  st.w r27,0x8[sp]
ram:00061284  st.w r29,0x0[sp]
ram:00061288  mov r6,r29
ram:0006128a  ld.bu 0xbe[r29],r23
ram:0006128e  mov 0x0,r9
ram:00061290  mov 0x0,r25
ram:00061292  mov 0x0,r24
ram:00061294  cmp r0,r23
ram:00061296  be 0x000612d2
ram:00061298  ld.bu 0xbf[r29],r16
ram:0006129c  shr 0x4,r16
ram:0006129e  andi 0x3,r16,r10
ram:000612a2  bne 0x000612b8
ram:000612a4  ld.bu 0xbf[r29],r14
ram:000612a8  mov 0x1,r25
ram:000612aa  andi 0xf,r14,r14
ram:000612ae  st.b r14,0xbf[r29]
ram:000612b2  set1 0x5,0xbf[r29]
ram:000612b6  br 0x000612d2
ram:000612b8  LAB_ram_000612b8: cmp 0x1,r10
ram:000612ba  bne 0x000612d2
ram:000612bc  ld.bu 0xbf[r29],r12
ram:000612c0  mov 0x1,r25
ram:000612c2  ori 0x80,r23,r23
ram:000612c6  andi 0xf,r12,r12
ram:000612ca  st.b r12,0xbf[r29]
ram:000612ce  set1 0x5,0xbf[r29]
ram:000612d2  LAB_ram_000612d2: ld.bu 0xbf[r29],r10
ram:000612d6  shr 0x1,r10
ram:000612d8  andi 0x3,r10,r16
ram:000612dc  cmp 0x3,r16
ram:000612de  bne 0x000612e6
ram:000612e0  mov 0x1,r24
ram:000612e2  mov 0x4,r27
ram:000612e4  br 0x000612ee
ram:000612e6  LAB_ram_000612e6: mov r24,r27
ram:000612e8  cmp r0,r25
ram:000612ea  be 0x000612ee
ram:000612ec  mov 0x2,r27
ram:000612ee  LAB_ram_000612ee: cmp r0,r28
ram:000612f0  be 0x000613bc
ram:000612f2  addi 0x3,r27,r12
ram:000612f6  cmp r12,r26
ram:000612f8  blt 0x000613bc
ram:000612fa  mov r29,r6
ram:000612fc  jarl 0x0004cb20,lp
ram:00061300  st.b r10,0x0[r28]
ram:00061304  ld.bu 0xbf[r29],r11
ram:00061308  mov 0x1,r7
ram:0006130a  zxh r7
ram:0006130c  mov r28,r10
ram:0006130e  st.b r11,0x1[r28]
ram:00061312  add r7,r10
ram:00061314  ld.bu 0x0[r10],r17
ram:00061318  add 0x1,r7
ram:0006131a  zxh r7
ram:0006131c  andi 0xfe,r17,r17
ram:00061320  st.b r17,0x0[r10]
ram:00061324  cmp r0,r25
ram:00061326  bne 0x0006132c
ram:00061328  cmp r0,r24
ram:0006132a  be 0x00061374
ram:0006132c  LAB_ram_0006132c: ld.hu 0xb2[r29],r11
ram:00061330  mov r27,r12
ram:00061332  shr 0x1,r12
ram:00061334  mov r28,r14
ram:00061336  add r12,r11
ram:00061338  add r7,r14
ram:0006133a  st.b r11,0x0[r14]
ram:0006133e  add 0x1,r7
ram:00061340  zxh r7
ram:00061342  cmp r0,r24
ram:00061344  be 0x00061368
ram:00061346  ld.hu 0xbc[r29],r15
ram:0006134a  mov r28,r16
ram:0006134c  add r7,r16
ram:0006134e  add 0x1,r7
ram:00061350  sar 0x8,r15
ram:00061352  st.b r15,0x0[r16]
ram:00061356  ld.hu 0xbc[r29],r12
ram:0006135a  zxh r7
ram:0006135c  mov r28,r13
ram:0006135e  add r7,r13
ram:00061360  st.b r12,0x0[r13]
ram:00061364  add 0x1,r7
ram:00061366  zxh r7
ram:00061368  LAB_ram_00061368: mov r7,r11
ram:0006136a  add r28,r11
ram:0006136c  st.b r23,0x0[r11]
ram:00061370  add 0x1,r7
ram:00061372  zxh r7
ram:00061374  LAB_ram_00061374: ld.h 0xb2[r29],r15
ram:00061378  addi 0x1,r7,r10
ram:0006137c  subr r26,r10
ram:0006137e  mov r10,r13
ram:00061380  shr 0x1f,r13
ram:00061382  add r13,r10
ram:00061384  sar 0x1,r10
ram:00061386  cmp r15,r10
ram:00061388  cmovge r15,r10,r25
ram:0006138c  mov r7,r10
ram:0006138e  add r28,r10
ram:00061390  st.b r25,0x0[r10]
ram:00061394  movea 0x9c,r29,r6
ram:00061398  add 0x1,r7
ram:0006139a  zxh r7
ram:0006139c  mov r26,r8
ram:0006139e  sub r7,r8
ram:000613a0  add r28,r7
ram:000613a2  mov r8,r13
ram:000613a4  shr 0x1f,r13
ram:000613a6  add r13,r8
ram:000613a8  shr 0x1,r8
ram:000613aa  zxh r8
ram:000613ac  mov 0x0,r9
ram:000613ae  jarl 0x00039074,lp
ram:000613b2  shl 0x1,r25
ram:000613b4  add r25,r27
ram:000613b6  addi 0x3,r27,r9
ram:000613ba  zxh r9
ram:000613bc  LAB_ram_000613bc: ld.w 0x14[sp],r24
ram:000613c0  ld.w 0x10[sp],r25
ram:000613c4  ld.w 0x1c[sp],lp
ram:000613c8  ld.w 0x0[sp],r29
ram:000613cc  ld.w 0x4[sp],r28
ram:000613d0  ld.w 0x8[sp],r27
ram:000613d4  ld.w 0xc[sp],r26
ram:000613d8  ld.w 0x18[sp],r23
ram:000613dc  mov r9,r10
ram:000613de  zxh r10
ram:000613e0  addi 0x20,sp,sp
ram:000613e4  jmp [lp]
*/
