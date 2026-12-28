// FUN_ram_00061224 @ ram:00061224  (392 bytes)

uint FUN_ram_00061224(int param_1,undefined1 *param_2,uint param_3)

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
    uVar6 = FUN_ram_0004cafe(param_1);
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
    FUN_ram_00039316(param_1 + 0x9c,param_2 + iVar4 + 1,
                     (uint)(iVar7 - (iVar7 >> 0x1f)) >> 1 & 0xffff,0);
    uVar5 = uVar10 + iVar8 * 2 + 3 & 0xffff;
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00061224  addi -0x20,sp,sp
ram:00061228  st.w lp,0x1c[sp]
ram:0006122c  st.w r28,0x4[sp]
ram:00061230  mov r7,r28
ram:00061232  st.w r26,0xc[sp]
ram:00061236  mov r8,r26
ram:00061238  zxh r26
ram:0006123a  st.w r23,0x18[sp]
ram:0006123e  st.w r24,0x14[sp]
ram:00061242  st.w r25,0x10[sp]
ram:00061246  st.w r27,0x8[sp]
ram:0006124a  st.w r29,0x0[sp]
ram:0006124e  mov r6,r29
ram:00061250  ld.bu 0xbe[r29],r23
ram:00061254  mov 0x0,r9
ram:00061256  mov 0x0,r25
ram:00061258  mov 0x0,r24
ram:0006125a  cmp r0,r23
ram:0006125c  be 0x00061298
ram:0006125e  ld.bu 0xbf[r29],r16
ram:00061262  shr 0x4,r16
ram:00061264  andi 0x3,r16,r10
ram:00061268  bne 0x0006127e
ram:0006126a  ld.bu 0xbf[r29],r14
ram:0006126e  mov 0x1,r25
ram:00061270  andi 0xf,r14,r14
ram:00061274  st.b r14,0xbf[r29]
ram:00061278  set1 0x5,0xbf[r29]
ram:0006127c  br 0x00061298
ram:0006127e  LAB_ram_0006127e: cmp 0x1,r10
ram:00061280  bne 0x00061298
ram:00061282  ld.bu 0xbf[r29],r12
ram:00061286  mov 0x1,r25
ram:00061288  ori 0x80,r23,r23
ram:0006128c  andi 0xf,r12,r12
ram:00061290  st.b r12,0xbf[r29]
ram:00061294  set1 0x5,0xbf[r29]
ram:00061298  LAB_ram_00061298: ld.bu 0xbf[r29],r10
ram:0006129c  shr 0x1,r10
ram:0006129e  andi 0x3,r10,r16
ram:000612a2  cmp 0x3,r16
ram:000612a4  bne 0x000612ac
ram:000612a6  mov 0x1,r24
ram:000612a8  mov 0x4,r27
ram:000612aa  br 0x000612b4
ram:000612ac  LAB_ram_000612ac: mov r24,r27
ram:000612ae  cmp r0,r25
ram:000612b0  be 0x000612b4
ram:000612b2  mov 0x2,r27
ram:000612b4  LAB_ram_000612b4: cmp r0,r28
ram:000612b6  be 0x00061382
ram:000612b8  addi 0x3,r27,r12
ram:000612bc  cmp r12,r26
ram:000612be  blt 0x00061382
ram:000612c0  mov r29,r6
ram:000612c2  jarl 0x0004cafe,lp
ram:000612c6  st.b r10,0x0[r28]
ram:000612ca  ld.bu 0xbf[r29],r11
ram:000612ce  mov 0x1,r7
ram:000612d0  zxh r7
ram:000612d2  mov r28,r10
ram:000612d4  st.b r11,0x1[r28]
ram:000612d8  add r7,r10
ram:000612da  ld.bu 0x0[r10],r17
ram:000612de  add 0x1,r7
ram:000612e0  zxh r7
ram:000612e2  andi 0xfe,r17,r17
ram:000612e6  st.b r17,0x0[r10]
ram:000612ea  cmp r0,r25
ram:000612ec  bne 0x000612f2
ram:000612ee  cmp r0,r24
ram:000612f0  be 0x0006133a
ram:000612f2  LAB_ram_000612f2: ld.hu 0xb2[r29],r11
ram:000612f6  mov r27,r12
ram:000612f8  shr 0x1,r12
ram:000612fa  mov r28,r14
ram:000612fc  add r12,r11
ram:000612fe  add r7,r14
ram:00061300  st.b r11,0x0[r14]
ram:00061304  add 0x1,r7
ram:00061306  zxh r7
ram:00061308  cmp r0,r24
ram:0006130a  be 0x0006132e
ram:0006130c  ld.hu 0xbc[r29],r15
ram:00061310  mov r28,r16
ram:00061312  add r7,r16
ram:00061314  add 0x1,r7
ram:00061316  sar 0x8,r15
ram:00061318  st.b r15,0x0[r16]
ram:0006131c  ld.hu 0xbc[r29],r12
ram:00061320  zxh r7
ram:00061322  mov r28,r13
ram:00061324  add r7,r13
ram:00061326  st.b r12,0x0[r13]
ram:0006132a  add 0x1,r7
ram:0006132c  zxh r7
ram:0006132e  LAB_ram_0006132e: mov r7,r11
ram:00061330  add r28,r11
ram:00061332  st.b r23,0x0[r11]
ram:00061336  add 0x1,r7
ram:00061338  zxh r7
ram:0006133a  LAB_ram_0006133a: ld.h 0xb2[r29],r15
ram:0006133e  addi 0x1,r7,r10
ram:00061342  subr r26,r10
ram:00061344  mov r10,r13
ram:00061346  shr 0x1f,r13
ram:00061348  add r13,r10
ram:0006134a  sar 0x1,r10
ram:0006134c  cmp r15,r10
ram:0006134e  cmovge r15,r10,r25
ram:00061352  mov r7,r10
ram:00061354  add r28,r10
ram:00061356  st.b r25,0x0[r10]
ram:0006135a  movea 0x9c,r29,r6
ram:0006135e  add 0x1,r7
ram:00061360  zxh r7
ram:00061362  mov r26,r8
ram:00061364  sub r7,r8
ram:00061366  add r28,r7
ram:00061368  mov r8,r13
ram:0006136a  shr 0x1f,r13
ram:0006136c  add r13,r8
ram:0006136e  shr 0x1,r8
ram:00061370  zxh r8
ram:00061372  mov 0x0,r9
ram:00061374  jarl 0x00039316,lp
ram:00061378  shl 0x1,r25
ram:0006137a  add r25,r27
ram:0006137c  addi 0x3,r27,r9
ram:00061380  zxh r9
ram:00061382  LAB_ram_00061382: ld.w 0x14[sp],r24
ram:00061386  ld.w 0x10[sp],r25
ram:0006138a  ld.w 0x1c[sp],lp
ram:0006138e  ld.w 0x0[sp],r29
ram:00061392  ld.w 0x4[sp],r28
ram:00061396  ld.w 0x8[sp],r27
ram:0006139a  ld.w 0xc[sp],r26
ram:0006139e  ld.w 0x18[sp],r23
ram:000613a2  mov r9,r10
ram:000613a4  zxh r10
ram:000613a6  addi 0x20,sp,sp
ram:000613aa  jmp [lp]
*/
