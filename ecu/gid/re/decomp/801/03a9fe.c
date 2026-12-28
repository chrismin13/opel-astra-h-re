// FUN_ram_0003a9fe @ ram:0003a9fe  (432 bytes)

void FUN_ram_0003a9fe(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar2 = FUN_ram_000089ea();
  uVar1 = 0;
  do {
    uVar5 = uVar1;
    if (*(int *)(&DAT_ram_01006ca8 + uVar1 * 4 + (short)param_2 * 0x144) == param_1) break;
    uVar1 = uVar1 + 1 & 0xffff;
    uVar5 = 10;
  } while (uVar1 < 10);
  if (uVar5 < 10) {
    if (param_2 == uVar2) {
      uVar4 = FUN_ram_000089ea();
      FUN_ram_00038702(uVar4,uVar5 * 0x18 + (short)param_2 * 0x144 + 0x1006b90);
    }
    else {
      uVar1 = 100;
      FUN_ram_000ad284();
      uVar2 = 0;
      do {
        if ((&DAT_ram_01005f0c)[uVar2 * 8] == 0) {
          (&DAT_ram_01005f0c)[uVar2 * 8] = (&DAT_ram_01005f0c)[uVar2 * 8] | 1 << (param_2 & 0x1f);
          (&DAT_ram_01005f10)[uVar2 * 8] = param_1;
          (&DAT_ram_01005f14)[uVar2 * 0x20] = 4;
          (&DAT_ram_01005f15)[uVar2 * 8] = 0;
          uVar1 = uVar2;
          break;
        }
        uVar2 = uVar2 + 1 & 0xffff;
      } while (uVar2 < 100);
      FUN_ram_000ad29a();
      if (uVar1 == 100) {
        FUN_ram_0002ea64(DAT_ram_010040e8,1);
        log_printf("No free buffer position!\n");
      }
      else {
        iVar3 = FUN_ram_000092a8(param_2,uVar1 | 0x2000000);
        if (iVar3 != 0) {
          FUN_ram_0002ea64(DAT_ram_010040e8,1);
          log_printf("Failed to call OS_Send_Message()\n");
        }
      }
    }
  }
  else {
    FUN_ram_0002ea64(DAT_ram_010040e8,1);
    log_printf("No alarm for this task defined for alarmID %0x%x!\n",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003a9fe  add -0x10,sp
ram:0003aa00  st.w lp,0xc[sp]
ram:0003aa04  st.w r27,0x8[sp]
ram:0003aa08  st.w r28,0x4[sp]
ram:0003aa0c  st.w r29,0x0[sp]
ram:0003aa10  mov r6,r27
ram:0003aa12  mov r7,r29
ram:0003aa14  mov 0xa,r28
ram:0003aa16  jarl 0x000089ea,lp
ram:0003aa1a  mov r10,r8
ram:0003aa1c  mov 0x0,r9
ram:0003aa1e  LAB_ram_0003aa1e: mov r29,r17
ram:0003aa20  sxh r17
ram:0003aa22  mulhi 0x144,r17,r16
ram:0003aa26  mov 0x1006b8c,r14
ram:0003aa2c  mov r16,r15
ram:0003aa2e  add r14,r15
ram:0003aa30  mov r9,r12
ram:0003aa32  shl 0x2,r12
ram:0003aa34  mov r12,r13
ram:0003aa36  movea 0x11c,r15,r10
ram:0003aa3a  mov r13,r11
ram:0003aa3c  add r10,r11
ram:0003aa3e  ld.w 0x0[r11],r17
ram:0003aa42  cmp r27,r17
ram:0003aa44  bne 0x0003aa4a
ram:0003aa46  mov r9,r28
ram:0003aa48  br 0x0003aa54
ram:0003aa4a  LAB_ram_0003aa4a: add 0x1,r9
ram:0003aa4c  zxh r9
ram:0003aa4e  mov r9,r16
ram:0003aa50  cmp 0xa,r16
ram:0003aa52  bc 0x0003aa1e
ram:0003aa54  LAB_ram_0003aa54: mov r28,r15
ram:0003aa56  cmp 0xa,r15
ram:0003aa58  bc 0x0003aa78
ram:0003aa5a  movhi 0x100,r0,r6
ram:0003aa5e  ld.w 0x40e8[r6],r6
ram:0003aa62  mov 0x1,r7
ram:0003aa64  jarl 0x0002ea64,lp
ram:0003aa68  mov r27,r7
ram:0003aa6a  mov 0xc71b0,r6
ram:0003aa70  jarl 0x0002eac0,lp
ram:0003aa74  jr 0x0003ab98
ram:0003aa78  LAB_ram_0003aa78: cmp r8,r29
ram:0003aa7a  be 0x0003ab6a
ram:0003aa7c  movea 0x64,r0,r28
ram:0003aa80  jarl 0x000ad284,lp
ram:0003aa84  mov 0x0,r9
ram:0003aa86  LAB_ram_0003aa86: mov r9,r13
ram:0003aa88  shl 0x5,r13
ram:0003aa8a  mov r13,r14
ram:0003aa8c  mov 0x1005f0c,r11
ram:0003aa92  mov r14,r12
ram:0003aa94  add r11,r12
ram:0003aa96  ld.w 0x0[r12],r10
ram:0003aa9a  cmp r0,r10
ram:0003aa9c  bne 0x0003ab0c
ram:0003aa9e  mov r9,r28
ram:0003aaa0  mov r29,r17
ram:0003aaa2  zxh r17
ram:0003aaa4  mov r17,r16
ram:0003aaa6  mov 0x1,r14
ram:0003aaa8  mov r14,r15
ram:0003aaaa  shl r16,r15
ram:0003aaae  mov r9,r12
ram:0003aab0  shl 0x5,r12
ram:0003aab2  mov r12,r13
ram:0003aab4  mov 0x1005f0c,r10
ram:0003aaba  mov r13,r11
ram:0003aabc  add r10,r11
ram:0003aabe  ld.w 0x0[r11],r17
ram:0003aac2  or r15,r17
ram:0003aac4  st.w r17,0x0[r11]
ram:0003aac8  mov r9,r15
ram:0003aaca  shl 0x5,r15
ram:0003aacc  mov r15,r16
ram:0003aace  mov 0x1005f0c,r13
ram:0003aad4  mov r16,r14
ram:0003aad6  add r13,r14
ram:0003aad8  st.w r27,0x4[r14]
ram:0003aadc  mov r9,r11
ram:0003aade  shl 0x5,r11
ram:0003aae0  mov r11,r12
ram:0003aae2  mov 0x1005f0c,r17
ram:0003aae8  mov r12,r10
ram:0003aaea  add r17,r10
ram:0003aaec  mov 0x4,r16
ram:0003aaee  st.b r16,0x8[r10]
ram:0003aaf2  mov r9,r14
ram:0003aaf4  shl 0x5,r14
ram:0003aaf6  mov r14,r15
ram:0003aaf8  mov 0x1005f0c,r12
ram:0003aafe  mov r15,r13
ram:0003ab00  add r12,r13
ram:0003ab02  movea 0x9,r13,r18
ram:0003ab06  st.w r0,0x0[r18]
ram:0003ab0a  br 0x0003ab18
ram:0003ab0c  LAB_ram_0003ab0c: add 0x1,r9
ram:0003ab0e  zxh r9
ram:0003ab10  mov r9,r11
ram:0003ab12  addi -0x64,r11,r0
ram:0003ab16  bnc 0x0003aa86
ram:0003ab18  LAB_ram_0003ab18: jarl 0x000ad29a,lp
ram:0003ab1c  addi -0x64,r28,r0
ram:0003ab20  bne 0x0003ab3c
ram:0003ab22  movhi 0x100,r0,r6
ram:0003ab26  ld.w 0x40e8[r6],r6
ram:0003ab2a  mov 0x1,r7
ram:0003ab2c  jarl 0x0002ea64,lp
ram:0003ab30  mov 0xc7170,r6
ram:0003ab36  jarl 0x0002eac0,lp
ram:0003ab3a  br 0x0003ab98
ram:0003ab3c  LAB_ram_0003ab3c: mov r29,r6
ram:0003ab3e  movhi 0x200,r0,r17
ram:0003ab42  mov r28,r10
ram:0003ab44  or r17,r10
ram:0003ab46  mov r10,r7
ram:0003ab48  jarl 0x000092a8,lp
ram:0003ab4c  cmp r0,r10
ram:0003ab4e  be 0x0003ab98
ram:0003ab50  movhi 0x100,r0,r6
ram:0003ab54  ld.w 0x40e8[r6],r6
ram:0003ab58  mov 0x1,r7
ram:0003ab5a  jarl 0x0002ea64,lp
ram:0003ab5e  mov 0xc718c,r6
ram:0003ab64  jarl 0x0002eac0,lp
ram:0003ab68  br 0x0003ab98
ram:0003ab6a  LAB_ram_0003ab6a: jarl 0x000089ea,lp
ram:0003ab6e  mov r10,r6
ram:0003ab70  mov r29,r16
ram:0003ab72  sxh r16
ram:0003ab74  mulhi 0x144,r16,r15
ram:0003ab78  mov 0x1006b8c,r13
ram:0003ab7e  mov r15,r14
ram:0003ab80  add r13,r14
ram:0003ab82  mov r28,r11
ram:0003ab84  mul 0x18,r11,r0
ram:0003ab88  mov r11,r12
ram:0003ab8a  movea 0x4,r14,r17
ram:0003ab8e  mov r12,r10
ram:0003ab90  add r17,r10
ram:0003ab92  mov r10,r7
ram:0003ab94  jarl 0x00038702,lp
ram:0003ab98  LAB_ram_0003ab98: ld.w 0xc[sp],lp
ram:0003ab9c  ld.w 0x0[sp],r29
ram:0003aba0  ld.w 0x4[sp],r28
ram:0003aba4  ld.w 0x8[sp],r27
ram:0003aba8  addi 0x10,sp,sp
ram:0003abac  jmp [lp]
*/
