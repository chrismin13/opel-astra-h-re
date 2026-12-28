// CSettingsScreen_Build @ ram:0009c278  (296 bytes)

/* Like the GID without the contrast item */

uint CSettingsScreen_Build(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((((*(uint *)(param_1 + 0x6054) <= DAT_ram_010d3fac) && (param_2 != 0)) && (param_2 != 0xb))
       && (param_2 != 0xd)) {
      *(int *)(param_1 + 0x6054) = *(int *)(param_1 + 0x6054) + 2000;
      iVar2 = CWodToneItem_Build(param_1 + 0x5e1c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodTitleItem_Build(param_1 + 0x6058,4,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodTitleItem_Build(param_1 + 0x5e44,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    iVar2 = CWodMenu_GetOpenEntry(*(undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      CWodTitleItem_SetTextId(param_1 + 0x6058,0x11);
    }
    iVar2 = CWodToneItem_Build(param_1 + 0x5e1c,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x6058,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x5e44,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009c278  addi -0x14,sp,sp
ram:0009c27c  st.w lp,0x10[sp]
ram:0009c280  st.w r26,0xc[sp]
ram:0009c284  st.w r27,0x8[sp]
ram:0009c288  st.w r28,0x4[sp]
ram:0009c28c  st.w r29,0x0[sp]
ram:0009c290  mov r6,r28
ram:0009c292  mov r7,r27
ram:0009c294  mov r8,r10
ram:0009c296  zxb r10
ram:0009c298  mov r9,r26
ram:0009c29a  mov r28,r6
ram:0009c29c  mov r27,r7
ram:0009c29e  mov r10,r17
ram:0009c2a0  mov r17,r8
ram:0009c2a2  mov r26,r9
ram:0009c2a4  jarl 0x0008d9ca,lp
ram:0009c2a8  mov r10,r11
ram:0009c2aa  mov r11,r29
ram:0009c2ac  mov r29,r16
ram:0009c2ae  cmp r0,r16
ram:0009c2b0  bnh 0x0009c318
ram:0009c2b2  cmp 0x1,r27
ram:0009c2b4  be 0x0009c2be
ram:0009c2b6  cmp 0x3,r27
ram:0009c2b8  be 0x0009c2be
ram:0009c2ba  cmp 0x2,r27
ram:0009c2bc  bne 0x0009c318
ram:0009c2be  LAB_ram_0009c2be: ld.w 0x8[r28],r6
ram:0009c2c2  jarl 0x0008c8c4,lp
ram:0009c2c6  mov r10,r15
ram:0009c2c8  cmp r0,r15
ram:0009c2ca  bne 0x0009c2d8
ram:0009c2cc  movea 0x6058,r28,r6
ram:0009c2d0  movea 0x11,r0,r7
ram:0009c2d4  jarl 0x0008a5a8,lp
ram:0009c2d8  LAB_ram_0009c2d8: movea 0x5e1c,r28,r6
ram:0009c2dc  mov r29,r14
ram:0009c2de  add r26,r14
ram:0009c2e0  mov r14,r8
ram:0009c2e2  mov 0x7,r7
ram:0009c2e4  jarl 0x0008a828,lp
ram:0009c2e8  add r10,r29
ram:0009c2ea  zxh r29
ram:0009c2ec  movea 0x6058,r28,r6
ram:0009c2f0  mov r29,r13
ram:0009c2f2  add r26,r13
ram:0009c2f4  mov r13,r8
ram:0009c2f6  mov 0x4,r7
ram:0009c2f8  jarl 0x0008a6ae,lp
ram:0009c2fc  add r10,r29
ram:0009c2fe  zxh r29
ram:0009c300  movea 0x5e44,r28,r6
ram:0009c304  mov r29,r12
ram:0009c306  add r26,r12
ram:0009c308  mov r12,r8
ram:0009c30a  mov 0x5,r7
ram:0009c30c  jarl 0x0008a6ae,lp
ram:0009c310  mov r10,r11
ram:0009c312  add r11,r29
ram:0009c314  zxh r29
ram:0009c316  br 0x0009c37e
ram:0009c318  LAB_ram_0009c318: movhi 0x10d,r0,r11
ram:0009c31c  ld.w 0x3fac[r11],r11
ram:0009c320  ld.w 0x6054[r28],r10
ram:0009c324  cmp r11,r10
ram:0009c326  bh 0x0009c37e
ram:0009c328  cmp r0,r27
ram:0009c32a  be 0x0009c37e
ram:0009c32c  cmp 0xb,r27
ram:0009c32e  be 0x0009c37e
ram:0009c330  cmp 0xd,r27
ram:0009c332  be 0x0009c37e
ram:0009c334  ld.w 0x6054[r28],r17
ram:0009c338  addi 0x7d0,r17,r17
ram:0009c33c  st.w r17,0x6054[r28]
ram:0009c340  movea 0x5e1c,r28,r6
ram:0009c344  mov r29,r16
ram:0009c346  add r26,r16
ram:0009c348  mov r16,r8
ram:0009c34a  mov 0x7,r7
ram:0009c34c  jarl 0x0008a828,lp
ram:0009c350  add r10,r29
ram:0009c352  zxh r29
ram:0009c354  movea 0x6058,r28,r6
ram:0009c358  mov r29,r15
ram:0009c35a  add r26,r15
ram:0009c35c  mov r15,r8
ram:0009c35e  mov 0x4,r7
ram:0009c360  jarl 0x0008a6ae,lp
ram:0009c364  add r10,r29
ram:0009c366  zxh r29
ram:0009c368  movea 0x5e44,r28,r6
ram:0009c36c  mov r29,r14
ram:0009c36e  add r26,r14
ram:0009c370  mov r14,r8
ram:0009c372  mov 0x5,r7
ram:0009c374  jarl 0x0008a6ae,lp
ram:0009c378  mov r10,r11
ram:0009c37a  add r11,r29
ram:0009c37c  zxh r29
ram:0009c37e  LAB_ram_0009c37e: mov r29,r13
ram:0009c380  mov r13,r11
ram:0009c382  zxh r11
ram:0009c384  mov r11,r10
ram:0009c386  ld.w 0x10[sp],lp
ram:0009c38a  ld.w 0x0[sp],r29
ram:0009c38e  ld.w 0x4[sp],r28
ram:0009c392  ld.w 0x8[sp],r27
ram:0009c396  ld.w 0xc[sp],r26
ram:0009c39a  addi 0x14,sp,sp
ram:0009c39e  jmp [lp]
*/
