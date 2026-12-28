// alarm_cancel @ ram:0003a25c  (432 bytes)

/* (alarm, task) */

void alarm_cancel(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar2 = os_current_task();
  uVar1 = 0;
  do {
    uVar5 = uVar1;
    if (*(int *)(&DAT_ram_01087480 + uVar1 * 4 + (short)param_2 * 0x144) == param_1) break;
    uVar1 = uVar1 + 1 & 0xffff;
    uVar5 = 10;
  } while (uVar1 < 10);
  if (uVar5 < 10) {
    if (param_2 == uVar2) {
      uVar4 = os_current_task();
      alarm_stop(uVar4,uVar5 * 0x18 + (short)param_2 * 0x144 + 0x1087368);
    }
    else {
      uVar1 = 100;
      irq_disable();
      uVar2 = 0;
      do {
        if ((&cs_buffers)[uVar2 * 8] == 0) {
          (&cs_buffers)[uVar2 * 8] = (&cs_buffers)[uVar2 * 8] | 1 << (param_2 & 0x1f);
          (&DAT_ram_010866e8)[uVar2 * 8] = param_1;
          (&DAT_ram_010866ec)[uVar2 * 0x20] = 4;
          (&DAT_ram_010866ed)[uVar2 * 8] = 0;
          uVar1 = uVar2;
          break;
        }
        uVar2 = uVar2 + 1 & 0xffff;
      } while (uVar2 < 100);
      irq_enable_if_task();
      if (uVar1 == 100) {
        log_begin_module(DAT_ram_010848c0,1);
        log_printf("No free buffer position!\n");
      }
      else {
        iVar3 = os_mail_send(param_2,uVar1 | 0x2000000);
        if (iVar3 != 0) {
          log_begin_module(DAT_ram_010848c0,1);
          log_printf("Failed to call OS_Send_Message()\n");
        }
      }
    }
  }
  else {
    log_begin_module(DAT_ram_010848c0,1);
    log_printf("No alarm for this task defined for alarmID %0x%x!\n",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003a25c  add -0x10,sp
ram:0003a25e  st.w lp,0xc[sp]
ram:0003a262  st.w r27,0x8[sp]
ram:0003a266  st.w r28,0x4[sp]
ram:0003a26a  st.w r29,0x0[sp]
ram:0003a26e  mov r6,r27
ram:0003a270  mov r7,r29
ram:0003a272  mov 0xa,r28
ram:0003a274  jarl 0x00008a92,lp
ram:0003a278  mov r10,r8
ram:0003a27a  mov 0x0,r9
ram:0003a27c  LAB_ram_0003a27c: mov r29,r17
ram:0003a27e  sxh r17
ram:0003a280  mulhi 0x144,r17,r16
ram:0003a284  mov 0x1087364,r14
ram:0003a28a  mov r16,r15
ram:0003a28c  add r14,r15
ram:0003a28e  mov r9,r12
ram:0003a290  shl 0x2,r12
ram:0003a292  mov r12,r13
ram:0003a294  movea 0x11c,r15,r10
ram:0003a298  mov r13,r11
ram:0003a29a  add r10,r11
ram:0003a29c  ld.w 0x0[r11],r17
ram:0003a2a0  cmp r27,r17
ram:0003a2a2  bne 0x0003a2a8
ram:0003a2a4  mov r9,r28
ram:0003a2a6  br 0x0003a2b2
ram:0003a2a8  LAB_ram_0003a2a8: add 0x1,r9
ram:0003a2aa  zxh r9
ram:0003a2ac  mov r9,r16
ram:0003a2ae  cmp 0xa,r16
ram:0003a2b0  bc 0x0003a27c
ram:0003a2b2  LAB_ram_0003a2b2: mov r28,r15
ram:0003a2b4  cmp 0xa,r15
ram:0003a2b6  bc 0x0003a2d6
ram:0003a2b8  movhi 0x108,r0,r6
ram:0003a2bc  ld.w 0x48c0[r6],r6
ram:0003a2c0  mov 0x1,r7
ram:0003a2c2  jarl 0x0002e1d4,lp
ram:0003a2c6  mov r27,r7
ram:0003a2c8  mov 0xc176c,r6
ram:0003a2ce  jarl 0x0002e230,lp
ram:0003a2d2  jr 0x0003a3f6
ram:0003a2d6  LAB_ram_0003a2d6: cmp r8,r29
ram:0003a2d8  be 0x0003a3c8
ram:0003a2da  movea 0x64,r0,r28
ram:0003a2de  jarl 0x000ab388,lp
ram:0003a2e2  mov 0x0,r9
ram:0003a2e4  LAB_ram_0003a2e4: mov r9,r13
ram:0003a2e6  shl 0x5,r13
ram:0003a2e8  mov r13,r14
ram:0003a2ea  mov 0x10866e4,r11
ram:0003a2f0  mov r14,r12
ram:0003a2f2  add r11,r12
ram:0003a2f4  ld.w 0x0[r12],r10
ram:0003a2f8  cmp r0,r10
ram:0003a2fa  bne 0x0003a36a
ram:0003a2fc  mov r9,r28
ram:0003a2fe  mov r29,r17
ram:0003a300  zxh r17
ram:0003a302  mov r17,r16
ram:0003a304  mov 0x1,r14
ram:0003a306  mov r14,r15
ram:0003a308  shl r16,r15
ram:0003a30c  mov r9,r12
ram:0003a30e  shl 0x5,r12
ram:0003a310  mov r12,r13
ram:0003a312  mov 0x10866e4,r10
ram:0003a318  mov r13,r11
ram:0003a31a  add r10,r11
ram:0003a31c  ld.w 0x0[r11],r17
ram:0003a320  or r15,r17
ram:0003a322  st.w r17,0x0[r11]
ram:0003a326  mov r9,r15
ram:0003a328  shl 0x5,r15
ram:0003a32a  mov r15,r16
ram:0003a32c  mov 0x10866e4,r13
ram:0003a332  mov r16,r14
ram:0003a334  add r13,r14
ram:0003a336  st.w r27,0x4[r14]
ram:0003a33a  mov r9,r11
ram:0003a33c  shl 0x5,r11
ram:0003a33e  mov r11,r12
ram:0003a340  mov 0x10866e4,r17
ram:0003a346  mov r12,r10
ram:0003a348  add r17,r10
ram:0003a34a  mov 0x4,r16
ram:0003a34c  st.b r16,0x8[r10]
ram:0003a350  mov r9,r14
ram:0003a352  shl 0x5,r14
ram:0003a354  mov r14,r15
ram:0003a356  mov 0x10866e4,r12
ram:0003a35c  mov r15,r13
ram:0003a35e  add r12,r13
ram:0003a360  movea 0x9,r13,r18
ram:0003a364  st.w r0,0x0[r18]
ram:0003a368  br 0x0003a376
ram:0003a36a  LAB_ram_0003a36a: add 0x1,r9
ram:0003a36c  zxh r9
ram:0003a36e  mov r9,r11
ram:0003a370  addi -0x64,r11,r0
ram:0003a374  bnc 0x0003a2e4
ram:0003a376  LAB_ram_0003a376: jarl 0x000ab39e,lp
ram:0003a37a  addi -0x64,r28,r0
ram:0003a37e  bne 0x0003a39a
ram:0003a380  movhi 0x108,r0,r6
ram:0003a384  ld.w 0x48c0[r6],r6
ram:0003a388  mov 0x1,r7
ram:0003a38a  jarl 0x0002e1d4,lp
ram:0003a38e  mov 0xc172c,r6
ram:0003a394  jarl 0x0002e230,lp
ram:0003a398  br 0x0003a3f6
ram:0003a39a  LAB_ram_0003a39a: mov r29,r6
ram:0003a39c  movhi 0x200,r0,r17
ram:0003a3a0  mov r28,r10
ram:0003a3a2  or r17,r10
ram:0003a3a4  mov r10,r7
ram:0003a3a6  jarl 0x00009350,lp
ram:0003a3aa  cmp r0,r10
ram:0003a3ac  be 0x0003a3f6
ram:0003a3ae  movhi 0x108,r0,r6
ram:0003a3b2  ld.w 0x48c0[r6],r6
ram:0003a3b6  mov 0x1,r7
ram:0003a3b8  jarl 0x0002e1d4,lp
ram:0003a3bc  mov 0xc1748,r6
ram:0003a3c2  jarl 0x0002e230,lp
ram:0003a3c6  br 0x0003a3f6
ram:0003a3c8  LAB_ram_0003a3c8: jarl 0x00008a92,lp
ram:0003a3cc  mov r10,r6
ram:0003a3ce  mov r29,r16
ram:0003a3d0  sxh r16
ram:0003a3d2  mulhi 0x144,r16,r15
ram:0003a3d6  mov 0x1087364,r13
ram:0003a3dc  mov r15,r14
ram:0003a3de  add r13,r14
ram:0003a3e0  mov r28,r11
ram:0003a3e2  mul 0x18,r11,r0
ram:0003a3e6  mov r11,r12
ram:0003a3e8  movea 0x4,r14,r17
ram:0003a3ec  mov r12,r10
ram:0003a3ee  add r17,r10
ram:0003a3f0  mov r10,r7
ram:0003a3f2  jarl 0x00037f60,lp
ram:0003a3f6  LAB_ram_0003a3f6: ld.w 0xc[sp],lp
ram:0003a3fa  ld.w 0x0[sp],r29
ram:0003a3fe  ld.w 0x4[sp],r28
ram:0003a402  ld.w 0x8[sp],r27
ram:0003a406  addi 0x10,sp,sp
ram:0003a40a  jmp [lp]
*/
