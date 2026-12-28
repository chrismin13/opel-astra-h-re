// CList_Refresh @ ram:00053b96  (624 bytes)

/* Fills the visible rows from the cache */

void CList_Refresh(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  char cStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if ((*(char *)(param_1 + 0x6fc) != '\0') || (*(char *)(param_1 + 0x914) != '\0')) {
    *(undefined1 *)(param_1 + 0x914) = 0;
    *(undefined1 *)(param_1 + 0x6fc) = 0;
    puVar10 = (ushort *)(param_1 + 0x704);
    uVar9 = 0;
    if (*(char *)(param_1 + 0xd9) != '\0') {
      puVar10 = (ushort *)(param_1 + 0x80c);
      uVar9 = (uint)*(ushort *)(param_1 + 0x6f0);
    }
    for (uVar11 = (uint)*(ushort *)(param_1 + 0x6f0);
        uVar11 < (uint)*(ushort *)(param_1 + 0x6f8) + (uint)*(ushort *)(param_1 + 0x6f0);
        uVar11 = uVar11 + 1 & 0xffff) {
      iVar5 = (uVar11 - *(ushort *)(param_1 + 0x6f0) & 0xffff) * 0xd8;
      if (*(char *)(param_1 + 0xd9) == '\0') {
        uVar8 = 1;
      }
      else {
        uVar8 = 2;
      }
      bVar1 = false;
      *(undefined4 *)(param_1 + iVar5 + 0x2a4) = uVar8;
      uVar7 = uVar11 - uVar9 & 0xffff;
      if ((*puVar10 <= uVar7) && (uVar7 < puVar10[1])) {
        bVar1 = true;
      }
      if (bVar1) {
        puVar3 = (undefined1 *)ListRange_Get(puVar10,uVar11 - uVar9 & 0xffff,&cStack_1c);
        cVar2 = cStack_1c;
        if (cStack_1c == '\0') {
          uStack_1b = DAT_ram_000c9134;
          uStack_1a = DAT_ram_000c9135;
          puVar3 = &uStack_1b;
          uStack_19 = DAT_ram_000c9136;
          cVar2 = '\x03';
        }
      }
      else {
        log_begin_module(DAT_ram_01080410,8);
        log_printf("List item not in cache: pos: %d\r\n",uVar11);
        uStack_1b = DAT_ram_000c9137;
        uStack_1a = DAT_ram_000c9138;
        puVar3 = &uStack_1b;
        uStack_19 = DAT_ram_000c9139;
        cVar2 = '\x03';
      }
      CCtrl_HandleItem(param_1 + 0x1dc + iVar5,puVar3,cVar2,0x31,0);
      bVar1 = false;
      if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar4 = *(int *)(iVar5 + param_1 + 0x208);
        (**(code **)(iVar4 + 0x1c))((int)*(short *)(iVar4 + 0x18) + param_1 + 0x1dc + iVar5);
      }
      else {
        iVar4 = *(int *)(iVar5 + param_1 + 0x208);
        (**(code **)(iVar4 + 0x14))((int)*(short *)(iVar4 + 0x10) + param_1 + 0x1dc + iVar5);
      }
      if (*(char *)(param_1 + 0xd5) != '\0') {
        *(undefined1 *)(iVar5 + param_1 + 0x246) = 1;
      }
      CWnd_Invalidate(param_1 + 0x1dc + iVar5);
    }
    if ((*(char *)(param_1 + 0x6fe) == '\0') || (*(char *)(param_1 + 0x915) != '\0')) {
      CWnd_Invalidate(param_1 + 0x7c);
      uVar9 = *(uint *)(param_1 + 0x6ec) & 0xffff;
      if (*(uint *)(param_1 + 0x6ec) == 0xfffe) {
        uVar9 = (uint)*(ushort *)(param_1 + 0x6f0);
      }
      CScrollBar_SetPos(param_1 + 0x7c,uVar9);
    }
    *(undefined2 *)(param_1 + 0x80a) = *(undefined2 *)(param_1 + 0x6f0);
    CWnd_Invalidate(param_1);
    iVar5 = CDisplayManager_Get();
    iVar5 = CPanelMgr_ActivePanel(iVar5 + 0x15c14);
    if (iVar5 == *(int *)(param_1 + 0x78)) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    }
    piVar6 = (int *)CDisplayManager_Get();
    (**(code **)(*piVar6 + 0x44))((int)*(short *)(*piVar6 + 0x40) + (int)piVar6);
  }
  return;
}


/* ---- disassembly ----
ram:00053b96  addi -0x20,sp,sp
ram:00053b9a  st.w lp,0x1c[sp]
ram:00053b9e  st.w r25,0x18[sp]
ram:00053ba2  st.w r26,0x14[sp]
ram:00053ba6  st.w r27,0x10[sp]
ram:00053baa  st.w r28,0xc[sp]
ram:00053bae  st.w r29,0x8[sp]
ram:00053bb2  mov r6,r29
ram:00053bb4  ld.bu 0x6fc[r29],r17
ram:00053bb8  cmp r0,r17
ram:00053bba  bne 0x00053bc8
ram:00053bbc  ld.bu 0x914[r29],r16
ram:00053bc0  cmp r0,r16
ram:00053bc2  bne 0x00053bc8
ram:00053bc4  jr 0x00053de8
ram:00053bc8  LAB_ram_00053bc8: st.b r0,0x914[r29]
ram:00053bcc  ld.bu 0xd9[r29],r15
ram:00053bd0  st.b r0,0x6fc[r29]
ram:00053bd4  movea 0x704,r29,r26
ram:00053bd8  mov 0x0,r25
ram:00053bda  cmp r0,r15
ram:00053bdc  be 0x00053be6
ram:00053bde  movea 0x80c,r29,r26
ram:00053be2  ld.hu 0x6f0[r29],r25
ram:00053be6  LAB_ram_00053be6: ld.hu 0x6f0[r29],r27
ram:00053bea  jr 0x00053d48
ram:00053bee  LAB_ram_00053bee: mov r27,r28
ram:00053bf0  sub r14,r28
ram:00053bf2  zxh r28
ram:00053bf4  mul 0xd8,r28,r0
ram:00053bf8  ld.bu 0xd9[r29],r17
ram:00053bfc  movea 0x1dc,r29,r11
ram:00053c00  add r28,r11
ram:00053c02  cmp r0,r17
ram:00053c04  be 0x00053c0a
ram:00053c06  mov 0x2,r16
ram:00053c08  br 0x00053c0c
ram:00053c0a  LAB_ram_00053c0a: mov 0x1,r16
ram:00053c0c  LAB_ram_00053c0c: mov 0x0,r14
ram:00053c0e  mov r27,r7
ram:00053c10  st.w r16,0xc8[r11]
ram:00053c14  ld.hu 0x0[r26],r12
ram:00053c18  sub r25,r7
ram:00053c1a  mov r7,r11
ram:00053c1c  zxh r11
ram:00053c1e  cmp r12,r11
ram:00053c20  bc 0x00053c2c
ram:00053c22  ld.hu 0x2[r26],r10
ram:00053c26  cmp r10,r11
ram:00053c28  bnc 0x00053c2c
ram:00053c2a  mov 0x1,r14
ram:00053c2c  LAB_ram_00053c2c: zxb r14
ram:00053c2e  cmp r0,r14
ram:00053c30  be 0x00053c74
ram:00053c32  mov r26,r6
ram:00053c34  zxh r7
ram:00053c36  movea 0x4,sp,r8
ram:00053c3a  jarl 0x00051f34,lp
ram:00053c3e  ld.bu 0x4[sp],r12
ram:00053c42  mov r10,r7
ram:00053c44  cmp r0,r12
ram:00053c46  be 0x00053c4c
ram:00053c48  mov r12,r8
ram:00053c4a  br 0x00053cb4
ram:00053c4c  LAB_ram_00053c4c: movhi 0xd,r0,r11
ram:00053c50  ld.b -0x6ecc[r11],r17
ram:00053c54  movea -0x6ecc,r11,r11
ram:00053c58  st.b r17,0x5[sp]
ram:00053c5c  ld.b 0x1[r11],r16
ram:00053c60  st.b r16,0x6[sp]
ram:00053c64  ld.b 0x2[r11],r15
ram:00053c68  movea 0x5,sp,r7
ram:00053c6c  mov 0x3,r8
ram:00053c6e  st.b r15,0x7[sp]
ram:00053c72  br 0x00053cb4
ram:00053c74  LAB_ram_00053c74: movhi 0x108,r0,r6
ram:00053c78  ld.w 0x410[r6],r6
ram:00053c7c  mov 0x8,r7
ram:00053c7e  jarl 0x0002e1d4,lp
ram:00053c82  mov r27,r7
ram:00053c84  mov 0xc913c,r6
ram:00053c8a  jarl 0x0002e230,lp
ram:00053c8e  movhi 0xd,r0,r13
ram:00053c92  ld.b -0x6ec9[r13],r11
ram:00053c96  movea -0x6ec9,r13,r13
ram:00053c9a  st.b r11,0x5[sp]
ram:00053c9e  ld.b 0x1[r13],r10
ram:00053ca2  st.b r10,0x6[sp]
ram:00053ca6  ld.b 0x2[r13],r17
ram:00053caa  movea 0x5,sp,r7
ram:00053cae  mov 0x3,r8
ram:00053cb0  st.b r17,0x7[sp]
ram:00053cb4  LAB_ram_00053cb4: movea 0x1dc,r29,r6
ram:00053cb8  add r28,r6
ram:00053cba  st.w r0,0x0[sp]
ram:00053cbe  movea 0x31,r0,r9
ram:00053cc2  jarl 0x0004a94c,lp
ram:00053cc6  ld.bu 0xd7[r29],r14
ram:00053cca  mov 0x0,r10
ram:00053ccc  cmp r0,r14
ram:00053cce  bne 0x00053cda
ram:00053cd0  ld.bu 0x6fe[r29],r13
ram:00053cd4  cmp r0,r13
ram:00053cd6  be 0x00053cda
ram:00053cd8  mov 0x1,r10
ram:00053cda  LAB_ram_00053cda: zxb r10
ram:00053cdc  cmp r0,r10
ram:00053cde  be 0x00053d06
ram:00053ce0  mov r28,r10
ram:00053ce2  add r29,r10
ram:00053ce4  ld.w 0x208[r10],r10
ram:00053ce8  movea 0x1dc,r29,r17
ram:00053cec  mov r17,r16
ram:00053cee  ld.h 0x18[r10],r13
ram:00053cf2  add r28,r16
ram:00053cf4  ld.w 0x1c[r10],r12
ram:00053cf8  mov 0x53d04,lp
ram:00053cfe  mov r13,r6
ram:00053d00  add r16,r6
ram:00053d02  jmp [r12]
ram:00053d04  br 0x00053d28
ram:00053d06  LAB_ram_00053d06: mov r28,r11
ram:00053d08  add r29,r11
ram:00053d0a  ld.w 0x208[r11],r10
ram:00053d0e  movea 0x1dc,r29,r17
ram:00053d12  ld.h 0x10[r10],r14
ram:00053d16  ld.w 0x14[r10],r13
ram:00053d1a  add r28,r17
ram:00053d1c  mov 0x53d28,lp
ram:00053d22  mov r14,r6
ram:00053d24  add r17,r6
ram:00053d26  jmp [r13]
ram:00053d28  LAB_ram_00053d28: ld.bu 0xd5[r29],r12
ram:00053d2c  cmp r0,r12
ram:00053d2e  be 0x00053d3a
ram:00053d30  mov r28,r11
ram:00053d32  add r29,r11
ram:00053d34  mov 0x1,r17
ram:00053d36  st.b r17,0x246[r11]
ram:00053d3a  LAB_ram_00053d3a: movea 0x1dc,r29,r6
ram:00053d3e  add r28,r6
ram:00053d40  jarl 0x00066f8a,lp
ram:00053d44  add 0x1,r27
ram:00053d46  zxh r27
ram:00053d48  LAB_ram_00053d48: ld.hu 0x6f8[r29],r12
ram:00053d4c  ld.hu 0x6f0[r29],r14
ram:00053d50  add r14,r12
ram:00053d52  cmp r12,r27
ram:00053d54  bge 0x00053d5a
ram:00053d56  jr 0x00053bee
ram:00053d5a  LAB_ram_00053d5a: ld.bu 0x6fe[r29],r17
ram:00053d5e  cmp r0,r17
ram:00053d60  be 0x00053d6a
ram:00053d62  ld.bu 0x915[r29],r16
ram:00053d66  cmp r0,r16
ram:00053d68  be 0x00053d8c
ram:00053d6a  LAB_ram_00053d6a: movea 0x7c,r29,r6
ram:00053d6e  jarl 0x00066f8a,lp
ram:00053d72  ld.w 0x6ec[r29],r10
ram:00053d76  xori 0xfffe,r10,r0
ram:00053d7a  mov r10,r7
ram:00053d7c  zxh r7
ram:00053d7e  bne 0x00053d84
ram:00053d80  ld.hu 0x6f0[r29],r7
ram:00053d84  LAB_ram_00053d84: movea 0x7c,r29,r6
ram:00053d88  jarl 0x00052d7e,lp
ram:00053d8c  LAB_ram_00053d8c: ld.hu 0x6f0[r29],r10
ram:00053d90  mov r29,r6
ram:00053d92  st.h r10,0x80a[r29]
ram:00053d96  jarl 0x00066f8a,lp
ram:00053d9a  jarl 0x0004e2ea,lp
ram:00053d9e  movhi 0x1,r10,r6
ram:00053da2  movea 0x5c14,r6,r6
ram:00053da6  jarl 0x0004d3da,lp
ram:00053daa  ld.w 0x78[r29],r11
ram:00053dae  cmp r11,r10
ram:00053db0  bne 0x00053dca
ram:00053db2  ld.w 0x2c[r29],r10
ram:00053db6  ld.h 0x78[r10],r13
ram:00053dba  ld.w 0x7c[r10],r12
ram:00053dbe  mov 0x53dca,lp
ram:00053dc4  mov r13,r6
ram:00053dc6  add r29,r6
ram:00053dc8  jmp [r12]
ram:00053dca  LAB_ram_00053dca: jarl 0x0004e2ea,lp
ram:00053dce  mov r10,r12
ram:00053dd0  ld.w 0x0[r12],r11
ram:00053dd4  ld.h 0x40[r11],r10
ram:00053dd8  ld.w 0x44[r11],r17
ram:00053ddc  mov 0x53de8,lp
ram:00053de2  mov r10,r6
ram:00053de4  add r12,r6
ram:00053de6  jmp [r17]
ram:00053de8  LAB_ram_00053de8: ld.w 0x18[sp],r25
ram:00053dec  ld.w 0x14[sp],r26
ram:00053df0  ld.w 0x10[sp],r27
ram:00053df4  ld.w 0xc[sp],r28
ram:00053df8  ld.w 0x8[sp],r29
ram:00053dfc  ld.w 0x1c[sp],lp
ram:00053e00  addi 0x20,sp,sp
ram:00053e04  jmp [lp]
*/
