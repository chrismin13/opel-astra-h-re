// FUN_ram_0009e686 @ ram:0009e686  (266 bytes)

uint FUN_ram_0009e686(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008fc84(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((((*(uint *)(param_1 + 0x148c) <= DAT_ram_01045708) && (param_2 != 0)) && (param_2 != 0xb))
       && (param_2 != 0xd)) {
      *(int *)(param_1 + 0x148c) = *(int *)(param_1 + 0x148c) + 2000;
      iVar2 = FUN_ram_0008c968(param_1 + 0x1490,4,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008c968(param_1 + 0x127c,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    FUN_ram_0008c6ac(param_1 + 0x1490,L"Audio SettingsSystemAudio",0xe);
    iVar2 = FUN_ram_0008cae2(param_1 + 0x1268,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008c968(param_1 + 0x1490,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008c968(param_1 + 0x127c,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009e686  addi -0x14,sp,sp
ram:0009e68a  st.w lp,0x10[sp]
ram:0009e68e  st.w r26,0xc[sp]
ram:0009e692  st.w r27,0x8[sp]
ram:0009e696  st.w r28,0x4[sp]
ram:0009e69a  st.w r29,0x0[sp]
ram:0009e69e  mov r6,r28
ram:0009e6a0  mov r7,r27
ram:0009e6a2  mov r8,r10
ram:0009e6a4  zxb r10
ram:0009e6a6  mov r9,r26
ram:0009e6a8  mov r28,r6
ram:0009e6aa  mov r27,r7
ram:0009e6ac  mov r10,r17
ram:0009e6ae  mov r17,r8
ram:0009e6b0  mov r26,r9
ram:0009e6b2  jarl 0x0008fc84,lp
ram:0009e6b6  mov r10,r11
ram:0009e6b8  mov r11,r29
ram:0009e6ba  mov r29,r16
ram:0009e6bc  cmp r0,r16
ram:0009e6be  bnh 0x0009e71c
ram:0009e6c0  cmp 0x1,r27
ram:0009e6c2  be 0x0009e6cc
ram:0009e6c4  cmp 0x3,r27
ram:0009e6c6  be 0x0009e6cc
ram:0009e6c8  cmp 0x2,r27
ram:0009e6ca  bne 0x0009e71c
ram:0009e6cc  LAB_ram_0009e6cc: movea 0x1490,r28,r6
ram:0009e6d0  mov 0xdb384,r7
ram:0009e6d6  mov 0xe,r8
ram:0009e6d8  jarl 0x0008c6ac,lp
ram:0009e6dc  movea 0x1268,r28,r6
ram:0009e6e0  mov r29,r15
ram:0009e6e2  add r26,r15
ram:0009e6e4  mov r15,r8
ram:0009e6e6  mov 0x7,r7
ram:0009e6e8  jarl 0x0008cae2,lp
ram:0009e6ec  add r10,r29
ram:0009e6ee  zxh r29
ram:0009e6f0  movea 0x1490,r28,r6
ram:0009e6f4  mov r29,r14
ram:0009e6f6  add r26,r14
ram:0009e6f8  mov r14,r8
ram:0009e6fa  mov 0x4,r7
ram:0009e6fc  jarl 0x0008c968,lp
ram:0009e700  add r10,r29
ram:0009e702  zxh r29
ram:0009e704  movea 0x127c,r28,r6
ram:0009e708  mov r29,r13
ram:0009e70a  add r26,r13
ram:0009e70c  mov r13,r8
ram:0009e70e  mov 0x5,r7
ram:0009e710  jarl 0x0008c968,lp
ram:0009e714  mov r10,r11
ram:0009e716  add r11,r29
ram:0009e718  zxh r29
ram:0009e71a  br 0x0009e76e
ram:0009e71c  LAB_ram_0009e71c: movhi 0x104,r0,r12
ram:0009e720  ld.w 0x5708[r12],r12
ram:0009e724  ld.w 0x148c[r28],r11
ram:0009e728  cmp r12,r11
ram:0009e72a  bh 0x0009e76e
ram:0009e72c  cmp r0,r27
ram:0009e72e  be 0x0009e76e
ram:0009e730  cmp 0xb,r27
ram:0009e732  be 0x0009e76e
ram:0009e734  cmp 0xd,r27
ram:0009e736  be 0x0009e76e
ram:0009e738  ld.w 0x148c[r28],r10
ram:0009e73c  addi 0x7d0,r10,r10
ram:0009e740  st.w r10,0x148c[r28]
ram:0009e744  movea 0x1490,r28,r6
ram:0009e748  mov r29,r17
ram:0009e74a  add r26,r17
ram:0009e74c  mov r17,r8
ram:0009e74e  mov 0x4,r7
ram:0009e750  jarl 0x0008c968,lp
ram:0009e754  add r10,r29
ram:0009e756  zxh r29
ram:0009e758  movea 0x127c,r28,r6
ram:0009e75c  mov r29,r16
ram:0009e75e  add r26,r16
ram:0009e760  mov r16,r8
ram:0009e762  mov 0x5,r7
ram:0009e764  jarl 0x0008c968,lp
ram:0009e768  mov r10,r11
ram:0009e76a  add r11,r29
ram:0009e76c  zxh r29
ram:0009e76e  LAB_ram_0009e76e: mov r29,r15
ram:0009e770  mov r15,r11
ram:0009e772  zxh r11
ram:0009e774  mov r11,r10
ram:0009e776  ld.w 0x10[sp],lp
ram:0009e77a  ld.w 0x0[sp],r29
ram:0009e77e  ld.w 0x4[sp],r28
ram:0009e782  ld.w 0x8[sp],r27
ram:0009e786  ld.w 0xc[sp],r26
ram:0009e78a  addi 0x14,sp,sp
ram:0009e78e  jmp [lp]
*/
