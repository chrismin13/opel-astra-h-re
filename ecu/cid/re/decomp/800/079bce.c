// CBcScreen_BuildUpdate @ ram:00079bce  (496 bytes)

/* Adds header items; the title shows BC, BC 1, BC 2, timer or tyres */

uint CBcScreen_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if (((((*(uint *)(param_1 + 0x27ec) <= DAT_ram_010d3fac) && (param_2 != 0)) && (param_2 != 10))
        && ((param_2 != 0xb && (param_2 != 0xc)))) && (param_2 != 0xd)) {
      *(uint *)(param_1 + 0x27ec) = DAT_ram_010d3fac + 2000;
      iVar3 = CWodToneItem_Build(param_1 + 0x2a00,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = CWodToneItem_Build(param_1 + 0x2a28,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = CWodToneItem_Build(param_1 + 0x2a14,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = CWodToneItem_Build(param_1 + 0x2a3c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = CWodTitleItem_Build(param_1 + 0x27f0,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
      iVar3 = CWodToneItem_Build(param_1 + 0x2a50,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar3 & 0xffff;
    }
  }
  else {
    uVar2 = CWodMenu_GetOpenEntry(*(undefined4 *)(param_1 + 8));
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        CWodTitleItem_SetTextId(param_1 + 0x27f0,0);
      }
      else {
        CWodTitleItem_SetTextId(param_1 + 0x27f0,0x80);
      }
    }
    else if (uVar2 < 3) {
      CWodTitleItem_SetTextId(param_1 + 0x27f0,0x81);
    }
    else if (uVar2 == 3) {
      CWodTitleItem_SetTextId(param_1 + 0x27f0,5);
    }
    else if (uVar2 == 4) {
      CWodTitleItem_SetTextId(param_1 + 0x27f0,0x73);
    }
    iVar3 = CWodToneItem_Build(param_1 + 0x2a28,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = CWodToneItem_Build(param_1 + 0x2a00,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = CWodToneItem_Build(param_1 + 0x2a14,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = CWodToneItem_Build(param_1 + 0x2a3c,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = CWodTitleItem_Build(param_1 + 0x27f0,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
    iVar3 = CWodToneItem_Build(param_1 + 0x2a50,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar3 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:00079bce  addi -0x14,sp,sp
ram:00079bd2  st.w lp,0x10[sp]
ram:00079bd6  st.w r26,0xc[sp]
ram:00079bda  st.w r27,0x8[sp]
ram:00079bde  st.w r28,0x4[sp]
ram:00079be2  st.w r29,0x0[sp]
ram:00079be6  mov r6,r28
ram:00079be8  mov r7,r26
ram:00079bea  mov r8,r10
ram:00079bec  zxb r10
ram:00079bee  mov r9,r27
ram:00079bf0  mov r28,r6
ram:00079bf2  mov r26,r7
ram:00079bf4  mov r10,r17
ram:00079bf6  mov r17,r8
ram:00079bf8  mov r27,r9
ram:00079bfa  jarl 0x0008d9ca,lp
ram:00079bfe  mov r10,r11
ram:00079c00  mov r11,r29
ram:00079c02  mov r29,r16
ram:00079c04  cmp r0,r16
ram:00079c06  bnh 0x00079cee
ram:00079c08  cmp 0x1,r26
ram:00079c0a  be 0x00079c14
ram:00079c0c  cmp 0x3,r26
ram:00079c0e  be 0x00079c14
ram:00079c10  cmp 0x2,r26
ram:00079c12  bne 0x00079cee
ram:00079c14  LAB_ram_00079c14: ld.w 0x8[r28],r6
ram:00079c18  jarl 0x0008c8c4,lp
ram:00079c1c  cmp 0x2,r10
ram:00079c1e  bnc 0x00079c26
ram:00079c20  cmp 0x1,r10
ram:00079c22  bnc 0x00079c3e
ram:00079c24  br 0x00079c32
ram:00079c26  LAB_ram_00079c26: cmp 0x3,r10
ram:00079c28  bc 0x00079c4c
ram:00079c2a  be 0x00079c5a
ram:00079c2c  cmp 0x4,r10
ram:00079c2e  be 0x00079c66
ram:00079c30  br 0x00079c72
ram:00079c32  LAB_ram_00079c32: movea 0x27f0,r28,r6
ram:00079c36  mov 0x0,r7
ram:00079c38  jarl 0x0008a5a8,lp
ram:00079c3c  br 0x00079c72
ram:00079c3e  LAB_ram_00079c3e: movea 0x27f0,r28,r6
ram:00079c42  movea 0x80,r0,r7
ram:00079c46  jarl 0x0008a5a8,lp
ram:00079c4a  br 0x00079c72
ram:00079c4c  LAB_ram_00079c4c: movea 0x27f0,r28,r6
ram:00079c50  movea 0x81,r0,r7
ram:00079c54  jarl 0x0008a5a8,lp
ram:00079c58  br 0x00079c72
ram:00079c5a  LAB_ram_00079c5a: movea 0x27f0,r28,r6
ram:00079c5e  mov 0x5,r7
ram:00079c60  jarl 0x0008a5a8,lp
ram:00079c64  br 0x00079c72
ram:00079c66  LAB_ram_00079c66: movea 0x27f0,r28,r6
ram:00079c6a  movea 0x73,r0,r7
ram:00079c6e  jarl 0x0008a5a8,lp
ram:00079c72  LAB_ram_00079c72: movea 0x2a28,r28,r6
ram:00079c76  mov r29,r15
ram:00079c78  add r27,r15
ram:00079c7a  mov r15,r8
ram:00079c7c  mov 0x7,r7
ram:00079c7e  jarl 0x0008a828,lp
ram:00079c82  add r10,r29
ram:00079c84  zxh r29
ram:00079c86  movea 0x2a00,r28,r6
ram:00079c8a  mov r29,r14
ram:00079c8c  add r27,r14
ram:00079c8e  mov r14,r8
ram:00079c90  mov 0x7,r7
ram:00079c92  jarl 0x0008a828,lp
ram:00079c96  add r10,r29
ram:00079c98  zxh r29
ram:00079c9a  movea 0x2a14,r28,r6
ram:00079c9e  mov r29,r13
ram:00079ca0  add r27,r13
ram:00079ca2  mov r13,r8
ram:00079ca4  mov 0x7,r7
ram:00079ca6  jarl 0x0008a828,lp
ram:00079caa  add r10,r29
ram:00079cac  zxh r29
ram:00079cae  movea 0x2a3c,r28,r6
ram:00079cb2  mov r29,r12
ram:00079cb4  add r27,r12
ram:00079cb6  mov r12,r8
ram:00079cb8  mov 0x7,r7
ram:00079cba  jarl 0x0008a828,lp
ram:00079cbe  add r10,r29
ram:00079cc0  zxh r29
ram:00079cc2  movea 0x27f0,r28,r6
ram:00079cc6  mov r29,r11
ram:00079cc8  add r27,r11
ram:00079cca  mov r11,r8
ram:00079ccc  mov 0x5,r7
ram:00079cce  jarl 0x0008a6ae,lp
ram:00079cd2  add r10,r29
ram:00079cd4  zxh r29
ram:00079cd6  movea 0x2a50,r28,r6
ram:00079cda  mov r29,r10
ram:00079cdc  add r27,r10
ram:00079cde  mov r10,r8
ram:00079ce0  mov 0x7,r7
ram:00079ce2  jarl 0x0008a828,lp
ram:00079ce6  mov r10,r11
ram:00079ce8  add r11,r29
ram:00079cea  zxh r29
ram:00079cec  br 0x00079d9c
ram:00079cee  LAB_ram_00079cee: movhi 0x10d,r0,r17
ram:00079cf2  ld.w 0x3fac[r17],r17
ram:00079cf6  ld.w 0x27ec[r28],r16
ram:00079cfa  cmp r17,r16
ram:00079cfc  bh 0x00079d9c
ram:00079cfe  cmp r0,r26
ram:00079d00  be 0x00079d9c
ram:00079d02  cmp 0xa,r26
ram:00079d04  be 0x00079d9c
ram:00079d06  cmp 0xb,r26
ram:00079d08  be 0x00079d9c
ram:00079d0a  cmp 0xc,r26
ram:00079d0c  be 0x00079d9c
ram:00079d0e  cmp 0xd,r26
ram:00079d10  be 0x00079d9c
ram:00079d12  movhi 0x10d,r0,r15
ram:00079d16  ld.w 0x3fac[r15],r15
ram:00079d1a  addi 0x7d0,r15,r15
ram:00079d1e  st.w r15,0x27ec[r28]
ram:00079d22  movea 0x2a00,r28,r6
ram:00079d26  mov r29,r14
ram:00079d28  add r27,r14
ram:00079d2a  mov r14,r8
ram:00079d2c  mov 0x7,r7
ram:00079d2e  jarl 0x0008a828,lp
ram:00079d32  add r10,r29
ram:00079d34  zxh r29
ram:00079d36  movea 0x2a28,r28,r6
ram:00079d3a  mov r29,r13
ram:00079d3c  add r27,r13
ram:00079d3e  mov r13,r8
ram:00079d40  mov 0x7,r7
ram:00079d42  jarl 0x0008a828,lp
ram:00079d46  add r10,r29
ram:00079d48  zxh r29
ram:00079d4a  movea 0x2a14,r28,r6
ram:00079d4e  mov r29,r12
ram:00079d50  add r27,r12
ram:00079d52  mov r12,r8
ram:00079d54  mov 0x7,r7
ram:00079d56  jarl 0x0008a828,lp
ram:00079d5a  add r10,r29
ram:00079d5c  zxh r29
ram:00079d5e  movea 0x2a3c,r28,r6
ram:00079d62  mov r29,r11
ram:00079d64  add r27,r11
ram:00079d66  mov r11,r8
ram:00079d68  mov 0x7,r7
ram:00079d6a  jarl 0x0008a828,lp
ram:00079d6e  add r10,r29
ram:00079d70  zxh r29
ram:00079d72  movea 0x27f0,r28,r6
ram:00079d76  mov r29,r10
ram:00079d78  add r27,r10
ram:00079d7a  mov r10,r8
ram:00079d7c  mov 0x5,r7
ram:00079d7e  jarl 0x0008a6ae,lp
ram:00079d82  add r10,r29
ram:00079d84  zxh r29
ram:00079d86  movea 0x2a50,r28,r6
ram:00079d8a  mov r29,r17
ram:00079d8c  add r27,r17
ram:00079d8e  mov r17,r8
ram:00079d90  mov 0x7,r7
ram:00079d92  jarl 0x0008a828,lp
ram:00079d96  mov r10,r11
ram:00079d98  add r11,r29
ram:00079d9a  zxh r29
ram:00079d9c  LAB_ram_00079d9c: mov r29,r16
ram:00079d9e  mov r16,r11
ram:00079da0  zxh r11
ram:00079da2  mov r11,r10
ram:00079da4  ld.w 0x10[sp],lp
ram:00079da8  ld.w 0x0[sp],r29
ram:00079dac  ld.w 0x4[sp],r28
ram:00079db0  ld.w 0x8[sp],r27
ram:00079db4  ld.w 0xc[sp],r26
ram:00079db8  addi 0x14,sp,sp
ram:00079dbc  jmp [lp]
*/
