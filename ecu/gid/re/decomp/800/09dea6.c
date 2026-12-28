// FUN_ram_0009dea6 @ ram:0009dea6  (334 bytes)

uint FUN_ram_0009dea6(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008f2be(param_1,param_2,param_3,param_4);
  if ((uVar1 == 0) || (((param_2 != 1 && (param_2 != 3)) && (param_2 != 2)))) {
    if ((((*(uint *)(param_1 + 0x6054) <= DAT_ram_01044de0) && (param_2 != 0)) && (param_2 != 0xb))
       && (param_2 != 0xd)) {
      *(int *)(param_1 + 0x6054) = *(int *)(param_1 + 0x6054) + 2000;
      iVar2 = FUN_ram_0008c11c(param_1 + 0x5e1c,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008c11c(param_1 + 0x5e30,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008bfa2(param_1 + 0x6058,4,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008bfa2(param_1 + 0x5e44,5,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008e1b8(*(undefined4 *)(param_1 + 8));
    if (iVar2 == 0) {
      FUN_ram_0008be9c(param_1 + 0x6058,0x11);
    }
    iVar2 = FUN_ram_0008c11c(param_1 + 0x5e30,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008c11c(param_1 + 0x5e1c,7,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x6058,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bfa2(param_1 + 0x5e44,5,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009dea6  addi -0x14,sp,sp
ram:0009deaa  st.w lp,0x10[sp]
ram:0009deae  st.w r26,0xc[sp]
ram:0009deb2  st.w r27,0x8[sp]
ram:0009deb6  st.w r28,0x4[sp]
ram:0009deba  st.w r29,0x0[sp]
ram:0009debe  mov r6,r28
ram:0009dec0  mov r7,r26
ram:0009dec2  mov r8,r10
ram:0009dec4  zxb r10
ram:0009dec6  mov r9,r27
ram:0009dec8  mov r28,r6
ram:0009deca  mov r26,r7
ram:0009decc  mov r10,r17
ram:0009dece  mov r17,r8
ram:0009ded0  mov r27,r9
ram:0009ded2  jarl 0x0008f2be,lp
ram:0009ded6  mov r10,r11
ram:0009ded8  mov r11,r29
ram:0009deda  mov r29,r16
ram:0009dedc  cmp r0,r16
ram:0009dede  bnh 0x0009df5a
ram:0009dee0  cmp 0x1,r26
ram:0009dee2  be 0x0009deec
ram:0009dee4  cmp 0x3,r26
ram:0009dee6  be 0x0009deec
ram:0009dee8  cmp 0x2,r26
ram:0009deea  bne 0x0009df5a
ram:0009deec  LAB_ram_0009deec: ld.w 0x8[r28],r6
ram:0009def0  jarl 0x0008e1b8,lp
ram:0009def4  mov r10,r15
ram:0009def6  cmp r0,r15
ram:0009def8  bne 0x0009df06
ram:0009defa  movea 0x6058,r28,r6
ram:0009defe  movea 0x11,r0,r7
ram:0009df02  jarl 0x0008be9c,lp
ram:0009df06  LAB_ram_0009df06: movea 0x5e30,r28,r6
ram:0009df0a  mov r29,r14
ram:0009df0c  add r27,r14
ram:0009df0e  mov r14,r8
ram:0009df10  mov 0x7,r7
ram:0009df12  jarl 0x0008c11c,lp
ram:0009df16  add r10,r29
ram:0009df18  zxh r29
ram:0009df1a  movea 0x5e1c,r28,r6
ram:0009df1e  mov r29,r13
ram:0009df20  add r27,r13
ram:0009df22  mov r13,r8
ram:0009df24  mov 0x7,r7
ram:0009df26  jarl 0x0008c11c,lp
ram:0009df2a  add r10,r29
ram:0009df2c  zxh r29
ram:0009df2e  movea 0x6058,r28,r6
ram:0009df32  mov r29,r12
ram:0009df34  add r27,r12
ram:0009df36  mov r12,r8
ram:0009df38  mov 0x4,r7
ram:0009df3a  jarl 0x0008bfa2,lp
ram:0009df3e  add r10,r29
ram:0009df40  zxh r29
ram:0009df42  movea 0x5e44,r28,r6
ram:0009df46  mov r29,r11
ram:0009df48  add r27,r11
ram:0009df4a  mov r11,r8
ram:0009df4c  mov 0x5,r7
ram:0009df4e  jarl 0x0008bfa2,lp
ram:0009df52  mov r10,r11
ram:0009df54  add r11,r29
ram:0009df56  zxh r29
ram:0009df58  br 0x0009dfd4
ram:0009df5a  LAB_ram_0009df5a: movhi 0x104,r0,r10
ram:0009df5e  ld.w 0x4de0[r10],r10
ram:0009df62  ld.w 0x6054[r28],r17
ram:0009df66  cmp r10,r17
ram:0009df68  bh 0x0009dfd4
ram:0009df6a  cmp r0,r26
ram:0009df6c  be 0x0009dfd4
ram:0009df6e  cmp 0xb,r26
ram:0009df70  be 0x0009dfd4
ram:0009df72  cmp 0xd,r26
ram:0009df74  be 0x0009dfd4
ram:0009df76  ld.w 0x6054[r28],r16
ram:0009df7a  addi 0x7d0,r16,r16
ram:0009df7e  st.w r16,0x6054[r28]
ram:0009df82  movea 0x5e1c,r28,r6
ram:0009df86  mov r29,r15
ram:0009df88  add r27,r15
ram:0009df8a  mov r15,r8
ram:0009df8c  mov 0x7,r7
ram:0009df8e  jarl 0x0008c11c,lp
ram:0009df92  add r10,r29
ram:0009df94  zxh r29
ram:0009df96  movea 0x5e30,r28,r6
ram:0009df9a  mov r29,r14
ram:0009df9c  add r27,r14
ram:0009df9e  mov r14,r8
ram:0009dfa0  mov 0x7,r7
ram:0009dfa2  jarl 0x0008c11c,lp
ram:0009dfa6  add r10,r29
ram:0009dfa8  zxh r29
ram:0009dfaa  movea 0x6058,r28,r6
ram:0009dfae  mov r29,r13
ram:0009dfb0  add r27,r13
ram:0009dfb2  mov r13,r8
ram:0009dfb4  mov 0x4,r7
ram:0009dfb6  jarl 0x0008bfa2,lp
ram:0009dfba  add r10,r29
ram:0009dfbc  zxh r29
ram:0009dfbe  movea 0x5e44,r28,r6
ram:0009dfc2  mov r29,r12
ram:0009dfc4  add r27,r12
ram:0009dfc6  mov r12,r8
ram:0009dfc8  mov 0x5,r7
ram:0009dfca  jarl 0x0008bfa2,lp
ram:0009dfce  mov r10,r11
ram:0009dfd0  add r11,r29
ram:0009dfd2  zxh r29
ram:0009dfd4  LAB_ram_0009dfd4: mov r29,r11
ram:0009dfd6  zxh r11
ram:0009dfd8  mov r11,r10
ram:0009dfda  ld.w 0x10[sp],lp
ram:0009dfde  ld.w 0x0[sp],r29
ram:0009dfe2  ld.w 0x4[sp],r28
ram:0009dfe6  ld.w 0x8[sp],r27
ram:0009dfea  ld.w 0xc[sp],r26
ram:0009dfee  addi 0x14,sp,sp
ram:0009dff2  jmp [lp]
*/
