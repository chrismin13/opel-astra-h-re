// CRangePopup_BuildUpdate @ ram:00081a74  (486 bytes)

/* Text 41, 43 and 42 (fuel station question) or OK only; inferred: read in the code, not tried in
   the emulator */

uint CRangePopup_BuildUpdate(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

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
  
  CWodTextItem_SetTextId(param_1 + 200,0x29);
  if (*(char *)(param_1 + 0x97) == '\0') {
    CWodTextItem_SetTextId(param_1 + 0x2e8,0xf);
    CWodItem_SetAttribute(param_1 + 0x508,0);
    CWodItem_SetAttribute(param_1 + 0x518,0);
  }
  else {
    CWodTextItem_SetTextId(param_1 + 0x2e8,0x9b);
    CWodItem_SetAttribute(param_1 + 0x508,0x4000);
    CWodItem_SetAttribute(param_1 + 0x518,0x4000);
  }
  if ((*(char *)(param_1 + 0x94) == '\0') ||
     ((*(char *)(param_1 + 0x95) == '\0' && (*(char *)(param_1 + 0x96) == '\0')))) {
    CWodItem_SetAttribute(param_1 + 0x1d8,0x4000);
    CWodItem_SetAttribute(param_1 + 0x3f8,0x4000);
  }
  else {
    if (*(char *)(param_1 + 0x95) == '\0') {
      CWodItem_SetAttribute(param_1 + 0x1d8,0x4000);
    }
    else {
      CWodTextItem_SetTextId(param_1 + 0x1d8,0x2b);
      CWodItem_SetAttribute(param_1 + 0x1d8,0x8000);
    }
    if (*(char *)(param_1 + 0x96) == '\0') {
      CWodItem_SetAttribute(param_1 + 0x3f8,0x4000);
    }
    else {
      uStack_124 = 0;
      uStack_123 = 0;
      uStack_122 = 0;
      uStack_120 = 1;
      puStack_128 = &CWodTextItem_vt;
      uStack_129 = 0;
      CWodTextItem_SetTextId(&puStack_128,0x2a);
      CWodTextItem_AppendNewline(&puStack_128);
      CWodTextItem_AppendUtf16Z(&puStack_128,param_1 + 0x98);
      uVar1 = CWodTextItem_GetText(&puStack_128,&uStack_129);
      CWodTextItem_SetText(param_1 + 0x3f8,uVar1,uStack_129);
      CWodItem_SetAttribute(param_1 + 0x3f8,0);
    }
  }
  if (DAT_ram_010827a9 == '\0') {
    DAT_ram_010827a9 = '\x01';
    iVar3 = CWodToneItem_Build(param_1 + 0x528,7,param_4);
    iVar4 = CWodPopup_Build(param_1,param_2,param_3,iVar3 + param_4);
    uVar2 = iVar3 + iVar4 & 0xffff;
  }
  else {
    uVar2 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  }
  return uVar2 & 0xffff;
}


/* ---- disassembly ----
ram:00081a74  addi -0x12c,sp,sp
ram:00081a78  st.w lp,0x128[sp]
ram:00081a7c  st.w r25,0x124[sp]
ram:00081a80  st.w r26,0x120[sp]
ram:00081a84  st.w r27,0x11c[sp]
ram:00081a88  st.w r28,0x118[sp]
ram:00081a8c  st.w r29,0x114[sp]
ram:00081a90  mov r6,r29
ram:00081a92  mov r7,r25
ram:00081a94  mov r8,r27
ram:00081a96  zxb r27
ram:00081a98  mov r9,r26
ram:00081a9a  mov 0x0,r28
ram:00081a9c  movea 0xc8,r29,r6
ram:00081aa0  movea 0x29,r0,r7
ram:00081aa4  jarl 0x00089d62,lp
ram:00081aa8  ld.bu 0x97[r29],r17
ram:00081aac  cmp r0,r17
ram:00081aae  be 0x00081ad6
ram:00081ab0  movea 0x2e8,r29,r6
ram:00081ab4  movea 0x9b,r0,r7
ram:00081ab8  jarl 0x00089d62,lp
ram:00081abc  movea 0x508,r29,r6
ram:00081ac0  movea 0x4000,r0,r7
ram:00081ac4  jarl 0x00089aea,lp
ram:00081ac8  movea 0x518,r29,r6
ram:00081acc  movea 0x4000,r0,r7
ram:00081ad0  jarl 0x00089aea,lp
ram:00081ad4  br 0x00081af4
ram:00081ad6  LAB_ram_00081ad6: movea 0x2e8,r29,r6
ram:00081ada  mov 0xf,r7
ram:00081adc  jarl 0x00089d62,lp
ram:00081ae0  movea 0x508,r29,r6
ram:00081ae4  mov 0x0,r7
ram:00081ae6  jarl 0x00089aea,lp
ram:00081aea  movea 0x518,r29,r6
ram:00081aee  mov 0x0,r7
ram:00081af0  jarl 0x00089aea,lp
ram:00081af4  LAB_ram_00081af4: ld.bu 0x94[r29],r16
ram:00081af8  cmp r0,r16
ram:00081afa  be 0x00081bcc
ram:00081afc  ld.bu 0x95[r29],r15
ram:00081b00  cmp r0,r15
ram:00081b02  bne 0x00081b0c
ram:00081b04  ld.bu 0x96[r29],r14
ram:00081b08  cmp r0,r14
ram:00081b0a  be 0x00081bcc
ram:00081b0c  LAB_ram_00081b0c: ld.bu 0x95[r29],r13
ram:00081b10  cmp r0,r13
ram:00081b12  be 0x00081b2e
ram:00081b14  movea 0x1d8,r29,r6
ram:00081b18  movea 0x2b,r0,r7
ram:00081b1c  jarl 0x00089d62,lp
ram:00081b20  movea 0x1d8,r29,r6
ram:00081b24  ori 0x8000,r0,r7
ram:00081b28  jarl 0x00089aea,lp
ram:00081b2c  br 0x00081b3a
ram:00081b2e  LAB_ram_00081b2e: movea 0x1d8,r29,r6
ram:00081b32  movea 0x4000,r0,r7
ram:00081b36  jarl 0x00089aea,lp
ram:00081b3a  LAB_ram_00081b3a: ld.bu 0x96[r29],r12
ram:00081b3e  cmp r0,r12
ram:00081b40  be 0x00081bbe
ram:00081b42  mov 0xd2550,r11
ram:00081b48  st.w r11,0x4[sp]
ram:00081b4c  mov 0xd42b0,r10
ram:00081b52  st.w r10,0x4[sp]
ram:00081b56  st.b r0,0x8[sp]
ram:00081b5a  st.b r0,0x9[sp]
ram:00081b5e  st.h r0,0xa[sp]
ram:00081b62  mov 0x1,r17
ram:00081b64  st.b r17,0xc[sp]
ram:00081b68  mov 0xd43b0,r16
ram:00081b6e  st.w r16,0x4[sp]
ram:00081b72  st.b r0,0x3[sp]
ram:00081b76  movea 0x4,sp,r6
ram:00081b7a  movea 0x2a,r0,r7
ram:00081b7e  jarl 0x00089d62,lp
ram:00081b82  movea 0x4,sp,r6
ram:00081b86  jarl 0x00089dd0,lp
ram:00081b8a  movea 0x98,r29,r7
ram:00081b8e  movea 0x4,sp,r6
ram:00081b92  jarl 0x0008a0ce,lp
ram:00081b96  movea 0x4,sp,r6
ram:00081b9a  movea 0x3,sp,r7
ram:00081b9e  jarl 0x00089dec,lp
ram:00081ba2  movea 0x3f8,r29,r6
ram:00081ba6  mov r10,r7
ram:00081ba8  ld.bu 0x3[sp],r15
ram:00081bac  mov r15,r8
ram:00081bae  jarl 0x00089ca6,lp
ram:00081bb2  movea 0x3f8,r29,r6
ram:00081bb6  mov 0x0,r7
ram:00081bb8  jarl 0x00089aea,lp
ram:00081bbc  br 0x00081be4
ram:00081bbe  LAB_ram_00081bbe: movea 0x3f8,r29,r6
ram:00081bc2  movea 0x4000,r0,r7
ram:00081bc6  jarl 0x00089aea,lp
ram:00081bca  br 0x00081be4
ram:00081bcc  LAB_ram_00081bcc: movea 0x1d8,r29,r6
ram:00081bd0  movea 0x4000,r0,r7
ram:00081bd4  jarl 0x00089aea,lp
ram:00081bd8  movea 0x3f8,r29,r6
ram:00081bdc  movea 0x4000,r0,r7
ram:00081be0  jarl 0x00089aea,lp
ram:00081be4  LAB_ram_00081be4: movhi 0x108,r0,r14
ram:00081be8  ld.bu 0x27a9[r14],r14
ram:00081bec  cmp r0,r14
ram:00081bee  be 0x00081c04
ram:00081bf0  mov r29,r6
ram:00081bf2  mov r25,r7
ram:00081bf4  mov r27,r13
ram:00081bf6  mov r13,r8
ram:00081bf8  mov r26,r9
ram:00081bfa  jarl 0x0008d6e2,lp
ram:00081bfe  mov r10,r11
ram:00081c00  mov r11,r28
ram:00081c02  br 0x00081c34
ram:00081c04  LAB_ram_00081c04: mov 0x1,r19
ram:00081c06  movhi 0x108,r0,r1
ram:00081c0a  st.b r19,0x27a9[r1]
ram:00081c0e  movea 0x528,r29,r6
ram:00081c12  mov r26,r8
ram:00081c14  mov 0x7,r7
ram:00081c16  jarl 0x0008a828,lp
ram:00081c1a  mov r10,r28
ram:00081c1c  mov r29,r6
ram:00081c1e  mov r25,r7
ram:00081c20  mov r27,r12
ram:00081c22  mov r12,r8
ram:00081c24  mov r28,r11
ram:00081c26  add r26,r11
ram:00081c28  mov r11,r9
ram:00081c2a  jarl 0x0008d6e2,lp
ram:00081c2e  mov r10,r11
ram:00081c30  add r11,r28
ram:00081c32  zxh r28
ram:00081c34  LAB_ram_00081c34: mov r28,r10
ram:00081c36  mov r10,r11
ram:00081c38  zxh r11
ram:00081c3a  mov r11,r10
ram:00081c3c  ld.w 0x128[sp],lp
ram:00081c40  ld.w 0x114[sp],r29
ram:00081c44  ld.w 0x118[sp],r28
ram:00081c48  ld.w 0x11c[sp],r27
ram:00081c4c  ld.w 0x120[sp],r26
ram:00081c50  ld.w 0x124[sp],r25
ram:00081c54  addi 0x12c,sp,sp
ram:00081c58  jmp [lp]
*/
