// FUN_ram_00083368 @ ram:00083368  (486 bytes)

uint FUN_ram_00083368(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 uStack_129;
  undefined *puStack_128;
  undefined1 uStack_124;
  undefined1 uStack_123;
  undefined2 uStack_122;
  undefined1 uStack_120;
  
  FUN_ram_0008b656(param_1 + 200,0x29);
  if (*(char *)(param_1 + 0x97) == '\0') {
    FUN_ram_0008b656(param_1 + 0x2e8,0xf);
    FUN_ram_0008b3de(param_1 + 0x508,0);
    FUN_ram_0008b3de(param_1 + 0x518,0);
  }
  else {
    FUN_ram_0008b656(param_1 + 0x2e8,0x9b);
    FUN_ram_0008b3de(param_1 + 0x508,0x4000);
    FUN_ram_0008b3de(param_1 + 0x518,0x4000);
  }
  if ((*(char *)(param_1 + 0x94) == '\0') ||
     ((*(char *)(param_1 + 0x95) == '\0' && (*(char *)(param_1 + 0x96) == '\0')))) {
    FUN_ram_0008b3de(param_1 + 0x1d8,0x4000);
    FUN_ram_0008b3de(param_1 + 0x3f8,0x4000);
  }
  else {
    if (*(char *)(param_1 + 0x95) == '\0') {
      FUN_ram_0008b3de(param_1 + 0x1d8,0x4000);
    }
    else {
      FUN_ram_0008b656(param_1 + 0x1d8,0x2b);
      FUN_ram_0008b3de(param_1 + 0x1d8,0x8000);
    }
    if (*(char *)(param_1 + 0x96) == '\0') {
      FUN_ram_0008b3de(param_1 + 0x3f8,0x4000);
    }
    else {
      uStack_124 = 0;
      uStack_123 = 0;
      uStack_122 = 0;
      uStack_120 = 1;
      puStack_128 = &DAT_ram_000d8a1c;
      uStack_129 = 0;
      FUN_ram_0008b656(&puStack_128,0x2a);
      FUN_ram_0008b6c4(&puStack_128);
      FUN_ram_0008b9c2(&puStack_128,param_1 + 0x98);
      uVar1 = FUN_ram_0008b6e0(&puStack_128,&uStack_129);
      FUN_ram_0008b59a(param_1 + 0x3f8,uVar1,uStack_129);
      FUN_ram_0008b3de(param_1 + 0x3f8,0);
    }
  }
  if (DAT_ram_010023c5 == '\0') {
    DAT_ram_010023c5 = '\x01';
    iVar3 = FUN_ram_0008c11c(param_1 + 0x528,7,param_4);
    iVar4 = FUN_ram_0008efd6(param_1,param_2,param_3,iVar3 + param_4);
    uVar2 = iVar3 + iVar4 & 0xffff;
  }
  else {
    uVar2 = FUN_ram_0008efd6(param_1,param_2,param_3,param_4);
  }
  return uVar2 & 0xffff;
}


/* ---- disassembly ----
ram:00083368  addi -0x12c,sp,sp
ram:0008336c  st.w lp,0x128[sp]
ram:00083370  st.w r25,0x124[sp]
ram:00083374  st.w r26,0x120[sp]
ram:00083378  st.w r27,0x11c[sp]
ram:0008337c  st.w r28,0x118[sp]
ram:00083380  st.w r29,0x114[sp]
ram:00083384  mov r6,r29
ram:00083386  mov r7,r25
ram:00083388  mov r8,r27
ram:0008338a  zxb r27
ram:0008338c  mov r9,r26
ram:0008338e  mov 0x0,r28
ram:00083390  movea 0xc8,r29,r6
ram:00083394  movea 0x29,r0,r7
ram:00083398  jarl 0x0008b656,lp
ram:0008339c  ld.bu 0x97[r29],r17
ram:000833a0  cmp r0,r17
ram:000833a2  be 0x000833ca
ram:000833a4  movea 0x2e8,r29,r6
ram:000833a8  movea 0x9b,r0,r7
ram:000833ac  jarl 0x0008b656,lp
ram:000833b0  movea 0x508,r29,r6
ram:000833b4  movea 0x4000,r0,r7
ram:000833b8  jarl 0x0008b3de,lp
ram:000833bc  movea 0x518,r29,r6
ram:000833c0  movea 0x4000,r0,r7
ram:000833c4  jarl 0x0008b3de,lp
ram:000833c8  br 0x000833e8
ram:000833ca  LAB_ram_000833ca: movea 0x2e8,r29,r6
ram:000833ce  mov 0xf,r7
ram:000833d0  jarl 0x0008b656,lp
ram:000833d4  movea 0x508,r29,r6
ram:000833d8  mov 0x0,r7
ram:000833da  jarl 0x0008b3de,lp
ram:000833de  movea 0x518,r29,r6
ram:000833e2  mov 0x0,r7
ram:000833e4  jarl 0x0008b3de,lp
ram:000833e8  LAB_ram_000833e8: ld.bu 0x94[r29],r16
ram:000833ec  cmp r0,r16
ram:000833ee  be 0x000834c0
ram:000833f0  ld.bu 0x95[r29],r15
ram:000833f4  cmp r0,r15
ram:000833f6  bne 0x00083400
ram:000833f8  ld.bu 0x96[r29],r14
ram:000833fc  cmp r0,r14
ram:000833fe  be 0x000834c0
ram:00083400  LAB_ram_00083400: ld.bu 0x95[r29],r13
ram:00083404  cmp r0,r13
ram:00083406  be 0x00083422
ram:00083408  movea 0x1d8,r29,r6
ram:0008340c  movea 0x2b,r0,r7
ram:00083410  jarl 0x0008b656,lp
ram:00083414  movea 0x1d8,r29,r6
ram:00083418  ori 0x8000,r0,r7
ram:0008341c  jarl 0x0008b3de,lp
ram:00083420  br 0x0008342e
ram:00083422  LAB_ram_00083422: movea 0x1d8,r29,r6
ram:00083426  movea 0x4000,r0,r7
ram:0008342a  jarl 0x0008b3de,lp
ram:0008342e  LAB_ram_0008342e: ld.bu 0x96[r29],r12
ram:00083432  cmp r0,r12
ram:00083434  be 0x000834b2
ram:00083436  mov 0xd6bbc,r11
ram:0008343c  st.w r11,0x4[sp]
ram:00083440  mov 0xd891c,r10
ram:00083446  st.w r10,0x4[sp]
ram:0008344a  st.b r0,0x8[sp]
ram:0008344e  st.b r0,0x9[sp]
ram:00083452  st.h r0,0xa[sp]
ram:00083456  mov 0x1,r17
ram:00083458  st.b r17,0xc[sp]
ram:0008345c  mov 0xd8a1c,r16
ram:00083462  st.w r16,0x4[sp]
ram:00083466  st.b r0,0x3[sp]
ram:0008346a  movea 0x4,sp,r6
ram:0008346e  movea 0x2a,r0,r7
ram:00083472  jarl 0x0008b656,lp
ram:00083476  movea 0x4,sp,r6
ram:0008347a  jarl 0x0008b6c4,lp
ram:0008347e  movea 0x98,r29,r7
ram:00083482  movea 0x4,sp,r6
ram:00083486  jarl 0x0008b9c2,lp
ram:0008348a  movea 0x4,sp,r6
ram:0008348e  movea 0x3,sp,r7
ram:00083492  jarl 0x0008b6e0,lp
ram:00083496  movea 0x3f8,r29,r6
ram:0008349a  mov r10,r7
ram:0008349c  ld.bu 0x3[sp],r15
ram:000834a0  mov r15,r8
ram:000834a2  jarl 0x0008b59a,lp
ram:000834a6  movea 0x3f8,r29,r6
ram:000834aa  mov 0x0,r7
ram:000834ac  jarl 0x0008b3de,lp
ram:000834b0  br 0x000834d8
ram:000834b2  LAB_ram_000834b2: movea 0x3f8,r29,r6
ram:000834b6  movea 0x4000,r0,r7
ram:000834ba  jarl 0x0008b3de,lp
ram:000834be  br 0x000834d8
ram:000834c0  LAB_ram_000834c0: movea 0x1d8,r29,r6
ram:000834c4  movea 0x4000,r0,r7
ram:000834c8  jarl 0x0008b3de,lp
ram:000834cc  movea 0x3f8,r29,r6
ram:000834d0  movea 0x4000,r0,r7
ram:000834d4  jarl 0x0008b3de,lp
ram:000834d8  LAB_ram_000834d8: movhi 0x100,r0,r14
ram:000834dc  ld.bu 0x23c5[r14],r14
ram:000834e0  cmp r0,r14
ram:000834e2  be 0x000834f8
ram:000834e4  mov r29,r6
ram:000834e6  mov r25,r7
ram:000834e8  mov r27,r13
ram:000834ea  mov r13,r8
ram:000834ec  mov r26,r9
ram:000834ee  jarl 0x0008efd6,lp
ram:000834f2  mov r10,r11
ram:000834f4  mov r11,r28
ram:000834f6  br 0x00083528
ram:000834f8  LAB_ram_000834f8: mov 0x1,r19
ram:000834fa  movhi 0x100,r0,r1
ram:000834fe  st.b r19,0x23c5[r1]
ram:00083502  movea 0x528,r29,r6
ram:00083506  mov r26,r8
ram:00083508  mov 0x7,r7
ram:0008350a  jarl 0x0008c11c,lp
ram:0008350e  mov r10,r28
ram:00083510  mov r29,r6
ram:00083512  mov r25,r7
ram:00083514  mov r27,r12
ram:00083516  mov r12,r8
ram:00083518  mov r28,r11
ram:0008351a  add r26,r11
ram:0008351c  mov r11,r9
ram:0008351e  jarl 0x0008efd6,lp
ram:00083522  mov r10,r11
ram:00083524  add r11,r28
ram:00083526  zxh r28
ram:00083528  LAB_ram_00083528: mov r28,r10
ram:0008352a  mov r10,r11
ram:0008352c  zxh r11
ram:0008352e  mov r11,r10
ram:00083530  ld.w 0x128[sp],lp
ram:00083534  ld.w 0x114[sp],r29
ram:00083538  ld.w 0x118[sp],r28
ram:0008353c  ld.w 0x11c[sp],r27
ram:00083540  ld.w 0x120[sp],r26
ram:00083544  ld.w 0x124[sp],r25
ram:00083548  addi 0x12c,sp,sp
ram:0008354c  jmp [lp]
*/
