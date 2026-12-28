// alarm_set @ ram:0003a01e  (544 bytes)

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
ram:0003a01e  addi -0x14,sp,sp
ram:0003a022  st.w lp,0x10[sp]
ram:0003a026  st.w r26,0xc[sp]
ram:0003a02a  st.w r27,0x8[sp]
ram:0003a02e  st.w r28,0x4[sp]
ram:0003a032  st.w r29,0x0[sp]
ram:0003a036  mov r6,r27
ram:0003a038  mov r7,r26
ram:0003a03a  mov r8,r29
ram:0003a03c  mov 0xa,r28
ram:0003a03e  jarl 0x00008a92,lp
ram:0003a042  mov r10,r8
ram:0003a044  mov 0x0,r9
ram:0003a046  LAB_ram_0003a046: mov r29,r17
ram:0003a048  sxh r17
ram:0003a04a  mulhi 0x144,r17,r16
ram:0003a04e  mov 0x1087364,r14
ram:0003a054  mov r16,r15
ram:0003a056  add r14,r15
ram:0003a058  mov r9,r12
ram:0003a05a  shl 0x2,r12
ram:0003a05c  mov r12,r13
ram:0003a05e  movea 0x11c,r15,r10
ram:0003a062  mov r13,r11
ram:0003a064  add r10,r11
ram:0003a066  ld.w 0x0[r11],r17
ram:0003a06a  cmp r27,r17
ram:0003a06c  bne 0x0003a072
ram:0003a06e  mov r9,r28
ram:0003a070  br 0x0003a07c
ram:0003a072  LAB_ram_0003a072: add 0x1,r9
ram:0003a074  zxh r9
ram:0003a076  mov r9,r16
ram:0003a078  cmp 0xa,r16
ram:0003a07a  bc 0x0003a046
ram:0003a07c  LAB_ram_0003a07c: mov r28,r15
ram:0003a07e  cmp 0xa,r15
ram:0003a080  bne 0x0003a0a0
ram:0003a082  movhi 0x108,r0,r6
ram:0003a086  ld.w 0x48c0[r6],r6
ram:0003a08a  mov 0x1,r7
ram:0003a08c  jarl 0x0002e1c2,lp
ram:0003a090  mov r27,r7
ram:0003a092  mov 0xc07ec,r6
ram:0003a098  jarl 0x0002e21e,lp
ram:0003a09c  jr 0x0003a224
ram:0003a0a0  LAB_ram_0003a0a0: cmp r8,r29
ram:0003a0a2  be 0x0003a192
ram:0003a0a4  movea 0x64,r0,r28
ram:0003a0a8  jarl 0x000aa4d8,lp
ram:0003a0ac  mov 0x0,r9
ram:0003a0ae  LAB_ram_0003a0ae: mov r9,r13
ram:0003a0b0  shl 0x5,r13
ram:0003a0b2  mov r13,r14
ram:0003a0b4  mov 0x10866e4,r11
ram:0003a0ba  mov r14,r12
ram:0003a0bc  add r11,r12
ram:0003a0be  ld.w 0x0[r12],r10
ram:0003a0c2  cmp r0,r10
ram:0003a0c4  bne 0x0003a134
ram:0003a0c6  mov r9,r28
ram:0003a0c8  mov r29,r17
ram:0003a0ca  zxh r17
ram:0003a0cc  mov r17,r16
ram:0003a0ce  mov 0x1,r14
ram:0003a0d0  mov r14,r15
ram:0003a0d2  shl r16,r15
ram:0003a0d6  mov r9,r12
ram:0003a0d8  shl 0x5,r12
ram:0003a0da  mov r12,r13
ram:0003a0dc  mov 0x10866e4,r10
ram:0003a0e2  mov r13,r11
ram:0003a0e4  add r10,r11
ram:0003a0e6  ld.w 0x0[r11],r17
ram:0003a0ea  or r15,r17
ram:0003a0ec  st.w r17,0x0[r11]
ram:0003a0f0  mov r9,r15
ram:0003a0f2  shl 0x5,r15
ram:0003a0f4  mov r15,r16
ram:0003a0f6  mov 0x10866e4,r13
ram:0003a0fc  mov r16,r14
ram:0003a0fe  add r13,r14
ram:0003a100  st.w r27,0x4[r14]
ram:0003a104  mov r9,r11
ram:0003a106  shl 0x5,r11
ram:0003a108  mov r11,r12
ram:0003a10a  mov 0x10866e4,r17
ram:0003a110  mov r12,r10
ram:0003a112  add r17,r10
ram:0003a114  mov 0x4,r16
ram:0003a116  st.b r16,0x8[r10]
ram:0003a11a  mov r9,r14
ram:0003a11c  shl 0x5,r14
ram:0003a11e  mov r14,r15
ram:0003a120  mov 0x10866e4,r12
ram:0003a126  mov r15,r13
ram:0003a128  add r12,r13
ram:0003a12a  movea 0x9,r13,r18
ram:0003a12e  st.w r26,0x0[r18]
ram:0003a132  br 0x0003a140
ram:0003a134  LAB_ram_0003a134: add 0x1,r9
ram:0003a136  zxh r9
ram:0003a138  mov r9,r11
ram:0003a13a  addi -0x64,r11,r0
ram:0003a13e  bnc 0x0003a0ae
ram:0003a140  LAB_ram_0003a140: jarl 0x000aa4ee,lp
ram:0003a144  addi -0x64,r28,r0
ram:0003a148  bne 0x0003a164
ram:0003a14a  movhi 0x108,r0,r6
ram:0003a14e  ld.w 0x48c0[r6],r6
ram:0003a152  mov 0x1,r7
ram:0003a154  jarl 0x0002e1c2,lp
ram:0003a158  mov 0xc0820,r6
ram:0003a15e  jarl 0x0002e21e,lp
ram:0003a162  br 0x0003a224
ram:0003a164  LAB_ram_0003a164: mov r29,r6
ram:0003a166  movhi 0x200,r0,r17
ram:0003a16a  mov r28,r10
ram:0003a16c  or r17,r10
ram:0003a16e  mov r10,r7
ram:0003a170  jarl 0x00009350,lp
ram:0003a174  cmp r0,r10
ram:0003a176  be 0x0003a224
ram:0003a178  movhi 0x108,r0,r6
ram:0003a17c  ld.w 0x48c0[r6],r6
ram:0003a180  mov 0x1,r7
ram:0003a182  jarl 0x0002e1c2,lp
ram:0003a186  mov 0xc083c,r6
ram:0003a18c  jarl 0x0002e21e,lp
ram:0003a190  br 0x0003a224
ram:0003a192  LAB_ram_0003a192: jarl 0x00008a92,lp
ram:0003a196  mov r10,r6
ram:0003a198  mov r29,r16
ram:0003a19a  sxh r16
ram:0003a19c  mulhi 0x144,r16,r15
ram:0003a1a0  mov 0x1087364,r13
ram:0003a1a6  mov r15,r14
ram:0003a1a8  add r13,r14
ram:0003a1aa  mov r28,r11
ram:0003a1ac  mul 0x18,r11,r0
ram:0003a1b0  mov r11,r12
ram:0003a1b2  movea 0x4,r14,r17
ram:0003a1b6  mov r12,r10
ram:0003a1b8  add r17,r10
ram:0003a1ba  mov r10,r7
ram:0003a1bc  mov r26,r8
ram:0003a1be  jarl 0x00037e54,lp
ram:0003a1c2  cmp 0x1,r10
ram:0003a1c4  bne 0x0003a224
ram:0003a1c6  jarl 0x00008a92,lp
ram:0003a1ca  mov r10,r6
ram:0003a1cc  mov r29,r16
ram:0003a1ce  sxh r16
ram:0003a1d0  mulhi 0x144,r16,r15
ram:0003a1d4  mov 0x1087364,r13
ram:0003a1da  mov r15,r14
ram:0003a1dc  add r13,r14
ram:0003a1de  mov r28,r11
ram:0003a1e0  mul 0x18,r11,r0
ram:0003a1e4  mov r11,r12
ram:0003a1e6  movea 0x4,r14,r17
ram:0003a1ea  mov r12,r10
ram:0003a1ec  add r17,r10
ram:0003a1ee  mov r10,r7
ram:0003a1f0  jarl 0x00037f4e,lp
ram:0003a1f4  jarl 0x00008a92,lp
ram:0003a1f8  mov r10,r6
ram:0003a1fa  mov r29,r16
ram:0003a1fc  sxh r16
ram:0003a1fe  mulhi 0x144,r16,r15
ram:0003a202  mov 0x1087364,r13
ram:0003a208  mov r15,r14
ram:0003a20a  add r13,r14
ram:0003a20c  mov r28,r11
ram:0003a20e  mul 0x18,r11,r0
ram:0003a212  mov r11,r12
ram:0003a214  movea 0x4,r14,r17
ram:0003a218  mov r12,r10
ram:0003a21a  add r17,r10
ram:0003a21c  mov r10,r7
ram:0003a21e  mov r26,r8
ram:0003a220  jarl 0x00037e54,lp
ram:0003a224  LAB_ram_0003a224: ld.w 0x10[sp],lp
ram:0003a228  ld.w 0x0[sp],r29
ram:0003a22c  ld.w 0x4[sp],r28
ram:0003a230  ld.w 0x8[sp],r27
ram:0003a234  ld.w 0xc[sp],r26
ram:0003a238  addi 0x14,sp,sp
ram:0003a23c  jmp [lp]
*/
