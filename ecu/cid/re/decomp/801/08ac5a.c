// CWodTextItem_AppendSpacing @ ram:0008ac5a  (428 bytes)

/* Appends an ESC sequence: move by n x 3 pixels; inferred: read in the code, not tried in the
   emulator */

void CWodTextItem_AppendSpacing(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_16;
  undefined1 uStack_15;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc;
  if (8 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d5414,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d540c,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    uVar4 = (param_3 & 0xff) * 3;
    uVar2 = uVar4 / 100;
    uVar3 = (uVar4 % 100) / 10;
    local_16 = DAT_ram_000d5438;
    uStack_15 = DAT_ram_000d5439;
    if (uVar2 != 0) {
      sprintf(&local_16,&DAT_ram_000d543a,uVar2);
      CWodTextItem_AppendAscii(param_1,&local_16);
    }
    if ((uVar3 != 0) || (uVar2 != 0)) {
      sprintf(&local_16,&DAT_ram_000d543a,uVar3);
      CWodTextItem_AppendAscii(param_1,&local_16);
    }
    if (((uVar4 % 10 != 0) || (uVar2 != 0)) || (uVar3 != 0)) {
      sprintf(&local_16,&DAT_ram_000d543a,uVar4 % 10);
      CWodTextItem_AppendAscii(param_1,&local_16);
    }
    memcpy((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,&DAT_ram_000d5434,2);
    *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x01';
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ac5a  addi -0x18,sp,sp
ram:0008ac5e  st.w lp,0x14[sp]
ram:0008ac62  st.w r26,0x10[sp]
ram:0008ac66  st.w r27,0xc[sp]
ram:0008ac6a  st.w r28,0x8[sp]
ram:0008ac6e  st.w r29,0x4[sp]
ram:0008ac72  mov r6,r29
ram:0008ac74  mov r8,r28
ram:0008ac76  zxb r28
ram:0008ac78  ld.bu 0x5[r29],r15
ram:0008ac7c  mov r15,r16
ram:0008ac7e  shl 0x1,r16
ram:0008ac80  mov r16,r17
ram:0008ac82  movea 0xc,r29,r14
ram:0008ac86  mov r17,r10
ram:0008ac88  add r14,r10
ram:0008ac8a  ld.bu 0x5[r29],r13
ram:0008ac8e  movea 0x80,r0,r11
ram:0008ac92  mov r11,r12
ram:0008ac94  sub r13,r12
ram:0008ac96  cmp 0x8,r12
ram:0008ac98  bgt 0x0008ac9e
ram:0008ac9a  jr 0x0008adec
ram:0008ac9e  LAB_ram_0008ac9e: mov r7,r11
ram:0008aca0  cmp 0x1,r11
ram:0008aca2  bc 0x0008aca8
ram:0008aca4  be 0x0008acc2
ram:0008aca6  br 0x0008acda
ram:0008aca8  LAB_ram_0008aca8: mov r10,r6
ram:0008acaa  mov 0xd5414,r7
ram:0008acb0  mov 0x8,r8
ram:0008acb2  jarl 0x000aacf8,lp
ram:0008acb6  ld.bu 0x5[r29],r10
ram:0008acba  add 0x4,r10
ram:0008acbc  st.b r10,0x5[r29]
ram:0008acc0  br 0x0008acda
ram:0008acc2  LAB_ram_0008acc2: mov r10,r6
ram:0008acc4  mov 0xd540c,r7
ram:0008acca  mov 0x8,r8
ram:0008accc  jarl 0x000aacf8,lp
ram:0008acd0  ld.bu 0x5[r29],r17
ram:0008acd4  add 0x4,r17
ram:0008acd6  st.b r17,0x5[r29]
ram:0008acda  LAB_ram_0008acda: ld.bu 0x5[r29],r14
ram:0008acde  mov r14,r15
ram:0008ace0  shl 0x1,r15
ram:0008ace2  mov r15,r16
ram:0008ace4  movea 0xc,r29,r13
ram:0008ace8  mov r16,r10
ram:0008acea  add r13,r10
ram:0008acec  mulhi 0x3,r28,r12
ram:0008acf0  mov r12,r11
ram:0008acf2  zxh r11
ram:0008acf4  mov r11,r9
ram:0008acf6  movea 0x64,r0,r17
ram:0008acfa  mov r9,r10
ram:0008acfc  divh r17,r10
ram:0008acfe  mov r10,r16
ram:0008ad00  zxb r16
ram:0008ad02  mov r16,r28
ram:0008ad04  movea 0x64,r0,r14
ram:0008ad08  mov r9,r13
ram:0008ad0a  divh r14,r13,r15
ram:0008ad0e  mov 0xa,r11
ram:0008ad10  mov r15,r10
ram:0008ad12  divh r11,r10
ram:0008ad14  mov r10,r12
ram:0008ad16  mov r12,r17
ram:0008ad18  zxb r17
ram:0008ad1a  mov r17,r27
ram:0008ad1c  mov 0xa,r15
ram:0008ad1e  mov r9,r14
ram:0008ad20  divh r15,r14,r16
ram:0008ad24  mov r16,r13
ram:0008ad26  zxb r13
ram:0008ad28  mov r13,r26
ram:0008ad2a  mov 0xd5438,r12
ram:0008ad30  movea 0x2,sp,r11
ram:0008ad34  ld.b 0x0[r12],r10
ram:0008ad38  st.b r10,0x0[r11]
ram:0008ad3c  ld.b 0x1[r12],r17
ram:0008ad40  st.b r17,0x1[r11]
ram:0008ad44  mov r28,r16
ram:0008ad46  cmp r0,r16
ram:0008ad48  be 0x0008ad66
ram:0008ad4a  mov r28,r15
ram:0008ad4c  mov r15,r8
ram:0008ad4e  movea 0x2,sp,r6
ram:0008ad52  mov 0xd543a,r7
ram:0008ad58  jarl 0x000b83e2,lp
ram:0008ad5c  mov r29,r6
ram:0008ad5e  movea 0x2,sp,r7
ram:0008ad62  jarl 0x0008ab06,lp
ram:0008ad66  LAB_ram_0008ad66: mov r27,r14
ram:0008ad68  cmp r0,r14
ram:0008ad6a  bne 0x0008ad72
ram:0008ad6c  mov r28,r13
ram:0008ad6e  cmp r0,r13
ram:0008ad70  be 0x0008ad8e
ram:0008ad72  LAB_ram_0008ad72: mov r27,r12
ram:0008ad74  mov r12,r8
ram:0008ad76  movea 0x2,sp,r6
ram:0008ad7a  mov 0xd543a,r7
ram:0008ad80  jarl 0x000b83e2,lp
ram:0008ad84  mov r29,r6
ram:0008ad86  movea 0x2,sp,r7
ram:0008ad8a  jarl 0x0008ab06,lp
ram:0008ad8e  LAB_ram_0008ad8e: mov r26,r11
ram:0008ad90  cmp r0,r11
ram:0008ad92  bne 0x0008ada0
ram:0008ad94  mov r28,r10
ram:0008ad96  cmp r0,r10
ram:0008ad98  bne 0x0008ada0
ram:0008ad9a  mov r27,r17
ram:0008ad9c  cmp r0,r17
ram:0008ad9e  be 0x0008adbc
ram:0008ada0  LAB_ram_0008ada0: mov r26,r16
ram:0008ada2  mov r16,r8
ram:0008ada4  movea 0x2,sp,r6
ram:0008ada8  mov 0xd543a,r7
ram:0008adae  jarl 0x000b83e2,lp
ram:0008adb2  mov r29,r6
ram:0008adb4  movea 0x2,sp,r7
ram:0008adb8  jarl 0x0008ab06,lp
ram:0008adbc  LAB_ram_0008adbc: ld.bu 0x5[r29],r13
ram:0008adc0  mov r13,r14
ram:0008adc2  shl 0x1,r14
ram:0008adc4  mov r14,r15
ram:0008adc6  movea 0xc,r29,r12
ram:0008adca  mov r15,r10
ram:0008adcc  add r12,r10
ram:0008adce  mov r10,r6
ram:0008add0  mov 0xd5434,r7
ram:0008add6  mov 0x2,r8
ram:0008add8  jarl 0x000aacf8,lp
ram:0008addc  ld.bu 0x5[r29],r11
ram:0008ade0  add 0x1,r11
ram:0008ade2  st.b r11,0x5[r29]
ram:0008ade6  mov 0x1,r10
ram:0008ade8  st.b r10,0x8[r29]
ram:0008adec  LAB_ram_0008adec: ld.w 0x14[sp],lp
ram:0008adf0  ld.w 0x4[sp],r29
ram:0008adf4  ld.w 0x8[sp],r28
ram:0008adf8  ld.w 0xc[sp],r27
ram:0008adfc  ld.w 0x10[sp],r26
ram:0008ae00  addi 0x18,sp,sp
ram:0008ae04  jmp [lp]
*/
