// FUN_ram_0003aa74 @ ram:0003aa74  (544 bytes)

void FUN_ram_0003aa74(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  
  uVar2 = FUN_ram_000089ea();
  uVar1 = 0;
  do {
    sVar5 = (short)param_3;
    uVar6 = uVar1;
    if (*(int *)(&DAT_ram_01006ca4 + uVar1 * 4 + sVar5 * 0x144) == param_1) break;
    uVar1 = uVar1 + 1 & 0xffff;
    uVar6 = 10;
  } while (uVar1 < 10);
  if (uVar6 == 10) {
    FUN_ram_0002ed06(DAT_ram_010040e4,1);
    log_printf("No alarm for this task defined for alarmID %0x%x!\n",param_1);
  }
  else if (param_3 == uVar2) {
    uVar4 = FUN_ram_000089ea();
    iVar3 = FUN_ram_000388aa(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1006b8c,param_2);
    if (iVar3 == 1) {
      uVar4 = FUN_ram_000089ea();
      FUN_ram_000389a4(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1006b8c);
      uVar4 = FUN_ram_000089ea();
      FUN_ram_000388aa(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1006b8c,param_2);
    }
  }
  else {
    uVar1 = 100;
    FUN_ram_000ac3c4();
    uVar2 = 0;
    do {
      if ((&DAT_ram_01005f08)[uVar2 * 8] == 0) {
        (&DAT_ram_01005f08)[uVar2 * 8] = (&DAT_ram_01005f08)[uVar2 * 8] | 1 << (param_3 & 0x1f);
        (&DAT_ram_01005f0c)[uVar2 * 8] = param_1;
        (&DAT_ram_01005f10)[uVar2 * 0x20] = 4;
        (&DAT_ram_01005f11)[uVar2 * 8] = param_2;
        uVar1 = uVar2;
        break;
      }
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 100);
    FUN_ram_000ac3da();
    if (uVar1 == 100) {
      FUN_ram_0002ed06(DAT_ram_010040e4,1);
      log_printf("No free buffer position!");
    }
    else {
      iVar3 = FUN_ram_000092a8(param_3,uVar1 | 0x2000000);
      if (iVar3 != 0) {
        FUN_ram_0002ed06(DAT_ram_010040e4,1);
        log_printf("Failed to call OS_Send_Message()");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003aa74  addi -0x14,sp,sp
ram:0003aa78  st.w lp,0x10[sp]
ram:0003aa7c  st.w r26,0xc[sp]
ram:0003aa80  st.w r27,0x8[sp]
ram:0003aa84  st.w r28,0x4[sp]
ram:0003aa88  st.w r29,0x0[sp]
ram:0003aa8c  mov r6,r27
ram:0003aa8e  mov r7,r26
ram:0003aa90  mov r8,r29
ram:0003aa92  mov 0xa,r28
ram:0003aa94  jarl 0x000089ea,lp
ram:0003aa98  mov r10,r8
ram:0003aa9a  mov 0x0,r9
ram:0003aa9c  LAB_ram_0003aa9c: mov r29,r17
ram:0003aa9e  sxh r17
ram:0003aaa0  mulhi 0x144,r17,r16
ram:0003aaa4  mov 0x1006b88,r14
ram:0003aaaa  mov r16,r15
ram:0003aaac  add r14,r15
ram:0003aaae  mov r9,r12
ram:0003aab0  shl 0x2,r12
ram:0003aab2  mov r12,r13
ram:0003aab4  movea 0x11c,r15,r10
ram:0003aab8  mov r13,r11
ram:0003aaba  add r10,r11
ram:0003aabc  ld.w 0x0[r11],r17
ram:0003aac0  cmp r27,r17
ram:0003aac2  bne 0x0003aac8
ram:0003aac4  mov r9,r28
ram:0003aac6  br 0x0003aad2
ram:0003aac8  LAB_ram_0003aac8: add 0x1,r9
ram:0003aaca  zxh r9
ram:0003aacc  mov r9,r16
ram:0003aace  cmp 0xa,r16
ram:0003aad0  bc 0x0003aa9c
ram:0003aad2  LAB_ram_0003aad2: mov r28,r15
ram:0003aad4  cmp 0xa,r15
ram:0003aad6  bne 0x0003aaf6
ram:0003aad8  movhi 0x100,r0,r6
ram:0003aadc  ld.w 0x40e4[r6],r6
ram:0003aae0  mov 0x1,r7
ram:0003aae2  jarl 0x0002ed06,lp
ram:0003aae6  mov r27,r7
ram:0003aae8  mov 0xc62a4,r6
ram:0003aaee  jarl 0x0002ed62,lp
ram:0003aaf2  jr 0x0003ac7a
ram:0003aaf6  LAB_ram_0003aaf6: cmp r8,r29
ram:0003aaf8  be 0x0003abe8
ram:0003aafa  movea 0x64,r0,r28
ram:0003aafe  jarl 0x000ac3c4,lp
ram:0003ab02  mov 0x0,r9
ram:0003ab04  LAB_ram_0003ab04: mov r9,r13
ram:0003ab06  shl 0x5,r13
ram:0003ab08  mov r13,r14
ram:0003ab0a  mov 0x1005f08,r11
ram:0003ab10  mov r14,r12
ram:0003ab12  add r11,r12
ram:0003ab14  ld.w 0x0[r12],r10
ram:0003ab18  cmp r0,r10
ram:0003ab1a  bne 0x0003ab8a
ram:0003ab1c  mov r9,r28
ram:0003ab1e  mov r29,r17
ram:0003ab20  zxh r17
ram:0003ab22  mov r17,r16
ram:0003ab24  mov 0x1,r14
ram:0003ab26  mov r14,r15
ram:0003ab28  shl r16,r15
ram:0003ab2c  mov r9,r12
ram:0003ab2e  shl 0x5,r12
ram:0003ab30  mov r12,r13
ram:0003ab32  mov 0x1005f08,r10
ram:0003ab38  mov r13,r11
ram:0003ab3a  add r10,r11
ram:0003ab3c  ld.w 0x0[r11],r17
ram:0003ab40  or r15,r17
ram:0003ab42  st.w r17,0x0[r11]
ram:0003ab46  mov r9,r15
ram:0003ab48  shl 0x5,r15
ram:0003ab4a  mov r15,r16
ram:0003ab4c  mov 0x1005f08,r13
ram:0003ab52  mov r16,r14
ram:0003ab54  add r13,r14
ram:0003ab56  st.w r27,0x4[r14]
ram:0003ab5a  mov r9,r11
ram:0003ab5c  shl 0x5,r11
ram:0003ab5e  mov r11,r12
ram:0003ab60  mov 0x1005f08,r17
ram:0003ab66  mov r12,r10
ram:0003ab68  add r17,r10
ram:0003ab6a  mov 0x4,r16
ram:0003ab6c  st.b r16,0x8[r10]
ram:0003ab70  mov r9,r14
ram:0003ab72  shl 0x5,r14
ram:0003ab74  mov r14,r15
ram:0003ab76  mov 0x1005f08,r12
ram:0003ab7c  mov r15,r13
ram:0003ab7e  add r12,r13
ram:0003ab80  movea 0x9,r13,r18
ram:0003ab84  st.w r26,0x0[r18]
ram:0003ab88  br 0x0003ab96
ram:0003ab8a  LAB_ram_0003ab8a: add 0x1,r9
ram:0003ab8c  zxh r9
ram:0003ab8e  mov r9,r11
ram:0003ab90  addi -0x64,r11,r0
ram:0003ab94  bnc 0x0003ab04
ram:0003ab96  LAB_ram_0003ab96: jarl 0x000ac3da,lp
ram:0003ab9a  addi -0x64,r28,r0
ram:0003ab9e  bne 0x0003abba
ram:0003aba0  movhi 0x100,r0,r6
ram:0003aba4  ld.w 0x40e4[r6],r6
ram:0003aba8  mov 0x1,r7
ram:0003abaa  jarl 0x0002ed06,lp
ram:0003abae  mov 0xc62d8,r6
ram:0003abb4  jarl 0x0002ed62,lp
ram:0003abb8  br 0x0003ac7a
ram:0003abba  LAB_ram_0003abba: mov r29,r6
ram:0003abbc  movhi 0x200,r0,r17
ram:0003abc0  mov r28,r10
ram:0003abc2  or r17,r10
ram:0003abc4  mov r10,r7
ram:0003abc6  jarl 0x000092a8,lp
ram:0003abca  cmp r0,r10
ram:0003abcc  be 0x0003ac7a
ram:0003abce  movhi 0x100,r0,r6
ram:0003abd2  ld.w 0x40e4[r6],r6
ram:0003abd6  mov 0x1,r7
ram:0003abd8  jarl 0x0002ed06,lp
ram:0003abdc  mov 0xc62f4,r6
ram:0003abe2  jarl 0x0002ed62,lp
ram:0003abe6  br 0x0003ac7a
ram:0003abe8  LAB_ram_0003abe8: jarl 0x000089ea,lp
ram:0003abec  mov r10,r6
ram:0003abee  mov r29,r16
ram:0003abf0  sxh r16
ram:0003abf2  mulhi 0x144,r16,r15
ram:0003abf6  mov 0x1006b88,r13
ram:0003abfc  mov r15,r14
ram:0003abfe  add r13,r14
ram:0003ac00  mov r28,r11
ram:0003ac02  mul 0x18,r11,r0
ram:0003ac06  mov r11,r12
ram:0003ac08  movea 0x4,r14,r17
ram:0003ac0c  mov r12,r10
ram:0003ac0e  add r17,r10
ram:0003ac10  mov r10,r7
ram:0003ac12  mov r26,r8
ram:0003ac14  jarl 0x000388aa,lp
ram:0003ac18  cmp 0x1,r10
ram:0003ac1a  bne 0x0003ac7a
ram:0003ac1c  jarl 0x000089ea,lp
ram:0003ac20  mov r10,r6
ram:0003ac22  mov r29,r16
ram:0003ac24  sxh r16
ram:0003ac26  mulhi 0x144,r16,r15
ram:0003ac2a  mov 0x1006b88,r13
ram:0003ac30  mov r15,r14
ram:0003ac32  add r13,r14
ram:0003ac34  mov r28,r11
ram:0003ac36  mul 0x18,r11,r0
ram:0003ac3a  mov r11,r12
ram:0003ac3c  movea 0x4,r14,r17
ram:0003ac40  mov r12,r10
ram:0003ac42  add r17,r10
ram:0003ac44  mov r10,r7
ram:0003ac46  jarl 0x000389a4,lp
ram:0003ac4a  jarl 0x000089ea,lp
ram:0003ac4e  mov r10,r6
ram:0003ac50  mov r29,r16
ram:0003ac52  sxh r16
ram:0003ac54  mulhi 0x144,r16,r15
ram:0003ac58  mov 0x1006b88,r13
ram:0003ac5e  mov r15,r14
ram:0003ac60  add r13,r14
ram:0003ac62  mov r28,r11
ram:0003ac64  mul 0x18,r11,r0
ram:0003ac68  mov r11,r12
ram:0003ac6a  movea 0x4,r14,r17
ram:0003ac6e  mov r12,r10
ram:0003ac70  add r17,r10
ram:0003ac72  mov r10,r7
ram:0003ac74  mov r26,r8
ram:0003ac76  jarl 0x000388aa,lp
ram:0003ac7a  LAB_ram_0003ac7a: ld.w 0x10[sp],lp
ram:0003ac7e  ld.w 0x0[sp],r29
ram:0003ac82  ld.w 0x4[sp],r28
ram:0003ac86  ld.w 0x8[sp],r27
ram:0003ac8a  ld.w 0xc[sp],r26
ram:0003ac8e  addi 0x14,sp,sp
ram:0003ac92  jmp [lp]
*/
