// CList_Refresh @ ram:00053a74  (624 bytes)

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
          uStack_1b = DAT_ram_000c81f8;
          uStack_1a = DAT_ram_000c81f9;
          puVar3 = &uStack_1b;
          uStack_19 = DAT_ram_000c81fa;
          cVar2 = '\x03';
        }
      }
      else {
        log_begin_module(DAT_ram_01080410,8);
        log_printf("List item not in cache: pos: %d\r\n",uVar11);
        uStack_1b = DAT_ram_000c81fb;
        uStack_1a = DAT_ram_000c81fc;
        puVar3 = &uStack_1b;
        uStack_19 = DAT_ram_000c81fd;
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
ram:00053a74  addi -0x20,sp,sp
ram:00053a78  st.w lp,0x1c[sp]
ram:00053a7c  st.w r25,0x18[sp]
ram:00053a80  st.w r26,0x14[sp]
ram:00053a84  st.w r27,0x10[sp]
ram:00053a88  st.w r28,0xc[sp]
ram:00053a8c  st.w r29,0x8[sp]
ram:00053a90  mov r6,r29
ram:00053a92  ld.bu 0x6fc[r29],r17
ram:00053a96  cmp r0,r17
ram:00053a98  bne 0x00053aa6
ram:00053a9a  ld.bu 0x914[r29],r16
ram:00053a9e  cmp r0,r16
ram:00053aa0  bne 0x00053aa6
ram:00053aa2  jr 0x00053cc6
ram:00053aa6  LAB_ram_00053aa6: st.b r0,0x914[r29]
ram:00053aaa  ld.bu 0xd9[r29],r15
ram:00053aae  st.b r0,0x6fc[r29]
ram:00053ab2  movea 0x704,r29,r26
ram:00053ab6  mov 0x0,r25
ram:00053ab8  cmp r0,r15
ram:00053aba  be 0x00053ac4
ram:00053abc  movea 0x80c,r29,r26
ram:00053ac0  ld.hu 0x6f0[r29],r25
ram:00053ac4  LAB_ram_00053ac4: ld.hu 0x6f0[r29],r27
ram:00053ac8  jr 0x00053c26
ram:00053acc  LAB_ram_00053acc: mov r27,r28
ram:00053ace  sub r14,r28
ram:00053ad0  zxh r28
ram:00053ad2  mul 0xd8,r28,r0
ram:00053ad6  ld.bu 0xd9[r29],r17
ram:00053ada  movea 0x1dc,r29,r11
ram:00053ade  add r28,r11
ram:00053ae0  cmp r0,r17
ram:00053ae2  be 0x00053ae8
ram:00053ae4  mov 0x2,r16
ram:00053ae6  br 0x00053aea
ram:00053ae8  LAB_ram_00053ae8: mov 0x1,r16
ram:00053aea  LAB_ram_00053aea: mov 0x0,r14
ram:00053aec  mov r27,r7
ram:00053aee  st.w r16,0xc8[r11]
ram:00053af2  ld.hu 0x0[r26],r12
ram:00053af6  sub r25,r7
ram:00053af8  mov r7,r11
ram:00053afa  zxh r11
ram:00053afc  cmp r12,r11
ram:00053afe  bc 0x00053b0a
ram:00053b00  ld.hu 0x2[r26],r10
ram:00053b04  cmp r10,r11
ram:00053b06  bnc 0x00053b0a
ram:00053b08  mov 0x1,r14
ram:00053b0a  LAB_ram_00053b0a: zxb r14
ram:00053b0c  cmp r0,r14
ram:00053b0e  be 0x00053b52
ram:00053b10  mov r26,r6
ram:00053b12  zxh r7
ram:00053b14  movea 0x4,sp,r8
ram:00053b18  jarl 0x00051e12,lp
ram:00053b1c  ld.bu 0x4[sp],r12
ram:00053b20  mov r10,r7
ram:00053b22  cmp r0,r12
ram:00053b24  be 0x00053b2a
ram:00053b26  mov r12,r8
ram:00053b28  br 0x00053b92
ram:00053b2a  LAB_ram_00053b2a: movhi 0xd,r0,r11
ram:00053b2e  ld.b -0x7e08[r11],r17
ram:00053b32  movea -0x7e08,r11,r11
ram:00053b36  st.b r17,0x5[sp]
ram:00053b3a  ld.b 0x1[r11],r16
ram:00053b3e  st.b r16,0x6[sp]
ram:00053b42  ld.b 0x2[r11],r15
ram:00053b46  movea 0x5,sp,r7
ram:00053b4a  mov 0x3,r8
ram:00053b4c  st.b r15,0x7[sp]
ram:00053b50  br 0x00053b92
ram:00053b52  LAB_ram_00053b52: movhi 0x108,r0,r6
ram:00053b56  ld.w 0x410[r6],r6
ram:00053b5a  mov 0x8,r7
ram:00053b5c  jarl 0x0002e1c2,lp
ram:00053b60  mov r27,r7
ram:00053b62  mov 0xc8200,r6
ram:00053b68  jarl 0x0002e21e,lp
ram:00053b6c  movhi 0xd,r0,r13
ram:00053b70  ld.b -0x7e05[r13],r11
ram:00053b74  movea -0x7e05,r13,r13
ram:00053b78  st.b r11,0x5[sp]
ram:00053b7c  ld.b 0x1[r13],r10
ram:00053b80  st.b r10,0x6[sp]
ram:00053b84  ld.b 0x2[r13],r17
ram:00053b88  movea 0x5,sp,r7
ram:00053b8c  mov 0x3,r8
ram:00053b8e  st.b r17,0x7[sp]
ram:00053b92  LAB_ram_00053b92: movea 0x1dc,r29,r6
ram:00053b96  add r28,r6
ram:00053b98  st.w r0,0x0[sp]
ram:00053b9c  movea 0x31,r0,r9
ram:00053ba0  jarl 0x0004a842,lp
ram:00053ba4  ld.bu 0xd7[r29],r14
ram:00053ba8  mov 0x0,r10
ram:00053baa  cmp r0,r14
ram:00053bac  bne 0x00053bb8
ram:00053bae  ld.bu 0x6fe[r29],r13
ram:00053bb2  cmp r0,r13
ram:00053bb4  be 0x00053bb8
ram:00053bb6  mov 0x1,r10
ram:00053bb8  LAB_ram_00053bb8: zxb r10
ram:00053bba  cmp r0,r10
ram:00053bbc  be 0x00053be4
ram:00053bbe  mov r28,r10
ram:00053bc0  add r29,r10
ram:00053bc2  ld.w 0x208[r10],r10
ram:00053bc6  movea 0x1dc,r29,r17
ram:00053bca  mov r17,r16
ram:00053bcc  ld.h 0x18[r10],r13
ram:00053bd0  add r28,r16
ram:00053bd2  ld.w 0x1c[r10],r12
ram:00053bd6  mov 0x53be2,lp
ram:00053bdc  mov r13,r6
ram:00053bde  add r16,r6
ram:00053be0  jmp [r12]
ram:00053be2  br 0x00053c06
ram:00053be4  LAB_ram_00053be4: mov r28,r11
ram:00053be6  add r29,r11
ram:00053be8  ld.w 0x208[r11],r10
ram:00053bec  movea 0x1dc,r29,r17
ram:00053bf0  ld.h 0x10[r10],r14
ram:00053bf4  ld.w 0x14[r10],r13
ram:00053bf8  add r28,r17
ram:00053bfa  mov 0x53c06,lp
ram:00053c00  mov r14,r6
ram:00053c02  add r17,r6
ram:00053c04  jmp [r13]
ram:00053c06  LAB_ram_00053c06: ld.bu 0xd5[r29],r12
ram:00053c0a  cmp r0,r12
ram:00053c0c  be 0x00053c18
ram:00053c0e  mov r28,r11
ram:00053c10  add r29,r11
ram:00053c12  mov 0x1,r17
ram:00053c14  st.b r17,0x246[r11]
ram:00053c18  LAB_ram_00053c18: movea 0x1dc,r29,r6
ram:00053c1c  add r28,r6
ram:00053c1e  jarl 0x00066e68,lp
ram:00053c22  add 0x1,r27
ram:00053c24  zxh r27
ram:00053c26  LAB_ram_00053c26: ld.hu 0x6f8[r29],r12
ram:00053c2a  ld.hu 0x6f0[r29],r14
ram:00053c2e  add r14,r12
ram:00053c30  cmp r12,r27
ram:00053c32  bge 0x00053c38
ram:00053c34  jr 0x00053acc
ram:00053c38  LAB_ram_00053c38: ld.bu 0x6fe[r29],r17
ram:00053c3c  cmp r0,r17
ram:00053c3e  be 0x00053c48
ram:00053c40  ld.bu 0x915[r29],r16
ram:00053c44  cmp r0,r16
ram:00053c46  be 0x00053c6a
ram:00053c48  LAB_ram_00053c48: movea 0x7c,r29,r6
ram:00053c4c  jarl 0x00066e68,lp
ram:00053c50  ld.w 0x6ec[r29],r10
ram:00053c54  xori 0xfffe,r10,r0
ram:00053c58  mov r10,r7
ram:00053c5a  zxh r7
ram:00053c5c  bne 0x00053c62
ram:00053c5e  ld.hu 0x6f0[r29],r7
ram:00053c62  LAB_ram_00053c62: movea 0x7c,r29,r6
ram:00053c66  jarl 0x00052c5c,lp
ram:00053c6a  LAB_ram_00053c6a: ld.hu 0x6f0[r29],r10
ram:00053c6e  mov r29,r6
ram:00053c70  st.h r10,0x80a[r29]
ram:00053c74  jarl 0x00066e68,lp
ram:00053c78  jarl 0x0004e1e0,lp
ram:00053c7c  movhi 0x1,r10,r6
ram:00053c80  movea 0x5c14,r6,r6
ram:00053c84  jarl 0x0004d2d0,lp
ram:00053c88  ld.w 0x78[r29],r11
ram:00053c8c  cmp r11,r10
ram:00053c8e  bne 0x00053ca8
ram:00053c90  ld.w 0x2c[r29],r10
ram:00053c94  ld.h 0x78[r10],r13
ram:00053c98  ld.w 0x7c[r10],r12
ram:00053c9c  mov 0x53ca8,lp
ram:00053ca2  mov r13,r6
ram:00053ca4  add r29,r6
ram:00053ca6  jmp [r12]
ram:00053ca8  LAB_ram_00053ca8: jarl 0x0004e1e0,lp
ram:00053cac  mov r10,r12
ram:00053cae  ld.w 0x0[r12],r11
ram:00053cb2  ld.h 0x40[r11],r10
ram:00053cb6  ld.w 0x44[r11],r17
ram:00053cba  mov 0x53cc6,lp
ram:00053cc0  mov r10,r6
ram:00053cc2  add r12,r6
ram:00053cc4  jmp [r17]
ram:00053cc6  LAB_ram_00053cc6: ld.w 0x18[sp],r25
ram:00053cca  ld.w 0x14[sp],r26
ram:00053cce  ld.w 0x10[sp],r27
ram:00053cd2  ld.w 0xc[sp],r28
ram:00053cd6  ld.w 0x8[sp],r29
ram:00053cda  ld.w 0x1c[sp],lp
ram:00053cde  addi 0x20,sp,sp
ram:00053ce2  jmp [lp]
*/
