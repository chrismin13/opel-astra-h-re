// FUN_ram_0003ac94 @ ram:0003ac94  (432 bytes)

void FUN_ram_0003ac94(int param_1,uint param_2)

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
    if (*(int *)(&DAT_ram_01006ca4 + uVar1 * 4 + (short)param_2 * 0x144) == param_1) break;
    uVar1 = uVar1 + 1 & 0xffff;
    uVar5 = 10;
  } while (uVar1 < 10);
  if (uVar5 < 10) {
    if (param_2 == uVar2) {
      uVar4 = FUN_ram_000089ea();
      FUN_ram_000389a4(uVar4,uVar5 * 0x18 + (short)param_2 * 0x144 + 0x1006b8c);
    }
    else {
      uVar1 = 100;
      FUN_ram_000ac3c4();
      uVar2 = 0;
      do {
        if ((&DAT_ram_01005f08)[uVar2 * 8] == 0) {
          (&DAT_ram_01005f08)[uVar2 * 8] = (&DAT_ram_01005f08)[uVar2 * 8] | 1 << (param_2 & 0x1f);
          (&DAT_ram_01005f0c)[uVar2 * 8] = param_1;
          (&DAT_ram_01005f10)[uVar2 * 0x20] = 4;
          (&DAT_ram_01005f11)[uVar2 * 8] = 0;
          uVar1 = uVar2;
          break;
        }
        uVar2 = uVar2 + 1 & 0xffff;
      } while (uVar2 < 100);
      FUN_ram_000ac3da();
      if (uVar1 == 100) {
        FUN_ram_0002ed06(DAT_ram_010040e4,1);
        log_printf("No free buffer position!\n");
      }
      else {
        iVar3 = FUN_ram_000092a8(param_2,uVar1 | 0x2000000);
        if (iVar3 != 0) {
          FUN_ram_0002ed06(DAT_ram_010040e4,1);
          log_printf("Failed to call OS_Send_Message()\n");
        }
      }
    }
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010040e4,1);
    log_printf("No alarm for this task defined for alarmID %0x%x!\n",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003ac94  add -0x10,sp
ram:0003ac96  st.w lp,0xc[sp]
ram:0003ac9a  st.w r27,0x8[sp]
ram:0003ac9e  st.w r28,0x4[sp]
ram:0003aca2  st.w r29,0x0[sp]
ram:0003aca6  mov r6,r27
ram:0003aca8  mov r7,r29
ram:0003acaa  mov 0xa,r28
ram:0003acac  jarl 0x000089ea,lp
ram:0003acb0  mov r10,r8
ram:0003acb2  mov 0x0,r9
ram:0003acb4  LAB_ram_0003acb4: mov r29,r17
ram:0003acb6  sxh r17
ram:0003acb8  mulhi 0x144,r17,r16
ram:0003acbc  mov 0x1006b88,r14
ram:0003acc2  mov r16,r15
ram:0003acc4  add r14,r15
ram:0003acc6  mov r9,r12
ram:0003acc8  shl 0x2,r12
ram:0003acca  mov r12,r13
ram:0003accc  movea 0x11c,r15,r10
ram:0003acd0  mov r13,r11
ram:0003acd2  add r10,r11
ram:0003acd4  ld.w 0x0[r11],r17
ram:0003acd8  cmp r27,r17
ram:0003acda  bne 0x0003ace0
ram:0003acdc  mov r9,r28
ram:0003acde  br 0x0003acea
ram:0003ace0  LAB_ram_0003ace0: add 0x1,r9
ram:0003ace2  zxh r9
ram:0003ace4  mov r9,r16
ram:0003ace6  cmp 0xa,r16
ram:0003ace8  bc 0x0003acb4
ram:0003acea  LAB_ram_0003acea: mov r28,r15
ram:0003acec  cmp 0xa,r15
ram:0003acee  bc 0x0003ad0e
ram:0003acf0  movhi 0x100,r0,r6
ram:0003acf4  ld.w 0x40e4[r6],r6
ram:0003acf8  mov 0x1,r7
ram:0003acfa  jarl 0x0002ed06,lp
ram:0003acfe  mov r27,r7
ram:0003ad00  mov 0xc6358,r6
ram:0003ad06  jarl 0x0002ed62,lp
ram:0003ad0a  jr 0x0003ae2e
ram:0003ad0e  LAB_ram_0003ad0e: cmp r8,r29
ram:0003ad10  be 0x0003ae00
ram:0003ad12  movea 0x64,r0,r28
ram:0003ad16  jarl 0x000ac3c4,lp
ram:0003ad1a  mov 0x0,r9
ram:0003ad1c  LAB_ram_0003ad1c: mov r9,r13
ram:0003ad1e  shl 0x5,r13
ram:0003ad20  mov r13,r14
ram:0003ad22  mov 0x1005f08,r11
ram:0003ad28  mov r14,r12
ram:0003ad2a  add r11,r12
ram:0003ad2c  ld.w 0x0[r12],r10
ram:0003ad30  cmp r0,r10
ram:0003ad32  bne 0x0003ada2
ram:0003ad34  mov r9,r28
ram:0003ad36  mov r29,r17
ram:0003ad38  zxh r17
ram:0003ad3a  mov r17,r16
ram:0003ad3c  mov 0x1,r14
ram:0003ad3e  mov r14,r15
ram:0003ad40  shl r16,r15
ram:0003ad44  mov r9,r12
ram:0003ad46  shl 0x5,r12
ram:0003ad48  mov r12,r13
ram:0003ad4a  mov 0x1005f08,r10
ram:0003ad50  mov r13,r11
ram:0003ad52  add r10,r11
ram:0003ad54  ld.w 0x0[r11],r17
ram:0003ad58  or r15,r17
ram:0003ad5a  st.w r17,0x0[r11]
ram:0003ad5e  mov r9,r15
ram:0003ad60  shl 0x5,r15
ram:0003ad62  mov r15,r16
ram:0003ad64  mov 0x1005f08,r13
ram:0003ad6a  mov r16,r14
ram:0003ad6c  add r13,r14
ram:0003ad6e  st.w r27,0x4[r14]
ram:0003ad72  mov r9,r11
ram:0003ad74  shl 0x5,r11
ram:0003ad76  mov r11,r12
ram:0003ad78  mov 0x1005f08,r17
ram:0003ad7e  mov r12,r10
ram:0003ad80  add r17,r10
ram:0003ad82  mov 0x4,r16
ram:0003ad84  st.b r16,0x8[r10]
ram:0003ad88  mov r9,r14
ram:0003ad8a  shl 0x5,r14
ram:0003ad8c  mov r14,r15
ram:0003ad8e  mov 0x1005f08,r12
ram:0003ad94  mov r15,r13
ram:0003ad96  add r12,r13
ram:0003ad98  movea 0x9,r13,r18
ram:0003ad9c  st.w r0,0x0[r18]
ram:0003ada0  br 0x0003adae
ram:0003ada2  LAB_ram_0003ada2: add 0x1,r9
ram:0003ada4  zxh r9
ram:0003ada6  mov r9,r11
ram:0003ada8  addi -0x64,r11,r0
ram:0003adac  bnc 0x0003ad1c
ram:0003adae  LAB_ram_0003adae: jarl 0x000ac3da,lp
ram:0003adb2  addi -0x64,r28,r0
ram:0003adb6  bne 0x0003add2
ram:0003adb8  movhi 0x100,r0,r6
ram:0003adbc  ld.w 0x40e4[r6],r6
ram:0003adc0  mov 0x1,r7
ram:0003adc2  jarl 0x0002ed06,lp
ram:0003adc6  mov 0xc6318,r6
ram:0003adcc  jarl 0x0002ed62,lp
ram:0003add0  br 0x0003ae2e
ram:0003add2  LAB_ram_0003add2: mov r29,r6
ram:0003add4  movhi 0x200,r0,r17
ram:0003add8  mov r28,r10
ram:0003adda  or r17,r10
ram:0003addc  mov r10,r7
ram:0003adde  jarl 0x000092a8,lp
ram:0003ade2  cmp r0,r10
ram:0003ade4  be 0x0003ae2e
ram:0003ade6  movhi 0x100,r0,r6
ram:0003adea  ld.w 0x40e4[r6],r6
ram:0003adee  mov 0x1,r7
ram:0003adf0  jarl 0x0002ed06,lp
ram:0003adf4  mov 0xc6334,r6
ram:0003adfa  jarl 0x0002ed62,lp
ram:0003adfe  br 0x0003ae2e
ram:0003ae00  LAB_ram_0003ae00: jarl 0x000089ea,lp
ram:0003ae04  mov r10,r6
ram:0003ae06  mov r29,r16
ram:0003ae08  sxh r16
ram:0003ae0a  mulhi 0x144,r16,r15
ram:0003ae0e  mov 0x1006b88,r13
ram:0003ae14  mov r15,r14
ram:0003ae16  add r13,r14
ram:0003ae18  mov r28,r11
ram:0003ae1a  mul 0x18,r11,r0
ram:0003ae1e  mov r11,r12
ram:0003ae20  movea 0x4,r14,r17
ram:0003ae24  mov r12,r10
ram:0003ae26  add r17,r10
ram:0003ae28  mov r10,r7
ram:0003ae2a  jarl 0x000389a4,lp
ram:0003ae2e  LAB_ram_0003ae2e: ld.w 0xc[sp],lp
ram:0003ae32  ld.w 0x0[sp],r29
ram:0003ae36  ld.w 0x4[sp],r28
ram:0003ae3a  ld.w 0x8[sp],r27
ram:0003ae3e  addi 0x10,sp,sp
ram:0003ae42  jmp [lp]
*/
