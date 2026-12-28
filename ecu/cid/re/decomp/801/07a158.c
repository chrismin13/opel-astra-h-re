// CBcScreen_BuildUpdate @ ram:0007a158  (496 bytes)

/* Adds header items; the title shows BC, BC 1, BC 2, timer or tyres */

uint CBcScreen_BuildUpdate(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if (((((*(uint *)(param_1 + 0x27ec) <= DAT_ram_010d48d4) && (param_2 != 0)) && (param_2 != 10))
        && ((param_2 != 0xb && (param_2 != 0xc)))) && (param_2 != 0xd)) {
      *(uint *)(param_1 + 0x27ec) = DAT_ram_010d48d4 + 2000;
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
ram:0007a158  addi -0x14,sp,sp
ram:0007a15c  st.w lp,0x10[sp]
ram:0007a160  st.w r26,0xc[sp]
ram:0007a164  st.w r27,0x8[sp]
ram:0007a168  st.w r28,0x4[sp]
ram:0007a16c  st.w r29,0x0[sp]
ram:0007a170  mov r6,r28
ram:0007a172  mov r7,r26
ram:0007a174  mov r8,r10
ram:0007a176  zxb r10
ram:0007a178  mov r9,r27
ram:0007a17a  mov r28,r6
ram:0007a17c  mov r26,r7
ram:0007a17e  mov r10,r17
ram:0007a180  mov r17,r8
ram:0007a182  mov r27,r9
ram:0007a184  jarl 0x0008e478,lp
ram:0007a188  mov r10,r11
ram:0007a18a  mov r11,r29
ram:0007a18c  mov r29,r16
ram:0007a18e  cmp r0,r16
ram:0007a190  bnh 0x0007a278
ram:0007a192  cmp 0x1,r26
ram:0007a194  be 0x0007a19e
ram:0007a196  cmp 0x3,r26
ram:0007a198  be 0x0007a19e
ram:0007a19a  cmp 0x2,r26
ram:0007a19c  bne 0x0007a278
ram:0007a19e  LAB_ram_0007a19e: ld.w 0x8[r28],r6
ram:0007a1a2  jarl 0x0008d372,lp
ram:0007a1a6  cmp 0x2,r10
ram:0007a1a8  bnc 0x0007a1b0
ram:0007a1aa  cmp 0x1,r10
ram:0007a1ac  bnc 0x0007a1c8
ram:0007a1ae  br 0x0007a1bc
ram:0007a1b0  LAB_ram_0007a1b0: cmp 0x3,r10
ram:0007a1b2  bc 0x0007a1d6
ram:0007a1b4  be 0x0007a1e4
ram:0007a1b6  cmp 0x4,r10
ram:0007a1b8  be 0x0007a1f0
ram:0007a1ba  br 0x0007a1fc
ram:0007a1bc  LAB_ram_0007a1bc: movea 0x27f0,r28,r6
ram:0007a1c0  mov 0x0,r7
ram:0007a1c2  jarl 0x0008b056,lp
ram:0007a1c6  br 0x0007a1fc
ram:0007a1c8  LAB_ram_0007a1c8: movea 0x27f0,r28,r6
ram:0007a1cc  movea 0x80,r0,r7
ram:0007a1d0  jarl 0x0008b056,lp
ram:0007a1d4  br 0x0007a1fc
ram:0007a1d6  LAB_ram_0007a1d6: movea 0x27f0,r28,r6
ram:0007a1da  movea 0x81,r0,r7
ram:0007a1de  jarl 0x0008b056,lp
ram:0007a1e2  br 0x0007a1fc
ram:0007a1e4  LAB_ram_0007a1e4: movea 0x27f0,r28,r6
ram:0007a1e8  mov 0x5,r7
ram:0007a1ea  jarl 0x0008b056,lp
ram:0007a1ee  br 0x0007a1fc
ram:0007a1f0  LAB_ram_0007a1f0: movea 0x27f0,r28,r6
ram:0007a1f4  movea 0x73,r0,r7
ram:0007a1f8  jarl 0x0008b056,lp
ram:0007a1fc  LAB_ram_0007a1fc: movea 0x2a28,r28,r6
ram:0007a200  mov r29,r15
ram:0007a202  add r27,r15
ram:0007a204  mov r15,r8
ram:0007a206  mov 0x7,r7
ram:0007a208  jarl 0x0008b2d6,lp
ram:0007a20c  add r10,r29
ram:0007a20e  zxh r29
ram:0007a210  movea 0x2a00,r28,r6
ram:0007a214  mov r29,r14
ram:0007a216  add r27,r14
ram:0007a218  mov r14,r8
ram:0007a21a  mov 0x7,r7
ram:0007a21c  jarl 0x0008b2d6,lp
ram:0007a220  add r10,r29
ram:0007a222  zxh r29
ram:0007a224  movea 0x2a14,r28,r6
ram:0007a228  mov r29,r13
ram:0007a22a  add r27,r13
ram:0007a22c  mov r13,r8
ram:0007a22e  mov 0x7,r7
ram:0007a230  jarl 0x0008b2d6,lp
ram:0007a234  add r10,r29
ram:0007a236  zxh r29
ram:0007a238  movea 0x2a3c,r28,r6
ram:0007a23c  mov r29,r12
ram:0007a23e  add r27,r12
ram:0007a240  mov r12,r8
ram:0007a242  mov 0x7,r7
ram:0007a244  jarl 0x0008b2d6,lp
ram:0007a248  add r10,r29
ram:0007a24a  zxh r29
ram:0007a24c  movea 0x27f0,r28,r6
ram:0007a250  mov r29,r11
ram:0007a252  add r27,r11
ram:0007a254  mov r11,r8
ram:0007a256  mov 0x5,r7
ram:0007a258  jarl 0x0008b15c,lp
ram:0007a25c  add r10,r29
ram:0007a25e  zxh r29
ram:0007a260  movea 0x2a50,r28,r6
ram:0007a264  mov r29,r10
ram:0007a266  add r27,r10
ram:0007a268  mov r10,r8
ram:0007a26a  mov 0x7,r7
ram:0007a26c  jarl 0x0008b2d6,lp
ram:0007a270  mov r10,r11
ram:0007a272  add r11,r29
ram:0007a274  zxh r29
ram:0007a276  br 0x0007a326
ram:0007a278  LAB_ram_0007a278: movhi 0x10d,r0,r17
ram:0007a27c  ld.w 0x48d4[r17],r17
ram:0007a280  ld.w 0x27ec[r28],r16
ram:0007a284  cmp r17,r16
ram:0007a286  bh 0x0007a326
ram:0007a288  cmp r0,r26
ram:0007a28a  be 0x0007a326
ram:0007a28c  cmp 0xa,r26
ram:0007a28e  be 0x0007a326
ram:0007a290  cmp 0xb,r26
ram:0007a292  be 0x0007a326
ram:0007a294  cmp 0xc,r26
ram:0007a296  be 0x0007a326
ram:0007a298  cmp 0xd,r26
ram:0007a29a  be 0x0007a326
ram:0007a29c  movhi 0x10d,r0,r15
ram:0007a2a0  ld.w 0x48d4[r15],r15
ram:0007a2a4  addi 0x7d0,r15,r15
ram:0007a2a8  st.w r15,0x27ec[r28]
ram:0007a2ac  movea 0x2a00,r28,r6
ram:0007a2b0  mov r29,r14
ram:0007a2b2  add r27,r14
ram:0007a2b4  mov r14,r8
ram:0007a2b6  mov 0x7,r7
ram:0007a2b8  jarl 0x0008b2d6,lp
ram:0007a2bc  add r10,r29
ram:0007a2be  zxh r29
ram:0007a2c0  movea 0x2a28,r28,r6
ram:0007a2c4  mov r29,r13
ram:0007a2c6  add r27,r13
ram:0007a2c8  mov r13,r8
ram:0007a2ca  mov 0x7,r7
ram:0007a2cc  jarl 0x0008b2d6,lp
ram:0007a2d0  add r10,r29
ram:0007a2d2  zxh r29
ram:0007a2d4  movea 0x2a14,r28,r6
ram:0007a2d8  mov r29,r12
ram:0007a2da  add r27,r12
ram:0007a2dc  mov r12,r8
ram:0007a2de  mov 0x7,r7
ram:0007a2e0  jarl 0x0008b2d6,lp
ram:0007a2e4  add r10,r29
ram:0007a2e6  zxh r29
ram:0007a2e8  movea 0x2a3c,r28,r6
ram:0007a2ec  mov r29,r11
ram:0007a2ee  add r27,r11
ram:0007a2f0  mov r11,r8
ram:0007a2f2  mov 0x7,r7
ram:0007a2f4  jarl 0x0008b2d6,lp
ram:0007a2f8  add r10,r29
ram:0007a2fa  zxh r29
ram:0007a2fc  movea 0x27f0,r28,r6
ram:0007a300  mov r29,r10
ram:0007a302  add r27,r10
ram:0007a304  mov r10,r8
ram:0007a306  mov 0x5,r7
ram:0007a308  jarl 0x0008b15c,lp
ram:0007a30c  add r10,r29
ram:0007a30e  zxh r29
ram:0007a310  movea 0x2a50,r28,r6
ram:0007a314  mov r29,r17
ram:0007a316  add r27,r17
ram:0007a318  mov r17,r8
ram:0007a31a  mov 0x7,r7
ram:0007a31c  jarl 0x0008b2d6,lp
ram:0007a320  mov r10,r11
ram:0007a322  add r11,r29
ram:0007a324  zxh r29
ram:0007a326  LAB_ram_0007a326: mov r29,r16
ram:0007a328  mov r16,r11
ram:0007a32a  zxh r11
ram:0007a32c  mov r11,r10
ram:0007a32e  ld.w 0x10[sp],lp
ram:0007a332  ld.w 0x0[sp],r29
ram:0007a336  ld.w 0x4[sp],r28
ram:0007a33a  ld.w 0x8[sp],r27
ram:0007a33e  ld.w 0xc[sp],r26
ram:0007a342  addi 0x14,sp,sp
ram:0007a346  jmp [lp]
*/
