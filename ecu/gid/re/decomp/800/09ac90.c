// FUN_ram_0009ac90 @ ram:0009ac90  (298 bytes)

uint FUN_ram_0009ac90(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  FUN_ram_0009abd8(param_1);
  FUN_ram_0009ac28(param_1);
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    if (*(int *)(param_1 + 0x8c) != 2) {
      iVar2 = FUN_ram_0008c5d2(param_1 + 0x628,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008c5d2(param_1 + 0x750,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
    if (*(int *)(param_1 + 0x8c) != 3) {
      iVar2 = FUN_ram_0008c5d2(param_1 + 0x768,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008c5d2(param_1 + 0x890,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008c5d2(param_1 + 0x9b8,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
    iVar2 = FUN_ram_0008b416(param_1 + 0x2e8,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008b416(param_1 + 0x2d8,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009ac90  addi -0x18,sp,sp
ram:0009ac94  st.w lp,0x14[sp]
ram:0009ac98  st.w r25,0x10[sp]
ram:0009ac9c  st.w r26,0xc[sp]
ram:0009aca0  st.w r27,0x8[sp]
ram:0009aca4  st.w r28,0x4[sp]
ram:0009aca8  st.w r29,0x0[sp]
ram:0009acac  mov r6,r28
ram:0009acae  mov r7,r25
ram:0009acb0  mov r8,r27
ram:0009acb2  zxb r27
ram:0009acb4  mov r9,r26
ram:0009acb6  mov 0x0,r29
ram:0009acb8  mov r28,r6
ram:0009acba  jarl 0x0009abd8,lp
ram:0009acbe  mov r28,r6
ram:0009acc0  jarl 0x0009ac28,lp
ram:0009acc4  mov r28,r6
ram:0009acc6  mov r25,r7
ram:0009acc8  mov r27,r17
ram:0009acca  mov r17,r8
ram:0009accc  mov r26,r9
ram:0009acce  jarl 0x0008e92c,lp
ram:0009acd2  mov r10,r11
ram:0009acd4  mov r11,r29
ram:0009acd6  cmp 0x3,r25
ram:0009acd8  bne 0x0009ad94
ram:0009acda  ld.w 0x8c[r28],r16
ram:0009acde  cmp 0x2,r16
ram:0009ace0  be 0x0009ad12
ram:0009ace2  movea 0x628,r28,r6
ram:0009ace6  mov r27,r15
ram:0009ace8  mov r15,r8
ram:0009acea  mov r29,r14
ram:0009acec  add r26,r14
ram:0009acee  mov r14,r9
ram:0009acf0  mov 0x3,r7
ram:0009acf2  jarl 0x0008c5d2,lp
ram:0009acf6  add r10,r29
ram:0009acf8  zxh r29
ram:0009acfa  movea 0x750,r28,r6
ram:0009acfe  mov r27,r13
ram:0009ad00  mov r13,r8
ram:0009ad02  mov r29,r12
ram:0009ad04  add r26,r12
ram:0009ad06  mov r12,r9
ram:0009ad08  mov 0x3,r7
ram:0009ad0a  jarl 0x0008c5d2,lp
ram:0009ad0e  add r10,r29
ram:0009ad10  zxh r29
ram:0009ad12  LAB_ram_0009ad12: ld.w 0x8c[r28],r11
ram:0009ad16  cmp 0x3,r11
ram:0009ad18  be 0x0009ad62
ram:0009ad1a  movea 0x768,r28,r6
ram:0009ad1e  mov r27,r10
ram:0009ad20  mov r10,r8
ram:0009ad22  mov r29,r17
ram:0009ad24  add r26,r17
ram:0009ad26  mov r17,r9
ram:0009ad28  mov 0x3,r7
ram:0009ad2a  jarl 0x0008c5d2,lp
ram:0009ad2e  add r10,r29
ram:0009ad30  zxh r29
ram:0009ad32  movea 0x890,r28,r6
ram:0009ad36  mov r27,r16
ram:0009ad38  mov r16,r8
ram:0009ad3a  mov r29,r15
ram:0009ad3c  add r26,r15
ram:0009ad3e  mov r15,r9
ram:0009ad40  mov 0x3,r7
ram:0009ad42  jarl 0x0008c5d2,lp
ram:0009ad46  add r10,r29
ram:0009ad48  zxh r29
ram:0009ad4a  movea 0x9b8,r28,r6
ram:0009ad4e  mov r27,r14
ram:0009ad50  mov r14,r8
ram:0009ad52  mov r29,r13
ram:0009ad54  add r26,r13
ram:0009ad56  mov r13,r9
ram:0009ad58  mov 0x3,r7
ram:0009ad5a  jarl 0x0008c5d2,lp
ram:0009ad5e  add r10,r29
ram:0009ad60  zxh r29
ram:0009ad62  LAB_ram_0009ad62: movea 0x2e8,r28,r6
ram:0009ad66  mov r27,r12
ram:0009ad68  mov r12,r8
ram:0009ad6a  mov r29,r11
ram:0009ad6c  add r26,r11
ram:0009ad6e  mov r11,r9
ram:0009ad70  mov 0x3,r7
ram:0009ad72  jarl 0x0008b416,lp
ram:0009ad76  add r10,r29
ram:0009ad78  zxh r29
ram:0009ad7a  movea 0x2d8,r28,r6
ram:0009ad7e  mov r27,r10
ram:0009ad80  mov r10,r8
ram:0009ad82  mov r29,r17
ram:0009ad84  add r26,r17
ram:0009ad86  mov r17,r9
ram:0009ad88  mov 0x3,r7
ram:0009ad8a  jarl 0x0008b416,lp
ram:0009ad8e  mov r10,r11
ram:0009ad90  add r11,r29
ram:0009ad92  zxh r29
ram:0009ad94  LAB_ram_0009ad94: mov r29,r16
ram:0009ad96  mov r16,r11
ram:0009ad98  zxh r11
ram:0009ad9a  mov r11,r10
ram:0009ad9c  ld.w 0x14[sp],lp
ram:0009ada0  ld.w 0x0[sp],r29
ram:0009ada4  ld.w 0x4[sp],r28
ram:0009ada8  ld.w 0x8[sp],r27
ram:0009adac  ld.w 0xc[sp],r26
ram:0009adb0  ld.w 0x10[sp],r25
ram:0009adb4  addi 0x18,sp,sp
ram:0009adb8  jmp [lp]
*/
