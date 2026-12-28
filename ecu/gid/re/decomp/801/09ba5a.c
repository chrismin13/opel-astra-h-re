// FUN_ram_0009ba5a @ ram:0009ba5a  (298 bytes)

uint FUN_ram_0009ba5a(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  FUN_ram_0009b9a2(param_1);
  FUN_ram_0009b9f2(param_1);
  uVar1 = FUN_ram_0008f2f2(param_1,param_2,param_3,param_4);
  if (param_2 == 3) {
    if (*(int *)(param_1 + 0x8c) != 2) {
      iVar2 = FUN_ram_0008cf98(param_1 + 0x628,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008cf98(param_1 + 0x750,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
    if (*(int *)(param_1 + 0x8c) != 3) {
      iVar2 = FUN_ram_0008cf98(param_1 + 0x768,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008cf98(param_1 + 0x890,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
      iVar2 = FUN_ram_0008cf98(param_1 + 0x9b8,3,param_3,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
    iVar2 = FUN_ram_0008bddc(param_1 + 0x2e8,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008bddc(param_1 + 0x2d8,3,param_3,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:0009ba5a  addi -0x18,sp,sp
ram:0009ba5e  st.w lp,0x14[sp]
ram:0009ba62  st.w r25,0x10[sp]
ram:0009ba66  st.w r26,0xc[sp]
ram:0009ba6a  st.w r27,0x8[sp]
ram:0009ba6e  st.w r28,0x4[sp]
ram:0009ba72  st.w r29,0x0[sp]
ram:0009ba76  mov r6,r28
ram:0009ba78  mov r7,r25
ram:0009ba7a  mov r8,r27
ram:0009ba7c  zxb r27
ram:0009ba7e  mov r9,r26
ram:0009ba80  mov 0x0,r29
ram:0009ba82  mov r28,r6
ram:0009ba84  jarl 0x0009b9a2,lp
ram:0009ba88  mov r28,r6
ram:0009ba8a  jarl 0x0009b9f2,lp
ram:0009ba8e  mov r28,r6
ram:0009ba90  mov r25,r7
ram:0009ba92  mov r27,r17
ram:0009ba94  mov r17,r8
ram:0009ba96  mov r26,r9
ram:0009ba98  jarl 0x0008f2f2,lp
ram:0009ba9c  mov r10,r11
ram:0009ba9e  mov r11,r29
ram:0009baa0  cmp 0x3,r25
ram:0009baa2  bne 0x0009bb5e
ram:0009baa4  ld.w 0x8c[r28],r16
ram:0009baa8  cmp 0x2,r16
ram:0009baaa  be 0x0009badc
ram:0009baac  movea 0x628,r28,r6
ram:0009bab0  mov r27,r15
ram:0009bab2  mov r15,r8
ram:0009bab4  mov r29,r14
ram:0009bab6  add r26,r14
ram:0009bab8  mov r14,r9
ram:0009baba  mov 0x3,r7
ram:0009babc  jarl 0x0008cf98,lp
ram:0009bac0  add r10,r29
ram:0009bac2  zxh r29
ram:0009bac4  movea 0x750,r28,r6
ram:0009bac8  mov r27,r13
ram:0009baca  mov r13,r8
ram:0009bacc  mov r29,r12
ram:0009bace  add r26,r12
ram:0009bad0  mov r12,r9
ram:0009bad2  mov 0x3,r7
ram:0009bad4  jarl 0x0008cf98,lp
ram:0009bad8  add r10,r29
ram:0009bada  zxh r29
ram:0009badc  LAB_ram_0009badc: ld.w 0x8c[r28],r11
ram:0009bae0  cmp 0x3,r11
ram:0009bae2  be 0x0009bb2c
ram:0009bae4  movea 0x768,r28,r6
ram:0009bae8  mov r27,r10
ram:0009baea  mov r10,r8
ram:0009baec  mov r29,r17
ram:0009baee  add r26,r17
ram:0009baf0  mov r17,r9
ram:0009baf2  mov 0x3,r7
ram:0009baf4  jarl 0x0008cf98,lp
ram:0009baf8  add r10,r29
ram:0009bafa  zxh r29
ram:0009bafc  movea 0x890,r28,r6
ram:0009bb00  mov r27,r16
ram:0009bb02  mov r16,r8
ram:0009bb04  mov r29,r15
ram:0009bb06  add r26,r15
ram:0009bb08  mov r15,r9
ram:0009bb0a  mov 0x3,r7
ram:0009bb0c  jarl 0x0008cf98,lp
ram:0009bb10  add r10,r29
ram:0009bb12  zxh r29
ram:0009bb14  movea 0x9b8,r28,r6
ram:0009bb18  mov r27,r14
ram:0009bb1a  mov r14,r8
ram:0009bb1c  mov r29,r13
ram:0009bb1e  add r26,r13
ram:0009bb20  mov r13,r9
ram:0009bb22  mov 0x3,r7
ram:0009bb24  jarl 0x0008cf98,lp
ram:0009bb28  add r10,r29
ram:0009bb2a  zxh r29
ram:0009bb2c  LAB_ram_0009bb2c: movea 0x2e8,r28,r6
ram:0009bb30  mov r27,r12
ram:0009bb32  mov r12,r8
ram:0009bb34  mov r29,r11
ram:0009bb36  add r26,r11
ram:0009bb38  mov r11,r9
ram:0009bb3a  mov 0x3,r7
ram:0009bb3c  jarl 0x0008bddc,lp
ram:0009bb40  add r10,r29
ram:0009bb42  zxh r29
ram:0009bb44  movea 0x2d8,r28,r6
ram:0009bb48  mov r27,r10
ram:0009bb4a  mov r10,r8
ram:0009bb4c  mov r29,r17
ram:0009bb4e  add r26,r17
ram:0009bb50  mov r17,r9
ram:0009bb52  mov 0x3,r7
ram:0009bb54  jarl 0x0008bddc,lp
ram:0009bb58  mov r10,r11
ram:0009bb5a  add r11,r29
ram:0009bb5c  zxh r29
ram:0009bb5e  LAB_ram_0009bb5e: mov r29,r16
ram:0009bb60  mov r16,r11
ram:0009bb62  zxh r11
ram:0009bb64  mov r11,r10
ram:0009bb66  ld.w 0x14[sp],lp
ram:0009bb6a  ld.w 0x0[sp],r29
ram:0009bb6e  ld.w 0x4[sp],r28
ram:0009bb72  ld.w 0x8[sp],r27
ram:0009bb76  ld.w 0xc[sp],r26
ram:0009bb7a  ld.w 0x10[sp],r25
ram:0009bb7e  addi 0x18,sp,sp
ram:0009bb82  jmp [lp]
*/
