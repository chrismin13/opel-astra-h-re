// CList_HandleTemplate @ ram:00053e06  (710 bytes)

/* type 5 list with rows, title and scroll bar, type 0Dh single line list */

undefined4 CList_HandleTemplate(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  CList_InitTimers();
  log_begin_module(DAT_ram_01080410,8);
  log_printf("HandleTemplate()\r\n");
  if (*param_2 == 6) {
    iVar5 = param_2[1];
    if (*(short *)(iVar5 + 0xe) != 0) {
      *(undefined2 *)(param_1 + 0xec) = *(undefined2 *)(iVar5 + 0x14);
      *(undefined2 *)(param_1 + 0xee) = *(undefined2 *)(iVar5 + 0x16);
      *(undefined2 *)(param_1 + 0xf0) = *(undefined2 *)(iVar5 + 0x18);
      *(undefined2 *)(param_1 + 0xf2) = *(undefined2 *)(iVar5 + 0x1a);
      *(undefined2 *)(param_1 + 0xe0) = *(undefined2 *)(iVar5 + 8);
      *(undefined2 *)(param_1 + 0xe2) = *(undefined2 *)(iVar5 + 10);
      *(undefined2 *)(param_1 + 0xe4) = *(undefined2 *)(iVar5 + 0xc);
      *(undefined2 *)(param_1 + 0xe6) = *(undefined2 *)(iVar5 + 0xe);
      *(undefined2 *)(param_1 + 0xe8) = *(undefined2 *)(iVar5 + 0x10);
      *(undefined2 *)(param_1 + 0xea) = *(undefined2 *)(iVar5 + 0x12);
    }
    uStack_20 = 3;
    iStack_1c = param_1 + 0xe0;
    CCtrl_ApplyTemplate(param_1 + 0xf8,&uStack_20);
    bVar1 = (byte)*(undefined2 *)(param_2[1] + 0x2c);
    *(byte *)(param_1 + 0x1d9) = bVar1;
    uVar6 = (uint)bVar1;
    *(uint *)(param_1 + 0x6f8) = uVar6;
    ListView_SetCursor(param_1 + 0x6ec,0);
    bVar9 = *(char *)(param_1 + 0x1d9) != '\x01';
    if (bVar9) {
      *(undefined1 *)(param_1 + 0x6fe) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x6fe) = 1;
    }
    *(bool *)(param_1 + 0x915) = !bVar9;
    for (uVar8 = 0; uVar8 < uVar6; uVar8 = uVar8 + 1 & 0xff) {
      iVar7 = uVar8 * 0xd8;
      iVar5 = *(int *)(iVar7 + param_1 + 0x208);
      (**(code **)(iVar5 + 0x54))
                ((int)*(short *)(iVar5 + 0x50) + param_1 + 0x1dc + iVar7,0,0,0,0,0,param_1);
      uStack_20 = 3;
      iStack_1c = uVar8 * 0x16 + *(int *)(param_2[1] + 0x28);
      CCtrl_ApplyTemplate(param_1 + 0x1dc + iVar7,&uStack_20);
      CCtrl_SetAttr(param_1 + 0x1dc + iVar7,0);
      *(undefined1 *)(iVar7 + param_1 + 0x267) = 1;
    }
    uVar2 = Tpl_ScrollBarTrack(&g_template_db,param_2[1]);
    uVar3 = Tpl_ScrollBarButton(&g_template_db,param_2[1]);
    CScrollBar_SetTemplate(param_1 + 0x7c,uVar2,uVar3,param_2[1] + 0x1e,uVar6,param_1);
  }
  else {
    ListView_SetCursor(param_1 + 0x6ec,0);
    iStack_1c = param_2[1];
    *(undefined1 *)(param_1 + 0x6fe) = 1;
    *(undefined1 *)(param_1 + 0x915) = 0;
    uStack_20 = 1;
    CCtrl_ApplyTemplate(param_1 + 0xf8,&uStack_20);
    *(undefined4 *)(param_1 + 0x6f8) = 1;
    puVar4 = (undefined2 *)param_2[1];
    *(undefined2 *)(param_1 + 0x92e) = 0;
    *(undefined1 *)(param_1 + 0x1d9) = 1;
    *(undefined2 *)(param_1 + 0x926) = puVar4[6];
    *(undefined2 *)(param_1 + 0x928) = puVar4[7];
    *(undefined2 *)(param_1 + 0x92a) = puVar4[8];
    *(undefined2 *)(param_1 + 0x92c) = puVar4[9];
    *(undefined2 *)(param_1 + 0x91a) = *puVar4;
    *(undefined2 *)(param_1 + 0x91c) = puVar4[1];
    *(undefined2 *)(param_1 + 0x91e) = puVar4[2];
    *(undefined2 *)(param_1 + 0x920) = puVar4[3];
    *(undefined2 *)(param_1 + 0x922) = puVar4[4];
    iStack_24 = param_1 + 0x91a;
    *(undefined2 *)(param_1 + 0x924) = puVar4[5];
    uStack_28 = 3;
    (**(code **)(*(int *)(param_1 + 0x208) + 0x54))
              (param_1 + 0x1dc + (int)*(short *)(*(int *)(param_1 + 0x208) + 0x50),0,0,0,0,0,param_1
              );
    CCtrl_ApplyTemplate(param_1 + 0x1dc,&uStack_28);
    CCtrl_SetAttr(param_1 + 0x1dc,0);
    *(undefined1 *)(param_1 + 0x267) = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:00053e06  addi -0x34,sp,sp
ram:00053e0a  st.w lp,0x30[sp]
ram:00053e0e  st.w r25,0x2c[sp]
ram:00053e12  st.w r26,0x28[sp]
ram:00053e16  st.w r27,0x24[sp]
ram:00053e1a  st.w r29,0x1c[sp]
ram:00053e1e  mov r6,r29
ram:00053e20  st.w r28,0x20[sp]
ram:00053e24  mov r7,r28
ram:00053e26  jarl 0x000537b6,lp
ram:00053e2a  movhi 0x108,r0,r6
ram:00053e2e  ld.w 0x410[r6],r6
ram:00053e32  mov 0x8,r7
ram:00053e34  jarl 0x0002e1d4,lp
ram:00053e38  mov 0xc9160,r6
ram:00053e3e  jarl 0x0002e230,lp
ram:00053e42  ld.w 0x0[r28],r17
ram:00053e46  cmp 0x6,r17
ram:00053e48  be 0x00053e4e
ram:00053e4a  jr 0x00053fc4
ram:00053e4e  LAB_ram_00053e4e: ld.w 0x4[r28],r15
ram:00053e52  mov 0x1,r16
ram:00053e54  movea 0x8,r15,r10
ram:00053e58  st.w r10,0x18[sp]
ram:00053e5c  ld.hu 0xe[r15],r14
ram:00053e60  st.w r16,0x14[sp]
ram:00053e64  cmp r0,r14
ram:00053e66  be 0x00053eb8
ram:00053e68  ld.h 0x14[r15],r11
ram:00053e6c  st.h r11,0xec[r29]
ram:00053e70  ld.h 0x16[r15],r10
ram:00053e74  st.h r10,0xee[r29]
ram:00053e78  ld.h 0x18[r15],r17
ram:00053e7c  st.h r17,0xf0[r29]
ram:00053e80  ld.h 0x1a[r15],r16
ram:00053e84  st.h r16,0xf2[r29]
ram:00053e88  ld.h 0x8[r15],r13
ram:00053e8c  st.h r13,0xe0[r29]
ram:00053e90  ld.h 0xa[r15],r12
ram:00053e94  st.h r12,0xe2[r29]
ram:00053e98  ld.h 0xc[r15],r11
ram:00053e9c  st.h r11,0xe4[r29]
ram:00053ea0  ld.h 0xe[r15],r10
ram:00053ea4  st.h r10,0xe6[r29]
ram:00053ea8  ld.h 0x10[r15],r17
ram:00053eac  st.h r17,0xe8[r29]
ram:00053eb0  ld.h 0x12[r15],r16
ram:00053eb4  st.h r16,0xea[r29]
ram:00053eb8  LAB_ram_00053eb8: mov 0x3,r15
ram:00053eba  st.w r15,0x14[sp]
ram:00053ebe  movea 0xe0,r29,r14
ram:00053ec2  st.w r14,0x18[sp]
ram:00053ec6  movea 0xf8,r29,r6
ram:00053eca  movea 0x14,sp,r7
ram:00053ece  jarl 0x0004a9cc,lp
ram:00053ed2  ld.w 0x4[r28],r10
ram:00053ed6  ld.hu 0x2c[r10],r10
ram:00053eda  movea 0x6ec,r29,r6
ram:00053ede  mov 0x0,r7
ram:00053ee0  st.b r10,0x1d9[r29]
ram:00053ee4  mov r10,r25
ram:00053ee6  zxb r25
ram:00053ee8  st.w r25,0x6f8[r29]
ram:00053eec  jarl 0x00052704,lp
ram:00053ef0  ld.bu 0x1d9[r29],r10
ram:00053ef4  cmp 0x1,r10
ram:00053ef6  bne 0x00053f00
ram:00053ef8  st.b r10,0x6fe[r29]
ram:00053efc  mov 0x1,r11
ram:00053efe  br 0x00053f06
ram:00053f00  LAB_ram_00053f00: mov r0,r11
ram:00053f02  st.b r0,0x6fe[r29]
ram:00053f06  LAB_ram_00053f06: st.b r11,0x915[r29]
ram:00053f0a  mov 0x0,r27
ram:00053f0c  br 0x00053f86
ram:00053f0e  LAB_ram_00053f0e: mulhi 0xd8,r27,r26
ram:00053f12  movea 0x1dc,r29,r17
ram:00053f16  mov r17,r16
ram:00053f18  mov r26,r10
ram:00053f1a  add r29,r10
ram:00053f1c  ld.w 0x208[r10],r10
ram:00053f20  add r26,r16
ram:00053f22  mov 0x0,r7
ram:00053f24  mov 0x0,r8
ram:00053f26  ld.h 0x50[r10],r13
ram:00053f2a  st.w r0,0x0[sp]
ram:00053f2e  st.w r0,0x4[sp]
ram:00053f32  st.w r29,0x8[sp]
ram:00053f36  mov r13,r6
ram:00053f38  ld.w 0x54[r10],r12
ram:00053f3c  mov 0x53f48,lp
ram:00053f42  mov 0x0,r9
ram:00053f44  add r16,r6
ram:00053f46  jmp [r12]
ram:00053f48  ld.w 0x4[r28],r17
ram:00053f4c  mov 0x3,r16
ram:00053f4e  st.w r16,0x14[sp]
ram:00053f52  movea 0x1dc,r29,r6
ram:00053f56  ld.w 0x28[r17],r17
ram:00053f5a  mulhi 0x16,r27,r10
ram:00053f5e  add r26,r6
ram:00053f60  movea 0x14,sp,r7
ram:00053f64  add r17,r10
ram:00053f66  st.w r10,0x18[sp]
ram:00053f6a  jarl 0x0004a9cc,lp
ram:00053f6e  movea 0x1dc,r29,r6
ram:00053f72  add r26,r6
ram:00053f74  mov 0x0,r7
ram:00053f76  jarl 0x0004a7f4,lp
ram:00053f7a  add r29,r26
ram:00053f7c  mov 0x1,r17
ram:00053f7e  st.b r17,0x267[r26]
ram:00053f82  add 0x1,r27
ram:00053f84  zxb r27
ram:00053f86  LAB_ram_00053f86: cmp r25,r27
ram:00053f88  bc 0x00053f0e
ram:00053f8a  ld.w 0x4[r28],r7
ram:00053f8e  mov 0x10a9130,r27
ram:00053f94  mov r27,r6
ram:00053f96  jarl 0x0005da70,lp
ram:00053f9a  ld.w 0x4[r28],r7
ram:00053f9e  mov r27,r6
ram:00053fa0  mov r10,r26
ram:00053fa2  jarl 0x0005da5c,lp
ram:00053fa6  ld.w 0x4[r28],r14
ram:00053faa  movea 0x7c,r29,r6
ram:00053fae  mov r26,r7
ram:00053fb0  mov r10,r8
ram:00053fb2  movea 0x1e,r14,r9
ram:00053fb6  st.w r25,0x0[sp]
ram:00053fba  st.w r29,0x4[sp]
ram:00053fbe  jarl 0x00052ee2,lp
ram:00053fc2  br 0x000540ac
ram:00053fc4  LAB_ram_00053fc4: movea 0x6ec,r29,r6
ram:00053fc8  mov 0x0,r7
ram:00053fca  jarl 0x00052704,lp
ram:00053fce  mov 0x1,r12
ram:00053fd0  ld.w 0x4[r28],r10
ram:00053fd4  st.b r12,0x6fe[r29]
ram:00053fd8  st.b r0,0x915[r29]
ram:00053fdc  st.w r12,0x14[sp]
ram:00053fe0  st.w r10,0x18[sp]
ram:00053fe4  movea 0xf8,r29,r6
ram:00053fe8  movea 0x14,sp,r7
ram:00053fec  jarl 0x0004a9cc,lp
ram:00053ff0  mov 0x1,r17
ram:00053ff2  andi 0xff,r17,r10
ram:00053ff6  st.w r10,0x6f8[r29]
ram:00053ffa  ld.w 0x4[r28],r10
ram:00053ffe  st.h r0,0x92e[r29]
ram:00054002  st.b r17,0x1d9[r29]
ram:00054006  ld.h 0xc[r10],r14
ram:0005400a  st.h r14,0x926[r29]
ram:0005400e  ld.h 0xe[r10],r13
ram:00054012  st.h r13,0x928[r29]
ram:00054016  ld.h 0x10[r10],r12
ram:0005401a  st.h r12,0x92a[r29]
ram:0005401e  ld.h 0x12[r10],r11
ram:00054022  st.h r11,0x92c[r29]
ram:00054026  ld.h 0x0[r10],r16
ram:0005402a  st.h r16,0x91a[r29]
ram:0005402e  ld.h 0x2[r10],r15
ram:00054032  st.h r15,0x91c[r29]
ram:00054036  ld.h 0x4[r10],r14
ram:0005403a  st.h r14,0x91e[r29]
ram:0005403e  ld.h 0x6[r10],r13
ram:00054042  st.h r13,0x920[r29]
ram:00054046  ld.h 0x8[r10],r12
ram:0005404a  st.h r12,0x922[r29]
ram:0005404e  ld.h 0xa[r10],r11
ram:00054052  mov 0x3,r10
ram:00054054  movea 0x91a,r29,r17
ram:00054058  movea 0x1dc,r29,r6
ram:0005405c  st.h r11,0x924[r29]
ram:00054060  st.w r10,0xc[sp]
ram:00054064  ld.w 0x208[r29],r10
ram:00054068  mov 0x0,r7
ram:0005406a  mov 0x0,r8
ram:0005406c  mov 0x0,r9
ram:0005406e  ld.h 0x50[r10],r15
ram:00054072  st.w r0,0x0[sp]
ram:00054076  st.w r0,0x4[sp]
ram:0005407a  st.w r29,0x8[sp]
ram:0005407e  ld.w 0x54[r10],r13
ram:00054082  add r15,r6
ram:00054084  st.w r17,0x10[sp]
ram:00054088  mov 0x54090,lp
ram:0005408e  jmp [r13]
ram:00054090  movea 0x1dc,r29,r6
ram:00054094  movea 0xc,sp,r7
ram:00054098  jarl 0x0004a9cc,lp
ram:0005409c  movea 0x1dc,r29,r6
ram:000540a0  mov 0x0,r7
ram:000540a2  jarl 0x0004a7f4,lp
ram:000540a6  mov 0x1,r12
ram:000540a8  st.b r12,0x267[r29]
ram:000540ac  LAB_ram_000540ac: ld.w 0x24[sp],r27
ram:000540b0  ld.w 0x30[sp],lp
ram:000540b4  ld.w 0x1c[sp],r29
ram:000540b8  ld.w 0x20[sp],r28
ram:000540bc  ld.w 0x28[sp],r26
ram:000540c0  ld.w 0x2c[sp],r25
ram:000540c4  mov 0x1,r10
ram:000540c6  addi 0x34,sp,sp
ram:000540ca  jmp [lp]
*/
