// FuBC_update_screen @ ram:00073aea  (1116 bytes)

/* Once per second: sends all data items of the main page (inst. consumption, range, fuel used,
   temperature) as window data */

void FuBC_update_screen(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_16;
  undefined1 uStack_15;
  int *piStack_14;
  
  piStack_14 = (int *)FuRuCom_GetBuffer(0x1000);
  if (piStack_14 == (int *)0x0) {
    log_begin(0xf,1);
    log_printf("BC:No buffer available from FURUCOM!");
  }
  else {
    iVar1 = radio_cfg3_bit2();
    if (iVar1 == 0) {
      CWodTitleItem_SetTextZ(param_1 + 0x8de4,&DAT_ram_000cfe1c);
      CWodTitleItem_SetTextZ(param_1 + 0x9204,&DAT_ram_000cfe1c);
    }
    else {
      CWodTitleItem_SetTextId(param_1 + 0x8de4,0x10);
      iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
      uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x7c));
      CWodTitleItem_SetTextZ(param_1 + 0x9204,uVar2);
    }
    uStack_16 = 0;
    uVar2 = CWodTextItem_GetText(param_1 + 0x84,&uStack_16);
    CWodTitleItem_SetText(param_1 + 0x8ff4,uVar2,uStack_16);
    iVar1 = cfg_bc_speed_enabled();
    if (iVar1 != 0) {
      CWodTitleItem_SetTextId(param_1 + 0x9414,0x9e);
      uVar2 = CWodTextItem_GetText(param_1 + 0x1a4,&uStack_16);
      CWodTitleItem_SetText(param_1 + 0x9624,uVar2,uStack_16);
      iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 100);
      uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x80));
      CWodTitleItem_SetTextZ(param_1 + 0x9834,uVar2);
    }
    iVar1 = *(int *)(param_1 + 0x2c4);
    uVar2 = CBcFunction_GetTextLength(*(undefined4 *)(param_1 + 0x2c4));
    CWodTitleItem_SetText(param_1 + 0xa6a4,iVar1 + 0x14,uVar2);
    uVar2 = CRange_GetName(*(undefined4 *)(param_1 + 0x2c8));
    CWodTitleItem_SetTextZ(param_1 + 0x9a44,uVar2);
    CWodTitleItem_SetTextZ(param_1 + 0x9c54,*(int *)(param_1 + 0x2c8) + 0x14);
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c8) + 100);
    uVar2 = (**(code **)(iVar1 + 0x44))((int)*(short *)(iVar1 + 0x40) + *(int *)(param_1 + 0x2c8));
    CWodTitleItem_SetTextZ(param_1 + 0x9e64,uVar2);
    iVar1 = radio_cfg3_bit3();
    if (iVar1 == 0) {
      CWodTitleItem_SetTextZ(nm_set_node_request + param_1,&DAT_ram_000cfe1c);
      CWodTitleItem_SetTextZ(param_1 + 0xa494,&DAT_ram_000cfe1c);
    }
    else {
      CWodTitleItem_SetTextZ(nm_set_node_request + param_1,&PTR_DAT_ram_002d00d8_ram_000cfe20);
      CWodTitleItem_AppendTextId(nm_set_node_request + param_1,0x9a);
      iVar1 = CBoardComputer_GetFunction(param_1 + 0x10a8,2);
      uVar2 = (**(code **)(*(int *)(iVar1 + 100) + 0x44))
                        (*(short *)(*(int *)(iVar1 + 100) + 0x40) + iVar1);
      CWodTitleItem_SetTextZ(param_1 + 0xa494,uVar2);
    }
    CBCFunctionItem_Execute(param_1 + 0xf80);
    uVar2 = CWodTextItem_GetText(param_1 + 0xf80,&uStack_15);
    CWodTitleItem_SetText(param_1 + 0xa284,uVar2,uStack_15);
    uVar3 = CWodTitleItem_Build(param_1 + 0x8ff4,4,*piStack_14);
    iVar1 = CWodTitleItem_Build(param_1 + 0x9204,4,(uVar3 & 0xffff) + *piStack_14);
    uVar3 = (uVar3 & 0xffff) + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x8de4,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = cfg_bc_speed_enabled();
    if (iVar1 != 0) {
      iVar1 = CWodTitleItem_Build(param_1 + 0x9624,4,uVar3 + *piStack_14);
      uVar3 = uVar3 + iVar1 & 0xffff;
      iVar1 = CWodTitleItem_Build(param_1 + 0x9834,4,uVar3 + *piStack_14);
      uVar3 = uVar3 + iVar1 & 0xffff;
      iVar1 = CWodTitleItem_Build(param_1 + 0x9414,4,uVar3 + *piStack_14);
      uVar3 = uVar3 + iVar1 & 0xffff;
    }
    iVar1 = CWodTitleItem_Build(param_1 + 0x9a44,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9c54,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0x9e64,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0xa6a4,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0xa284,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(param_1 + 0xa494,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1 & 0xffff;
    iVar1 = CWodTitleItem_Build(nm_set_node_request + param_1,4,uVar3 + *piStack_14);
    uVar3 = uVar3 + iVar1;
    if ((uVar3 & 0xffff) == 0) {
      FuRuCom_ReleaseBuffer(piStack_14);
    }
    else {
      *(short *)(piStack_14 + 1) = (short)uVar3;
      cs_call_subscribers(0x76,&piStack_14,4);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00073aea  addi -0x18,sp,sp
ram:00073aee  st.w lp,0x14[sp]
ram:00073af2  st.w r27,0x10[sp]
ram:00073af6  st.w r28,0xc[sp]
ram:00073afa  st.w r29,0x8[sp]
ram:00073afe  mov r6,r28
ram:00073b00  mov 0x0,r29
ram:00073b02  movea 0x1000,r0,r6
ram:00073b06  jarl 0x0006d284,lp
ram:00073b0a  st.w r10,0x4[sp]
ram:00073b0e  ld.w 0x4[sp],r17
ram:00073b12  cmp r0,r17
ram:00073b14  bne 0x00073b1a
ram:00073b16  jr 0x00073f1e
ram:00073b1a  LAB_ram_00073b1a: jarl 0x000392de,lp
ram:00073b1e  cmp r0,r10
ram:00073b20  be 0x00073b68
ram:00073b22  movhi 0x1,r28,r6
ram:00073b26  movea -0x721c,r6,r6
ram:00073b2a  movea 0x10,r0,r7
ram:00073b2e  jarl 0x0008b056,lp
ram:00073b32  ld.w 0x7c[r28],r16
ram:00073b36  ld.w 0x64[r16],r10
ram:00073b3a  addi 0x40,r10,r10
ram:00073b3e  ld.h 0x0[r10],r14
ram:00073b42  ld.w 0x7c[r28],r13
ram:00073b46  mov r14,r15
ram:00073b48  add r13,r15
ram:00073b4a  mov r15,r6
ram:00073b4c  ld.w 0x4[r10],r12
ram:00073b50  mov 0x73b58,lp
ram:00073b56  jmp [r12]
ram:00073b58  movhi 0x1,r28,r6
ram:00073b5c  movea -0x6dfc,r6,r6
ram:00073b60  mov r10,r7
ram:00073b62  jarl 0x0008af2a,lp
ram:00073b66  br 0x00073b8c
ram:00073b68  LAB_ram_00073b68: movhi 0x1,r28,r6
ram:00073b6c  movea -0x721c,r6,r6
ram:00073b70  mov 0xcfe1c,r7
ram:00073b76  jarl 0x0008af2a,lp
ram:00073b7a  movhi 0x1,r28,r6
ram:00073b7e  movea -0x6dfc,r6,r6
ram:00073b82  mov 0xcfe1c,r7
ram:00073b88  jarl 0x0008af2a,lp
ram:00073b8c  LAB_ram_00073b8c: st.b r0,0x2[sp]
ram:00073b90  movea 0x84,r28,r6
ram:00073b94  movea 0x2,sp,r7
ram:00073b98  jarl 0x0008a89a,lp
ram:00073b9c  movhi 0x1,r28,r6
ram:00073ba0  movea -0x700c,r6,r6
ram:00073ba4  mov r10,r7
ram:00073ba6  ld.bu 0x2[sp],r11
ram:00073baa  mov r11,r8
ram:00073bac  jarl 0x0008aea0,lp
ram:00073bb0  jarl 0x0003938c,lp
ram:00073bb4  cmp r0,r10
ram:00073bb6  be 0x00073c1c
ram:00073bb8  movhi 0x1,r28,r6
ram:00073bbc  movea -0x6bec,r6,r6
ram:00073bc0  movea 0x9e,r0,r7
ram:00073bc4  jarl 0x0008b056,lp
ram:00073bc8  movea 0x1a4,r28,r6
ram:00073bcc  movea 0x2,sp,r7
ram:00073bd0  jarl 0x0008a89a,lp
ram:00073bd4  movhi 0x1,r28,r6
ram:00073bd8  movea -0x69dc,r6,r6
ram:00073bdc  mov r10,r7
ram:00073bde  ld.bu 0x2[sp],r10
ram:00073be2  mov r10,r8
ram:00073be4  jarl 0x0008aea0,lp
ram:00073be8  ld.w 0x80[r28],r17
ram:00073bec  ld.w 0x64[r17],r10
ram:00073bf0  addi 0x40,r10,r10
ram:00073bf4  ld.h 0x0[r10],r15
ram:00073bf8  ld.w 0x80[r28],r14
ram:00073bfc  mov r15,r16
ram:00073bfe  add r14,r16
ram:00073c00  mov r16,r6
ram:00073c02  ld.w 0x4[r10],r13
ram:00073c06  mov 0x73c0e,lp
ram:00073c0c  jmp [r13]
ram:00073c0e  movhi 0x1,r28,r6
ram:00073c12  movea -0x67cc,r6,r6
ram:00073c16  mov r10,r7
ram:00073c18  jarl 0x0008af2a,lp
ram:00073c1c  LAB_ram_00073c1c: ld.w 0x2c4[r28],r12
ram:00073c20  mov r12,r27
ram:00073c22  ld.w 0x2c4[r28],r11
ram:00073c26  mov r11,r6
ram:00073c28  jarl 0x0006f984,lp
ram:00073c2c  movhi 0x1,r28,r6
ram:00073c30  movea -0x595c,r6,r6
ram:00073c34  movea 0x14,r27,r7
ram:00073c38  mov r10,r8
ram:00073c3a  jarl 0x0008aea0,lp
ram:00073c3e  ld.w 0x2c8[r28],r6
ram:00073c42  jarl 0x0007f1f4,lp
ram:00073c46  movhi 0x1,r28,r6
ram:00073c4a  movea -0x65bc,r6,r6
ram:00073c4e  mov r10,r7
ram:00073c50  jarl 0x0008af2a,lp
ram:00073c54  ld.w 0x2c8[r28],r10
ram:00073c58  mov r10,r27
ram:00073c5a  movhi 0x1,r28,r6
ram:00073c5e  movea -0x63ac,r6,r6
ram:00073c62  movea 0x14,r27,r7
ram:00073c66  jarl 0x0008af2a,lp
ram:00073c6a  ld.w 0x2c8[r28],r17
ram:00073c6e  ld.w 0x64[r17],r10
ram:00073c72  addi 0x40,r10,r10
ram:00073c76  ld.h 0x0[r10],r15
ram:00073c7a  ld.w 0x2c8[r28],r14
ram:00073c7e  mov r15,r16
ram:00073c80  add r14,r16
ram:00073c82  mov r16,r6
ram:00073c84  ld.w 0x4[r10],r13
ram:00073c88  mov 0x73c90,lp
ram:00073c8e  jmp [r13]
ram:00073c90  movhi 0x1,r28,r6
ram:00073c94  movea -0x619c,r6,r6
ram:00073c98  mov r10,r7
ram:00073c9a  jarl 0x0008af2a,lp
ram:00073c9e  jarl 0x00039312,lp
ram:00073ca2  cmp r0,r10
ram:00073ca4  be 0x00073d02
ram:00073ca6  movhi 0x1,r28,r6
ram:00073caa  movea -0x5f8c,r6,r6
ram:00073cae  mov 0xcfe20,r7
ram:00073cb4  jarl 0x0008af2a,lp
ram:00073cb8  movhi 0x1,r28,r6
ram:00073cbc  movea -0x5f8c,r6,r6
ram:00073cc0  movea 0x9a,r0,r7
ram:00073cc4  jarl 0x0008b028,lp
ram:00073cc8  movea 0x10a8,r28,r6
ram:00073ccc  mov 0x2,r7
ram:00073cce  jarl 0x0006fce4,lp
ram:00073cd2  mov r10,r13
ram:00073cd4  ld.w 0x64[r13],r10
ram:00073cd8  addi 0x40,r10,r10
ram:00073cdc  ld.h 0x0[r10],r11
ram:00073ce0  mov r11,r12
ram:00073ce2  add r13,r12
ram:00073ce4  mov r12,r6
ram:00073ce6  ld.w 0x4[r10],r10
ram:00073cea  mov 0x73cf2,lp
ram:00073cf0  jmp [r10]
ram:00073cf2  movhi 0x1,r28,r6
ram:00073cf6  movea -0x5b6c,r6,r6
ram:00073cfa  mov r10,r7
ram:00073cfc  jarl 0x0008af2a,lp
ram:00073d00  br 0x00073d26
ram:00073d02  LAB_ram_00073d02: movhi 0x1,r28,r6
ram:00073d06  movea -0x5f8c,r6,r6
ram:00073d0a  mov 0xcfe1c,r7
ram:00073d10  jarl 0x0008af2a,lp
ram:00073d14  movhi 0x1,r28,r6
ram:00073d18  movea -0x5b6c,r6,r6
ram:00073d1c  mov 0xcfe1c,r7
ram:00073d22  jarl 0x0008af2a,lp
ram:00073d26  LAB_ram_00073d26: movea 0xf80,r28,r6
ram:00073d2a  jarl 0x000792dc,lp
ram:00073d2e  movea 0xf80,r28,r6
ram:00073d32  movea 0x3,sp,r7
ram:00073d36  jarl 0x0008a89a,lp
ram:00073d3a  movhi 0x1,r28,r6
ram:00073d3e  movea -0x5d7c,r6,r6
ram:00073d42  mov r10,r7
ram:00073d44  ld.bu 0x3[sp],r17
ram:00073d48  mov r17,r8
ram:00073d4a  jarl 0x0008aea0,lp
ram:00073d4e  movhi 0x1,r28,r6
ram:00073d52  movea -0x700c,r6,r6
ram:00073d56  ld.w 0x4[sp],r16
ram:00073d5a  ld.w 0x0[r16],r14
ram:00073d5e  mov r29,r15
ram:00073d60  add r14,r15
ram:00073d62  mov r15,r8
ram:00073d64  mov 0x4,r7
ram:00073d66  jarl 0x0008b15c,lp
ram:00073d6a  add r10,r29
ram:00073d6c  zxh r29
ram:00073d6e  movhi 0x1,r28,r6
ram:00073d72  movea -0x6dfc,r6,r6
ram:00073d76  ld.w 0x4[sp],r13
ram:00073d7a  ld.w 0x0[r13],r11
ram:00073d7e  mov r29,r12
ram:00073d80  add r11,r12
ram:00073d82  mov r12,r8
ram:00073d84  mov 0x4,r7
ram:00073d86  jarl 0x0008b15c,lp
ram:00073d8a  add r10,r29
ram:00073d8c  zxh r29
ram:00073d8e  movhi 0x1,r28,r6
ram:00073d92  movea -0x721c,r6,r6
ram:00073d96  ld.w 0x4[sp],r10
ram:00073d9a  ld.w 0x0[r10],r16
ram:00073d9e  mov r29,r17
ram:00073da0  add r16,r17
ram:00073da2  mov r17,r8
ram:00073da4  mov 0x4,r7
ram:00073da6  jarl 0x0008b15c,lp
ram:00073daa  add r10,r29
ram:00073dac  zxh r29
ram:00073dae  jarl 0x0003938c,lp
ram:00073db2  cmp r0,r10
ram:00073db4  be 0x00073e16
ram:00073db6  movhi 0x1,r28,r6
ram:00073dba  movea -0x69dc,r6,r6
ram:00073dbe  ld.w 0x4[sp],r15
ram:00073dc2  ld.w 0x0[r15],r13
ram:00073dc6  mov r29,r14
ram:00073dc8  add r13,r14
ram:00073dca  mov r14,r8
ram:00073dcc  mov 0x4,r7
ram:00073dce  jarl 0x0008b15c,lp
ram:00073dd2  add r10,r29
ram:00073dd4  zxh r29
ram:00073dd6  movhi 0x1,r28,r6
ram:00073dda  movea -0x67cc,r6,r6
ram:00073dde  ld.w 0x4[sp],r12
ram:00073de2  ld.w 0x0[r12],r10
ram:00073de6  mov r29,r11
ram:00073de8  add r10,r11
ram:00073dea  mov r11,r8
ram:00073dec  mov 0x4,r7
ram:00073dee  jarl 0x0008b15c,lp
ram:00073df2  add r10,r29
ram:00073df4  zxh r29
ram:00073df6  movhi 0x1,r28,r6
ram:00073dfa  movea -0x6bec,r6,r6
ram:00073dfe  ld.w 0x4[sp],r17
ram:00073e02  ld.w 0x0[r17],r15
ram:00073e06  mov r29,r16
ram:00073e08  add r15,r16
ram:00073e0a  mov r16,r8
ram:00073e0c  mov 0x4,r7
ram:00073e0e  jarl 0x0008b15c,lp
ram:00073e12  add r10,r29
ram:00073e14  zxh r29
ram:00073e16  LAB_ram_00073e16: movhi 0x1,r28,r6
ram:00073e1a  movea -0x65bc,r6,r6
ram:00073e1e  ld.w 0x4[sp],r14
ram:00073e22  ld.w 0x0[r14],r12
ram:00073e26  mov r29,r13
ram:00073e28  add r12,r13
ram:00073e2a  mov r13,r8
ram:00073e2c  mov 0x4,r7
ram:00073e2e  jarl 0x0008b15c,lp
ram:00073e32  add r10,r29
ram:00073e34  zxh r29
ram:00073e36  movhi 0x1,r28,r6
ram:00073e3a  movea -0x63ac,r6,r6
ram:00073e3e  ld.w 0x4[sp],r11
ram:00073e42  ld.w 0x0[r11],r17
ram:00073e46  mov r29,r10
ram:00073e48  add r17,r10
ram:00073e4a  mov r10,r8
ram:00073e4c  mov 0x4,r7
ram:00073e4e  jarl 0x0008b15c,lp
ram:00073e52  add r10,r29
ram:00073e54  zxh r29
ram:00073e56  movhi 0x1,r28,r6
ram:00073e5a  movea -0x619c,r6,r6
ram:00073e5e  ld.w 0x4[sp],r16
ram:00073e62  ld.w 0x0[r16],r14
ram:00073e66  mov r29,r15
ram:00073e68  add r14,r15
ram:00073e6a  mov r15,r8
ram:00073e6c  mov 0x4,r7
ram:00073e6e  jarl 0x0008b15c,lp
ram:00073e72  add r10,r29
ram:00073e74  zxh r29
ram:00073e76  movhi 0x1,r28,r6
ram:00073e7a  movea -0x595c,r6,r6
ram:00073e7e  ld.w 0x4[sp],r13
ram:00073e82  ld.w 0x0[r13],r11
ram:00073e86  mov r29,r12
ram:00073e88  add r11,r12
ram:00073e8a  mov r12,r8
ram:00073e8c  mov 0x4,r7
ram:00073e8e  jarl 0x0008b15c,lp
ram:00073e92  add r10,r29
ram:00073e94  zxh r29
ram:00073e96  movhi 0x1,r28,r6
ram:00073e9a  movea -0x5d7c,r6,r6
ram:00073e9e  ld.w 0x4[sp],r10
ram:00073ea2  ld.w 0x0[r10],r16
ram:00073ea6  mov r29,r17
ram:00073ea8  add r16,r17
ram:00073eaa  mov r17,r8
ram:00073eac  mov 0x4,r7
ram:00073eae  jarl 0x0008b15c,lp
ram:00073eb2  add r10,r29
ram:00073eb4  zxh r29
ram:00073eb6  movhi 0x1,r28,r6
ram:00073eba  movea -0x5b6c,r6,r6
ram:00073ebe  ld.w 0x4[sp],r15
ram:00073ec2  ld.w 0x0[r15],r13
ram:00073ec6  mov r29,r14
ram:00073ec8  add r13,r14
ram:00073eca  mov r14,r8
ram:00073ecc  mov 0x4,r7
ram:00073ece  jarl 0x0008b15c,lp
ram:00073ed2  add r10,r29
ram:00073ed4  zxh r29
ram:00073ed6  movhi 0x1,r28,r6
ram:00073eda  movea -0x5f8c,r6,r6
ram:00073ede  ld.w 0x4[sp],r12
ram:00073ee2  ld.w 0x0[r12],r10
ram:00073ee6  mov r29,r11
ram:00073ee8  add r10,r11
ram:00073eea  mov r11,r8
ram:00073eec  mov 0x4,r7
ram:00073eee  jarl 0x0008b15c,lp
ram:00073ef2  add r10,r29
ram:00073ef4  zxh r29
ram:00073ef6  mov r29,r17
ram:00073ef8  cmp r0,r17
ram:00073efa  be 0x00073f14
ram:00073efc  ld.w 0x4[sp],r16
ram:00073f00  st.h r29,0x4[r16]
ram:00073f04  movea 0x4,sp,r7
ram:00073f08  movea 0x76,r0,r6
ram:00073f0c  mov 0x4,r8
ram:00073f0e  jarl 0x00039aae,lp
ram:00073f12  br 0x00073f30
ram:00073f14  LAB_ram_00073f14: ld.w 0x4[sp],r6
ram:00073f18  jarl 0x0006d2fc,lp
ram:00073f1c  br 0x00073f30
ram:00073f1e  LAB_ram_00073f1e: mov 0xf,r6
ram:00073f20  mov 0x1,r7
ram:00073f22  jarl 0x0002e1e8,lp
ram:00073f26  mov 0xd03d8,r6
ram:00073f2c  jarl 0x0002e230,lp
ram:00073f30  LAB_ram_00073f30: ld.w 0x14[sp],lp
ram:00073f34  ld.w 0x8[sp],r29
ram:00073f38  ld.w 0xc[sp],r28
ram:00073f3c  ld.w 0x10[sp],r27
ram:00073f40  addi 0x18,sp,sp
ram:00073f44  jmp [lp]
*/
