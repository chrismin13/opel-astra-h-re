// FUN_ram_0009ec70 @ ram:0009ec70  (334 bytes)

uint FUN_ram_0009ec70(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008fc84(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((((*(uint *)(param_1 + 0x6054) <= DAT_ram_01045708) && (param_2 != 0)) && (param_2 != 0xb))
       && (param_2 != 0xd)) {
      *(int *)(param_1 + 0x6054) = *(int *)(param_1 + 0x6054) + 2000;
      iVar2 = FUN_ram_0008cae2(param_1 + 0x5e1c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008cae2(param_1 + 0x5e30,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008c968(param_1 + 0x6058,4,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008c968(param_1 + 0x5e44,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008eb7e(*(undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      FUN_ram_0008c862(param_1 + 0x6058,0x11);
    }
    iVar2 = FUN_ram_0008cae2(param_1 + 0x5e30,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008cae2(param_1 + 0x5e1c,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008c968(param_1 + 0x6058,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008c968(param_1 + 0x5e44,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009ec70  addi -0x14,sp,sp
ram:0009ec74  st.w lp,0x10[sp]
ram:0009ec78  st.w r26,0xc[sp]
ram:0009ec7c  st.w r27,0x8[sp]
ram:0009ec80  st.w r28,0x4[sp]
ram:0009ec84  st.w r29,0x0[sp]
ram:0009ec88  mov r6,r28
ram:0009ec8a  mov r7,r26
ram:0009ec8c  mov r8,r10
ram:0009ec8e  zxb r10
ram:0009ec90  mov r9,r27
ram:0009ec92  mov r28,r6
ram:0009ec94  mov r26,r7
ram:0009ec96  mov r10,r17
ram:0009ec98  mov r17,r8
ram:0009ec9a  mov r27,r9
ram:0009ec9c  jarl 0x0008fc84,lp
ram:0009eca0  mov r10,r11
ram:0009eca2  mov r11,r29
ram:0009eca4  mov r29,r16
ram:0009eca6  cmp r0,r16
ram:0009eca8  bnh 0x0009ed24
ram:0009ecaa  cmp 0x1,r26
ram:0009ecac  be 0x0009ecb6
ram:0009ecae  cmp 0x3,r26
ram:0009ecb0  be 0x0009ecb6
ram:0009ecb2  cmp 0x2,r26
ram:0009ecb4  bne 0x0009ed24
ram:0009ecb6  LAB_ram_0009ecb6: ld.w 0x8[r28],r6
ram:0009ecba  jarl 0x0008eb7e,lp
ram:0009ecbe  mov r10,r15
ram:0009ecc0  cmp r0,r15
ram:0009ecc2  bne 0x0009ecd0
ram:0009ecc4  movea 0x6058,r28,r6
ram:0009ecc8  movea 0x11,r0,r7
ram:0009eccc  jarl 0x0008c862,lp
ram:0009ecd0  LAB_ram_0009ecd0: movea 0x5e30,r28,r6
ram:0009ecd4  mov r29,r14
ram:0009ecd6  add r27,r14
ram:0009ecd8  mov r14,r8
ram:0009ecda  mov 0x7,r7
ram:0009ecdc  jarl 0x0008cae2,lp
ram:0009ece0  add r10,r29
ram:0009ece2  zxh r29
ram:0009ece4  movea 0x5e1c,r28,r6
ram:0009ece8  mov r29,r13
ram:0009ecea  add r27,r13
ram:0009ecec  mov r13,r8
ram:0009ecee  mov 0x7,r7
ram:0009ecf0  jarl 0x0008cae2,lp
ram:0009ecf4  add r10,r29
ram:0009ecf6  zxh r29
ram:0009ecf8  movea 0x6058,r28,r6
ram:0009ecfc  mov r29,r12
ram:0009ecfe  add r27,r12
ram:0009ed00  mov r12,r8
ram:0009ed02  mov 0x4,r7
ram:0009ed04  jarl 0x0008c968,lp
ram:0009ed08  add r10,r29
ram:0009ed0a  zxh r29
ram:0009ed0c  movea 0x5e44,r28,r6
ram:0009ed10  mov r29,r11
ram:0009ed12  add r27,r11
ram:0009ed14  mov r11,r8
ram:0009ed16  mov 0x5,r7
ram:0009ed18  jarl 0x0008c968,lp
ram:0009ed1c  mov r10,r11
ram:0009ed1e  add r11,r29
ram:0009ed20  zxh r29
ram:0009ed22  br 0x0009ed9e
ram:0009ed24  LAB_ram_0009ed24: movhi 0x104,r0,r10
ram:0009ed28  ld.w 0x5708[r10],r10
ram:0009ed2c  ld.w 0x6054[r28],r17
ram:0009ed30  cmp r10,r17
ram:0009ed32  bh 0x0009ed9e
ram:0009ed34  cmp r0,r26
ram:0009ed36  be 0x0009ed9e
ram:0009ed38  cmp 0xb,r26
ram:0009ed3a  be 0x0009ed9e
ram:0009ed3c  cmp 0xd,r26
ram:0009ed3e  be 0x0009ed9e
ram:0009ed40  ld.w 0x6054[r28],r16
ram:0009ed44  addi 0x7d0,r16,r16
ram:0009ed48  st.w r16,0x6054[r28]
ram:0009ed4c  movea 0x5e1c,r28,r6
ram:0009ed50  mov r29,r15
ram:0009ed52  add r27,r15
ram:0009ed54  mov r15,r8
ram:0009ed56  mov 0x7,r7
ram:0009ed58  jarl 0x0008cae2,lp
ram:0009ed5c  add r10,r29
ram:0009ed5e  zxh r29
ram:0009ed60  movea 0x5e30,r28,r6
ram:0009ed64  mov r29,r14
ram:0009ed66  add r27,r14
ram:0009ed68  mov r14,r8
ram:0009ed6a  mov 0x7,r7
ram:0009ed6c  jarl 0x0008cae2,lp
ram:0009ed70  add r10,r29
ram:0009ed72  zxh r29
ram:0009ed74  movea 0x6058,r28,r6
ram:0009ed78  mov r29,r13
ram:0009ed7a  add r27,r13
ram:0009ed7c  mov r13,r8
ram:0009ed7e  mov 0x4,r7
ram:0009ed80  jarl 0x0008c968,lp
ram:0009ed84  add r10,r29
ram:0009ed86  zxh r29
ram:0009ed88  movea 0x5e44,r28,r6
ram:0009ed8c  mov r29,r12
ram:0009ed8e  add r27,r12
ram:0009ed90  mov r12,r8
ram:0009ed92  mov 0x5,r7
ram:0009ed94  jarl 0x0008c968,lp
ram:0009ed98  mov r10,r11
ram:0009ed9a  add r11,r29
ram:0009ed9c  zxh r29
ram:0009ed9e  LAB_ram_0009ed9e: mov r29,r11
ram:0009eda0  zxh r11
ram:0009eda2  mov r11,r10
ram:0009eda4  ld.w 0x10[sp],lp
ram:0009eda8  ld.w 0x0[sp],r29
ram:0009edac  ld.w 0x4[sp],r28
ram:0009edb0  ld.w 0x8[sp],r27
ram:0009edb4  ld.w 0xc[sp],r26
ram:0009edb8  addi 0x14,sp,sp
ram:0009edbc  jmp [lp]
*/
