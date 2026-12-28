// CList_HandleTemplate @ ram:00053ce4  (710 bytes)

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
ram:00053ce4  addi -0x34,sp,sp
ram:00053ce8  st.w lp,0x30[sp]
ram:00053cec  st.w r25,0x2c[sp]
ram:00053cf0  st.w r26,0x28[sp]
ram:00053cf4  st.w r27,0x24[sp]
ram:00053cf8  st.w r29,0x1c[sp]
ram:00053cfc  mov r6,r29
ram:00053cfe  st.w r28,0x20[sp]
ram:00053d02  mov r7,r28
ram:00053d04  jarl 0x00053694,lp
ram:00053d08  movhi 0x108,r0,r6
ram:00053d0c  ld.w 0x410[r6],r6
ram:00053d10  mov 0x8,r7
ram:00053d12  jarl 0x0002e1c2,lp
ram:00053d16  mov 0xc8224,r6
ram:00053d1c  jarl 0x0002e21e,lp
ram:00053d20  ld.w 0x0[r28],r17
ram:00053d24  cmp 0x6,r17
ram:00053d26  be 0x00053d2c
ram:00053d28  jr 0x00053ea2
ram:00053d2c  LAB_ram_00053d2c: ld.w 0x4[r28],r15
ram:00053d30  mov 0x1,r16
ram:00053d32  movea 0x8,r15,r10
ram:00053d36  st.w r10,0x18[sp]
ram:00053d3a  ld.hu 0xe[r15],r14
ram:00053d3e  st.w r16,0x14[sp]
ram:00053d42  cmp r0,r14
ram:00053d44  be 0x00053d96
ram:00053d46  ld.h 0x14[r15],r11
ram:00053d4a  st.h r11,0xec[r29]
ram:00053d4e  ld.h 0x16[r15],r10
ram:00053d52  st.h r10,0xee[r29]
ram:00053d56  ld.h 0x18[r15],r17
ram:00053d5a  st.h r17,0xf0[r29]
ram:00053d5e  ld.h 0x1a[r15],r16
ram:00053d62  st.h r16,0xf2[r29]
ram:00053d66  ld.h 0x8[r15],r13
ram:00053d6a  st.h r13,0xe0[r29]
ram:00053d6e  ld.h 0xa[r15],r12
ram:00053d72  st.h r12,0xe2[r29]
ram:00053d76  ld.h 0xc[r15],r11
ram:00053d7a  st.h r11,0xe4[r29]
ram:00053d7e  ld.h 0xe[r15],r10
ram:00053d82  st.h r10,0xe6[r29]
ram:00053d86  ld.h 0x10[r15],r17
ram:00053d8a  st.h r17,0xe8[r29]
ram:00053d8e  ld.h 0x12[r15],r16
ram:00053d92  st.h r16,0xea[r29]
ram:00053d96  LAB_ram_00053d96: mov 0x3,r15
ram:00053d98  st.w r15,0x14[sp]
ram:00053d9c  movea 0xe0,r29,r14
ram:00053da0  st.w r14,0x18[sp]
ram:00053da4  movea 0xf8,r29,r6
ram:00053da8  movea 0x14,sp,r7
ram:00053dac  jarl 0x0004a8c2,lp
ram:00053db0  ld.w 0x4[r28],r10
ram:00053db4  ld.hu 0x2c[r10],r10
ram:00053db8  movea 0x6ec,r29,r6
ram:00053dbc  mov 0x0,r7
ram:00053dbe  st.b r10,0x1d9[r29]
ram:00053dc2  mov r10,r25
ram:00053dc4  zxb r25
ram:00053dc6  st.w r25,0x6f8[r29]
ram:00053dca  jarl 0x000525e2,lp
ram:00053dce  ld.bu 0x1d9[r29],r10
ram:00053dd2  cmp 0x1,r10
ram:00053dd4  bne 0x00053dde
ram:00053dd6  st.b r10,0x6fe[r29]
ram:00053dda  mov 0x1,r11
ram:00053ddc  br 0x00053de4
ram:00053dde  LAB_ram_00053dde: mov r0,r11
ram:00053de0  st.b r0,0x6fe[r29]
ram:00053de4  LAB_ram_00053de4: st.b r11,0x915[r29]
ram:00053de8  mov 0x0,r27
ram:00053dea  br 0x00053e64
ram:00053dec  LAB_ram_00053dec: mulhi 0xd8,r27,r26
ram:00053df0  movea 0x1dc,r29,r17
ram:00053df4  mov r17,r16
ram:00053df6  mov r26,r10
ram:00053df8  add r29,r10
ram:00053dfa  ld.w 0x208[r10],r10
ram:00053dfe  add r26,r16
ram:00053e00  mov 0x0,r7
ram:00053e02  mov 0x0,r8
ram:00053e04  ld.h 0x50[r10],r13
ram:00053e08  st.w r0,0x0[sp]
ram:00053e0c  st.w r0,0x4[sp]
ram:00053e10  st.w r29,0x8[sp]
ram:00053e14  mov r13,r6
ram:00053e16  ld.w 0x54[r10],r12
ram:00053e1a  mov 0x53e26,lp
ram:00053e20  mov 0x0,r9
ram:00053e22  add r16,r6
ram:00053e24  jmp [r12]
ram:00053e26  ld.w 0x4[r28],r17
ram:00053e2a  mov 0x3,r16
ram:00053e2c  st.w r16,0x14[sp]
ram:00053e30  movea 0x1dc,r29,r6
ram:00053e34  ld.w 0x28[r17],r17
ram:00053e38  mulhi 0x16,r27,r10
ram:00053e3c  add r26,r6
ram:00053e3e  movea 0x14,sp,r7
ram:00053e42  add r17,r10
ram:00053e44  st.w r10,0x18[sp]
ram:00053e48  jarl 0x0004a8c2,lp
ram:00053e4c  movea 0x1dc,r29,r6
ram:00053e50  add r26,r6
ram:00053e52  mov 0x0,r7
ram:00053e54  jarl 0x0004a6ea,lp
ram:00053e58  add r29,r26
ram:00053e5a  mov 0x1,r17
ram:00053e5c  st.b r17,0x267[r26]
ram:00053e60  add 0x1,r27
ram:00053e62  zxb r27
ram:00053e64  LAB_ram_00053e64: cmp r25,r27
ram:00053e66  bc 0x00053dec
ram:00053e68  ld.w 0x4[r28],r7
ram:00053e6c  mov 0x10a9004,r27
ram:00053e72  mov r27,r6
ram:00053e74  jarl 0x0005d94e,lp
ram:00053e78  ld.w 0x4[r28],r7
ram:00053e7c  mov r27,r6
ram:00053e7e  mov r10,r26
ram:00053e80  jarl 0x0005d93a,lp
ram:00053e84  ld.w 0x4[r28],r14
ram:00053e88  movea 0x7c,r29,r6
ram:00053e8c  mov r26,r7
ram:00053e8e  mov r10,r8
ram:00053e90  movea 0x1e,r14,r9
ram:00053e94  st.w r25,0x0[sp]
ram:00053e98  st.w r29,0x4[sp]
ram:00053e9c  jarl 0x00052dc0,lp
ram:00053ea0  br 0x00053f8a
ram:00053ea2  LAB_ram_00053ea2: movea 0x6ec,r29,r6
ram:00053ea6  mov 0x0,r7
ram:00053ea8  jarl 0x000525e2,lp
ram:00053eac  mov 0x1,r12
ram:00053eae  ld.w 0x4[r28],r10
ram:00053eb2  st.b r12,0x6fe[r29]
ram:00053eb6  st.b r0,0x915[r29]
ram:00053eba  st.w r12,0x14[sp]
ram:00053ebe  st.w r10,0x18[sp]
ram:00053ec2  movea 0xf8,r29,r6
ram:00053ec6  movea 0x14,sp,r7
ram:00053eca  jarl 0x0004a8c2,lp
ram:00053ece  mov 0x1,r17
ram:00053ed0  andi 0xff,r17,r10
ram:00053ed4  st.w r10,0x6f8[r29]
ram:00053ed8  ld.w 0x4[r28],r10
ram:00053edc  st.h r0,0x92e[r29]
ram:00053ee0  st.b r17,0x1d9[r29]
ram:00053ee4  ld.h 0xc[r10],r14
ram:00053ee8  st.h r14,0x926[r29]
ram:00053eec  ld.h 0xe[r10],r13
ram:00053ef0  st.h r13,0x928[r29]
ram:00053ef4  ld.h 0x10[r10],r12
ram:00053ef8  st.h r12,0x92a[r29]
ram:00053efc  ld.h 0x12[r10],r11
ram:00053f00  st.h r11,0x92c[r29]
ram:00053f04  ld.h 0x0[r10],r16
ram:00053f08  st.h r16,0x91a[r29]
ram:00053f0c  ld.h 0x2[r10],r15
ram:00053f10  st.h r15,0x91c[r29]
ram:00053f14  ld.h 0x4[r10],r14
ram:00053f18  st.h r14,0x91e[r29]
ram:00053f1c  ld.h 0x6[r10],r13
ram:00053f20  st.h r13,0x920[r29]
ram:00053f24  ld.h 0x8[r10],r12
ram:00053f28  st.h r12,0x922[r29]
ram:00053f2c  ld.h 0xa[r10],r11
ram:00053f30  mov 0x3,r10
ram:00053f32  movea 0x91a,r29,r17
ram:00053f36  movea 0x1dc,r29,r6
ram:00053f3a  st.h r11,0x924[r29]
ram:00053f3e  st.w r10,0xc[sp]
ram:00053f42  ld.w 0x208[r29],r10
ram:00053f46  mov 0x0,r7
ram:00053f48  mov 0x0,r8
ram:00053f4a  mov 0x0,r9
ram:00053f4c  ld.h 0x50[r10],r15
ram:00053f50  st.w r0,0x0[sp]
ram:00053f54  st.w r0,0x4[sp]
ram:00053f58  st.w r29,0x8[sp]
ram:00053f5c  ld.w 0x54[r10],r13
ram:00053f60  add r15,r6
ram:00053f62  st.w r17,0x10[sp]
ram:00053f66  mov 0x53f6e,lp
ram:00053f6c  jmp [r13]
ram:00053f6e  movea 0x1dc,r29,r6
ram:00053f72  movea 0xc,sp,r7
ram:00053f76  jarl 0x0004a8c2,lp
ram:00053f7a  movea 0x1dc,r29,r6
ram:00053f7e  mov 0x0,r7
ram:00053f80  jarl 0x0004a6ea,lp
ram:00053f84  mov 0x1,r12
ram:00053f86  st.b r12,0x267[r29]
ram:00053f8a  LAB_ram_00053f8a: ld.w 0x24[sp],r27
ram:00053f8e  ld.w 0x30[sp],lp
ram:00053f92  ld.w 0x1c[sp],r29
ram:00053f96  ld.w 0x20[sp],r28
ram:00053f9a  ld.w 0x28[sp],r26
ram:00053f9e  ld.w 0x2c[sp],r25
ram:00053fa2  mov 0x1,r10
ram:00053fa4  addi 0x34,sp,sp
ram:00053fa8  jmp [lp]
*/
