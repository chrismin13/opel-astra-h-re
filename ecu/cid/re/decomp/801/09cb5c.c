// CSettingsRootScreen_Build @ ram:0009cb5c  (266 bytes)

/* Screen, header, icon, clock */

uint CSettingsRootScreen_Build(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = CWodScreen_Build(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((((*(uint *)(param_1 + 0x148c) <= DAT_ram_010d48d4) && (param_2 != 0)) && (param_2 != 0xb))
       && (param_2 != 0xd)) {
      *(int *)(param_1 + 0x148c) = *(int *)(param_1 + 0x148c) + 2000;
      iVar2 = CWodTitleItem_Build(param_1 + 0x1490,4,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = CWodTitleItem_Build(param_1 + 0x127c,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    CWodTitleItem_SetText(param_1 + 0x1490,&DAT_ram_000d6c2c,0xe);
    iVar2 = CWodToneItem_Build(param_1 + 0x1268,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x1490,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = CWodTitleItem_Build(param_1 + 0x127c,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009cb5c  addi -0x14,sp,sp
ram:0009cb60  st.w lp,0x10[sp]
ram:0009cb64  st.w r26,0xc[sp]
ram:0009cb68  st.w r27,0x8[sp]
ram:0009cb6c  st.w r28,0x4[sp]
ram:0009cb70  st.w r29,0x0[sp]
ram:0009cb74  mov r6,r28
ram:0009cb76  mov r7,r27
ram:0009cb78  mov r8,r10
ram:0009cb7a  zxb r10
ram:0009cb7c  mov r9,r26
ram:0009cb7e  mov r28,r6
ram:0009cb80  mov r27,r7
ram:0009cb82  mov r10,r17
ram:0009cb84  mov r17,r8
ram:0009cb86  mov r26,r9
ram:0009cb88  jarl 0x0008e478,lp
ram:0009cb8c  mov r10,r11
ram:0009cb8e  mov r11,r29
ram:0009cb90  mov r29,r16
ram:0009cb92  cmp r0,r16
ram:0009cb94  bnh 0x0009cbf2
ram:0009cb96  cmp 0x1,r27
ram:0009cb98  be 0x0009cba2
ram:0009cb9a  cmp 0x3,r27
ram:0009cb9c  be 0x0009cba2
ram:0009cb9e  cmp 0x2,r27
ram:0009cba0  bne 0x0009cbf2
ram:0009cba2  LAB_ram_0009cba2: movea 0x1490,r28,r6
ram:0009cba6  mov 0xd6c2c,r7
ram:0009cbac  mov 0xe,r8
ram:0009cbae  jarl 0x0008aea0,lp
ram:0009cbb2  movea 0x1268,r28,r6
ram:0009cbb6  mov r29,r15
ram:0009cbb8  add r26,r15
ram:0009cbba  mov r15,r8
ram:0009cbbc  mov 0x7,r7
ram:0009cbbe  jarl 0x0008b2d6,lp
ram:0009cbc2  add r10,r29
ram:0009cbc4  zxh r29
ram:0009cbc6  movea 0x1490,r28,r6
ram:0009cbca  mov r29,r14
ram:0009cbcc  add r26,r14
ram:0009cbce  mov r14,r8
ram:0009cbd0  mov 0x4,r7
ram:0009cbd2  jarl 0x0008b15c,lp
ram:0009cbd6  add r10,r29
ram:0009cbd8  zxh r29
ram:0009cbda  movea 0x127c,r28,r6
ram:0009cbde  mov r29,r13
ram:0009cbe0  add r26,r13
ram:0009cbe2  mov r13,r8
ram:0009cbe4  mov 0x5,r7
ram:0009cbe6  jarl 0x0008b15c,lp
ram:0009cbea  mov r10,r11
ram:0009cbec  add r11,r29
ram:0009cbee  zxh r29
ram:0009cbf0  br 0x0009cc44
ram:0009cbf2  LAB_ram_0009cbf2: movhi 0x10d,r0,r12
ram:0009cbf6  ld.w 0x48d4[r12],r12
ram:0009cbfa  ld.w 0x148c[r28],r11
ram:0009cbfe  cmp r12,r11
ram:0009cc00  bh 0x0009cc44
ram:0009cc02  cmp r0,r27
ram:0009cc04  be 0x0009cc44
ram:0009cc06  cmp 0xb,r27
ram:0009cc08  be 0x0009cc44
ram:0009cc0a  cmp 0xd,r27
ram:0009cc0c  be 0x0009cc44
ram:0009cc0e  ld.w 0x148c[r28],r10
ram:0009cc12  addi 0x7d0,r10,r10
ram:0009cc16  st.w r10,0x148c[r28]
ram:0009cc1a  movea 0x1490,r28,r6
ram:0009cc1e  mov r29,r17
ram:0009cc20  add r26,r17
ram:0009cc22  mov r17,r8
ram:0009cc24  mov 0x4,r7
ram:0009cc26  jarl 0x0008b15c,lp
ram:0009cc2a  add r10,r29
ram:0009cc2c  zxh r29
ram:0009cc2e  movea 0x127c,r28,r6
ram:0009cc32  mov r29,r16
ram:0009cc34  add r26,r16
ram:0009cc36  mov r16,r8
ram:0009cc38  mov 0x5,r7
ram:0009cc3a  jarl 0x0008b15c,lp
ram:0009cc3e  mov r10,r11
ram:0009cc40  add r11,r29
ram:0009cc42  zxh r29
ram:0009cc44  LAB_ram_0009cc44: mov r29,r15
ram:0009cc46  mov r15,r11
ram:0009cc48  zxh r11
ram:0009cc4a  mov r11,r10
ram:0009cc4c  ld.w 0x10[sp],lp
ram:0009cc50  ld.w 0x0[sp],r29
ram:0009cc54  ld.w 0x4[sp],r28
ram:0009cc58  ld.w 0x8[sp],r27
ram:0009cc5c  ld.w 0xc[sp],r26
ram:0009cc60  addi 0x14,sp,sp
ram:0009cc64  jmp [lp]
*/
