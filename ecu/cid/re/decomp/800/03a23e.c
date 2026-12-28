// alarm_cancel @ ram:0003a23e  (432 bytes)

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
ram:0003a23e  add -0x10,sp
ram:0003a240  st.w lp,0xc[sp]
ram:0003a244  st.w r27,0x8[sp]
ram:0003a248  st.w r28,0x4[sp]
ram:0003a24c  st.w r29,0x0[sp]
ram:0003a250  mov r6,r27
ram:0003a252  mov r7,r29
ram:0003a254  mov 0xa,r28
ram:0003a256  jarl 0x00008a92,lp
ram:0003a25a  mov r10,r8
ram:0003a25c  mov 0x0,r9
ram:0003a25e  LAB_ram_0003a25e: mov r29,r17
ram:0003a260  sxh r17
ram:0003a262  mulhi 0x144,r17,r16
ram:0003a266  mov 0x1087364,r14
ram:0003a26c  mov r16,r15
ram:0003a26e  add r14,r15
ram:0003a270  mov r9,r12
ram:0003a272  shl 0x2,r12
ram:0003a274  mov r12,r13
ram:0003a276  movea 0x11c,r15,r10
ram:0003a27a  mov r13,r11
ram:0003a27c  add r10,r11
ram:0003a27e  ld.w 0x0[r11],r17
ram:0003a282  cmp r27,r17
ram:0003a284  bne 0x0003a28a
ram:0003a286  mov r9,r28
ram:0003a288  br 0x0003a294
ram:0003a28a  LAB_ram_0003a28a: add 0x1,r9
ram:0003a28c  zxh r9
ram:0003a28e  mov r9,r16
ram:0003a290  cmp 0xa,r16
ram:0003a292  bc 0x0003a25e
ram:0003a294  LAB_ram_0003a294: mov r28,r15
ram:0003a296  cmp 0xa,r15
ram:0003a298  bc 0x0003a2b8
ram:0003a29a  movhi 0x108,r0,r6
ram:0003a29e  ld.w 0x48c0[r6],r6
ram:0003a2a2  mov 0x1,r7
ram:0003a2a4  jarl 0x0002e1c2,lp
ram:0003a2a8  mov r27,r7
ram:0003a2aa  mov 0xc08a0,r6
ram:0003a2b0  jarl 0x0002e21e,lp
ram:0003a2b4  jr 0x0003a3d8
ram:0003a2b8  LAB_ram_0003a2b8: cmp r8,r29
ram:0003a2ba  be 0x0003a3aa
ram:0003a2bc  movea 0x64,r0,r28
ram:0003a2c0  jarl 0x000aa4d8,lp
ram:0003a2c4  mov 0x0,r9
ram:0003a2c6  LAB_ram_0003a2c6: mov r9,r13
ram:0003a2c8  shl 0x5,r13
ram:0003a2ca  mov r13,r14
ram:0003a2cc  mov 0x10866e4,r11
ram:0003a2d2  mov r14,r12
ram:0003a2d4  add r11,r12
ram:0003a2d6  ld.w 0x0[r12],r10
ram:0003a2da  cmp r0,r10
ram:0003a2dc  bne 0x0003a34c
ram:0003a2de  mov r9,r28
ram:0003a2e0  mov r29,r17
ram:0003a2e2  zxh r17
ram:0003a2e4  mov r17,r16
ram:0003a2e6  mov 0x1,r14
ram:0003a2e8  mov r14,r15
ram:0003a2ea  shl r16,r15
ram:0003a2ee  mov r9,r12
ram:0003a2f0  shl 0x5,r12
ram:0003a2f2  mov r12,r13
ram:0003a2f4  mov 0x10866e4,r10
ram:0003a2fa  mov r13,r11
ram:0003a2fc  add r10,r11
ram:0003a2fe  ld.w 0x0[r11],r17
ram:0003a302  or r15,r17
ram:0003a304  st.w r17,0x0[r11]
ram:0003a308  mov r9,r15
ram:0003a30a  shl 0x5,r15
ram:0003a30c  mov r15,r16
ram:0003a30e  mov 0x10866e4,r13
ram:0003a314  mov r16,r14
ram:0003a316  add r13,r14
ram:0003a318  st.w r27,0x4[r14]
ram:0003a31c  mov r9,r11
ram:0003a31e  shl 0x5,r11
ram:0003a320  mov r11,r12
ram:0003a322  mov 0x10866e4,r17
ram:0003a328  mov r12,r10
ram:0003a32a  add r17,r10
ram:0003a32c  mov 0x4,r16
ram:0003a32e  st.b r16,0x8[r10]
ram:0003a332  mov r9,r14
ram:0003a334  shl 0x5,r14
ram:0003a336  mov r14,r15
ram:0003a338  mov 0x10866e4,r12
ram:0003a33e  mov r15,r13
ram:0003a340  add r12,r13
ram:0003a342  movea 0x9,r13,r18
ram:0003a346  st.w r0,0x0[r18]
ram:0003a34a  br 0x0003a358
ram:0003a34c  LAB_ram_0003a34c: add 0x1,r9
ram:0003a34e  zxh r9
ram:0003a350  mov r9,r11
ram:0003a352  addi -0x64,r11,r0
ram:0003a356  bnc 0x0003a2c6
ram:0003a358  LAB_ram_0003a358: jarl 0x000aa4ee,lp
ram:0003a35c  addi -0x64,r28,r0
ram:0003a360  bne 0x0003a37c
ram:0003a362  movhi 0x108,r0,r6
ram:0003a366  ld.w 0x48c0[r6],r6
ram:0003a36a  mov 0x1,r7
ram:0003a36c  jarl 0x0002e1c2,lp
ram:0003a370  mov 0xc0860,r6
ram:0003a376  jarl 0x0002e21e,lp
ram:0003a37a  br 0x0003a3d8
ram:0003a37c  LAB_ram_0003a37c: mov r29,r6
ram:0003a37e  movhi 0x200,r0,r17
ram:0003a382  mov r28,r10
ram:0003a384  or r17,r10
ram:0003a386  mov r10,r7
ram:0003a388  jarl 0x00009350,lp
ram:0003a38c  cmp r0,r10
ram:0003a38e  be 0x0003a3d8
ram:0003a390  movhi 0x108,r0,r6
ram:0003a394  ld.w 0x48c0[r6],r6
ram:0003a398  mov 0x1,r7
ram:0003a39a  jarl 0x0002e1c2,lp
ram:0003a39e  mov 0xc087c,r6
ram:0003a3a4  jarl 0x0002e21e,lp
ram:0003a3a8  br 0x0003a3d8
ram:0003a3aa  LAB_ram_0003a3aa: jarl 0x00008a92,lp
ram:0003a3ae  mov r10,r6
ram:0003a3b0  mov r29,r16
ram:0003a3b2  sxh r16
ram:0003a3b4  mulhi 0x144,r16,r15
ram:0003a3b8  mov 0x1087364,r13
ram:0003a3be  mov r15,r14
ram:0003a3c0  add r13,r14
ram:0003a3c2  mov r28,r11
ram:0003a3c4  mul 0x18,r11,r0
ram:0003a3c8  mov r11,r12
ram:0003a3ca  movea 0x4,r14,r17
ram:0003a3ce  mov r12,r10
ram:0003a3d0  add r17,r10
ram:0003a3d2  mov r10,r7
ram:0003a3d4  jarl 0x00037f4e,lp
ram:0003a3d8  LAB_ram_0003a3d8: ld.w 0xc[sp],lp
ram:0003a3dc  ld.w 0x0[sp],r29
ram:0003a3e0  ld.w 0x4[sp],r28
ram:0003a3e4  ld.w 0x8[sp],r27
ram:0003a3e8  addi 0x10,sp,sp
ram:0003a3ec  jmp [lp]
*/
