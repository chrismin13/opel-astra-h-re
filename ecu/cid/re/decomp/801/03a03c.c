// alarm_set @ ram:0003a03c  (544 bytes)

/* (alarm, ms, task) */

void alarm_set(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  uint uVar6;
  
  uVar2 = os_current_task();
  uVar1 = 0;
  do {
    sVar5 = (short)param_3;
    uVar6 = uVar1;
    if (*(int *)(&DAT_ram_01087480 + uVar1 * 4 + sVar5 * 0x144) == param_1) break;
    uVar1 = uVar1 + 1 & 0xffff;
    uVar6 = 10;
  } while (uVar1 < 10);
  if (uVar6 == 10) {
    log_begin_module(DAT_ram_010848c0,1);
    log_printf("No alarm for this task defined for alarmID %0x%x!\n",param_1);
  }
  else if (param_3 == uVar2) {
    uVar4 = os_current_task();
    iVar3 = alarm_start(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1087368,param_2);
    if (iVar3 == 1) {
      uVar4 = os_current_task();
      alarm_stop(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1087368);
      uVar4 = os_current_task();
      alarm_start(uVar4,uVar6 * 0x18 + sVar5 * 0x144 + 0x1087368,param_2);
    }
  }
  else {
    uVar1 = 100;
    irq_disable();
    uVar2 = 0;
    do {
      if ((&cs_buffers)[uVar2 * 8] == 0) {
        (&cs_buffers)[uVar2 * 8] = (&cs_buffers)[uVar2 * 8] | 1 << (param_3 & 0x1f);
        (&DAT_ram_010866e8)[uVar2 * 8] = param_1;
        (&DAT_ram_010866ec)[uVar2 * 0x20] = 4;
        (&DAT_ram_010866ed)[uVar2 * 8] = param_2;
        uVar1 = uVar2;
        break;
      }
      uVar2 = uVar2 + 1 & 0xffff;
    } while (uVar2 < 100);
    irq_enable_if_task();
    if (uVar1 == 100) {
      log_begin_module(DAT_ram_010848c0,1);
      log_printf("No free buffer position!");
    }
    else {
      iVar3 = os_mail_send(param_3,uVar1 | 0x2000000);
      if (iVar3 != 0) {
        log_begin_module(DAT_ram_010848c0,1);
        log_printf("Failed to call OS_Send_Message()");
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003a03c  addi -0x14,sp,sp
ram:0003a040  st.w lp,0x10[sp]
ram:0003a044  st.w r26,0xc[sp]
ram:0003a048  st.w r27,0x8[sp]
ram:0003a04c  st.w r28,0x4[sp]
ram:0003a050  st.w r29,0x0[sp]
ram:0003a054  mov r6,r27
ram:0003a056  mov r7,r26
ram:0003a058  mov r8,r29
ram:0003a05a  mov 0xa,r28
ram:0003a05c  jarl 0x00008a92,lp
ram:0003a060  mov r10,r8
ram:0003a062  mov 0x0,r9
ram:0003a064  LAB_ram_0003a064: mov r29,r17
ram:0003a066  sxh r17
ram:0003a068  mulhi 0x144,r17,r16
ram:0003a06c  mov 0x1087364,r14
ram:0003a072  mov r16,r15
ram:0003a074  add r14,r15
ram:0003a076  mov r9,r12
ram:0003a078  shl 0x2,r12
ram:0003a07a  mov r12,r13
ram:0003a07c  movea 0x11c,r15,r10
ram:0003a080  mov r13,r11
ram:0003a082  add r10,r11
ram:0003a084  ld.w 0x0[r11],r17
ram:0003a088  cmp r27,r17
ram:0003a08a  bne 0x0003a090
ram:0003a08c  mov r9,r28
ram:0003a08e  br 0x0003a09a
ram:0003a090  LAB_ram_0003a090: add 0x1,r9
ram:0003a092  zxh r9
ram:0003a094  mov r9,r16
ram:0003a096  cmp 0xa,r16
ram:0003a098  bc 0x0003a064
ram:0003a09a  LAB_ram_0003a09a: mov r28,r15
ram:0003a09c  cmp 0xa,r15
ram:0003a09e  bne 0x0003a0be
ram:0003a0a0  movhi 0x108,r0,r6
ram:0003a0a4  ld.w 0x48c0[r6],r6
ram:0003a0a8  mov 0x1,r7
ram:0003a0aa  jarl 0x0002e1d4,lp
ram:0003a0ae  mov r27,r7
ram:0003a0b0  mov 0xc16b8,r6
ram:0003a0b6  jarl 0x0002e230,lp
ram:0003a0ba  jr 0x0003a242
ram:0003a0be  LAB_ram_0003a0be: cmp r8,r29
ram:0003a0c0  be 0x0003a1b0
ram:0003a0c2  movea 0x64,r0,r28
ram:0003a0c6  jarl 0x000ab388,lp
ram:0003a0ca  mov 0x0,r9
ram:0003a0cc  LAB_ram_0003a0cc: mov r9,r13
ram:0003a0ce  shl 0x5,r13
ram:0003a0d0  mov r13,r14
ram:0003a0d2  mov 0x10866e4,r11
ram:0003a0d8  mov r14,r12
ram:0003a0da  add r11,r12
ram:0003a0dc  ld.w 0x0[r12],r10
ram:0003a0e0  cmp r0,r10
ram:0003a0e2  bne 0x0003a152
ram:0003a0e4  mov r9,r28
ram:0003a0e6  mov r29,r17
ram:0003a0e8  zxh r17
ram:0003a0ea  mov r17,r16
ram:0003a0ec  mov 0x1,r14
ram:0003a0ee  mov r14,r15
ram:0003a0f0  shl r16,r15
ram:0003a0f4  mov r9,r12
ram:0003a0f6  shl 0x5,r12
ram:0003a0f8  mov r12,r13
ram:0003a0fa  mov 0x10866e4,r10
ram:0003a100  mov r13,r11
ram:0003a102  add r10,r11
ram:0003a104  ld.w 0x0[r11],r17
ram:0003a108  or r15,r17
ram:0003a10a  st.w r17,0x0[r11]
ram:0003a10e  mov r9,r15
ram:0003a110  shl 0x5,r15
ram:0003a112  mov r15,r16
ram:0003a114  mov 0x10866e4,r13
ram:0003a11a  mov r16,r14
ram:0003a11c  add r13,r14
ram:0003a11e  st.w r27,0x4[r14]
ram:0003a122  mov r9,r11
ram:0003a124  shl 0x5,r11
ram:0003a126  mov r11,r12
ram:0003a128  mov 0x10866e4,r17
ram:0003a12e  mov r12,r10
ram:0003a130  add r17,r10
ram:0003a132  mov 0x4,r16
ram:0003a134  st.b r16,0x8[r10]
ram:0003a138  mov r9,r14
ram:0003a13a  shl 0x5,r14
ram:0003a13c  mov r14,r15
ram:0003a13e  mov 0x10866e4,r12
ram:0003a144  mov r15,r13
ram:0003a146  add r12,r13
ram:0003a148  movea 0x9,r13,r18
ram:0003a14c  st.w r26,0x0[r18]
ram:0003a150  br 0x0003a15e
ram:0003a152  LAB_ram_0003a152: add 0x1,r9
ram:0003a154  zxh r9
ram:0003a156  mov r9,r11
ram:0003a158  addi -0x64,r11,r0
ram:0003a15c  bnc 0x0003a0cc
ram:0003a15e  LAB_ram_0003a15e: jarl 0x000ab39e,lp
ram:0003a162  addi -0x64,r28,r0
ram:0003a166  bne 0x0003a182
ram:0003a168  movhi 0x108,r0,r6
ram:0003a16c  ld.w 0x48c0[r6],r6
ram:0003a170  mov 0x1,r7
ram:0003a172  jarl 0x0002e1d4,lp
ram:0003a176  mov 0xc16ec,r6
ram:0003a17c  jarl 0x0002e230,lp
ram:0003a180  br 0x0003a242
ram:0003a182  LAB_ram_0003a182: mov r29,r6
ram:0003a184  movhi 0x200,r0,r17
ram:0003a188  mov r28,r10
ram:0003a18a  or r17,r10
ram:0003a18c  mov r10,r7
ram:0003a18e  jarl 0x00009350,lp
ram:0003a192  cmp r0,r10
ram:0003a194  be 0x0003a242
ram:0003a196  movhi 0x108,r0,r6
ram:0003a19a  ld.w 0x48c0[r6],r6
ram:0003a19e  mov 0x1,r7
ram:0003a1a0  jarl 0x0002e1d4,lp
ram:0003a1a4  mov 0xc1708,r6
ram:0003a1aa  jarl 0x0002e230,lp
ram:0003a1ae  br 0x0003a242
ram:0003a1b0  LAB_ram_0003a1b0: jarl 0x00008a92,lp
ram:0003a1b4  mov r10,r6
ram:0003a1b6  mov r29,r16
ram:0003a1b8  sxh r16
ram:0003a1ba  mulhi 0x144,r16,r15
ram:0003a1be  mov 0x1087364,r13
ram:0003a1c4  mov r15,r14
ram:0003a1c6  add r13,r14
ram:0003a1c8  mov r28,r11
ram:0003a1ca  mul 0x18,r11,r0
ram:0003a1ce  mov r11,r12
ram:0003a1d0  movea 0x4,r14,r17
ram:0003a1d4  mov r12,r10
ram:0003a1d6  add r17,r10
ram:0003a1d8  mov r10,r7
ram:0003a1da  mov r26,r8
ram:0003a1dc  jarl 0x00037e66,lp
ram:0003a1e0  cmp 0x1,r10
ram:0003a1e2  bne 0x0003a242
ram:0003a1e4  jarl 0x00008a92,lp
ram:0003a1e8  mov r10,r6
ram:0003a1ea  mov r29,r16
ram:0003a1ec  sxh r16
ram:0003a1ee  mulhi 0x144,r16,r15
ram:0003a1f2  mov 0x1087364,r13
ram:0003a1f8  mov r15,r14
ram:0003a1fa  add r13,r14
ram:0003a1fc  mov r28,r11
ram:0003a1fe  mul 0x18,r11,r0
ram:0003a202  mov r11,r12
ram:0003a204  movea 0x4,r14,r17
ram:0003a208  mov r12,r10
ram:0003a20a  add r17,r10
ram:0003a20c  mov r10,r7
ram:0003a20e  jarl 0x00037f60,lp
ram:0003a212  jarl 0x00008a92,lp
ram:0003a216  mov r10,r6
ram:0003a218  mov r29,r16
ram:0003a21a  sxh r16
ram:0003a21c  mulhi 0x144,r16,r15
ram:0003a220  mov 0x1087364,r13
ram:0003a226  mov r15,r14
ram:0003a228  add r13,r14
ram:0003a22a  mov r28,r11
ram:0003a22c  mul 0x18,r11,r0
ram:0003a230  mov r11,r12
ram:0003a232  movea 0x4,r14,r17
ram:0003a236  mov r12,r10
ram:0003a238  add r17,r10
ram:0003a23a  mov r10,r7
ram:0003a23c  mov r26,r8
ram:0003a23e  jarl 0x00037e66,lp
ram:0003a242  LAB_ram_0003a242: ld.w 0x10[sp],lp
ram:0003a246  ld.w 0x0[sp],r29
ram:0003a24a  ld.w 0x4[sp],r28
ram:0003a24e  ld.w 0x8[sp],r27
ram:0003a252  ld.w 0xc[sp],r26
ram:0003a256  addi 0x14,sp,sp
ram:0003a25a  jmp [lp]
*/
