// task_message_loop @ ram:0003a482  (794 bytes)

/* Endless loop of a task: mail and alarms to its message function */

void task_message_loop(void)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  uint local_1c;
  int iStack_18;
  
  do {
    while( true ) {
      iVar2 = task_wait_mail_or_alarm(&local_1c);
      cputime_start();
      if (iVar2 == 0) break;
      iStack_18 = 0;
      uVar5 = 0x110;
      sVar1 = os_current_task();
      pcVar6 = *(code **)(&os_tasks + sVar1 * 0x144);
      while( true ) {
        uVar4 = os_current_task();
        iVar2 = alarm_take_due(uVar4,&iStack_18);
        if ((iVar2 == 2) || (iVar2 == 3)) break;
        uVar7 = 0;
        do {
          sVar1 = os_current_task();
          if (*(int *)(&DAT_ram_01087458 + uVar7 * 4 + sVar1 * 0x144) == iStack_18) {
            sVar1 = os_current_task();
            uVar5 = *(uint *)(&DAT_ram_01087480 + uVar7 * 4 + sVar1 * 0x144);
            if ((uVar5 < 4) || (0x17 < uVar5)) {
              sVar1 = os_current_task();
              (*pcVar6)(uVar5,*(int *)(&DAT_ram_01087458 + uVar7 * 4 + sVar1 * 0x144) + 0x14,4);
            }
            else {
              uVar5 = 3;
              sVar1 = os_current_task();
              (*pcVar6)(3,*(int *)(&DAT_ram_01087458 + uVar7 * 4 + sVar1 * 0x144) + 0x14,4);
            }
          }
          uVar7 = uVar7 + 1 & 0xffff;
        } while (uVar7 < 10);
      }
      cputime_end_wait(uVar5);
    }
    uVar4 = 0x110;
    sVar1 = os_current_task();
    pcVar6 = *(code **)(&os_tasks + sVar1 * 0x144);
    if (pcVar6 != (code *)0x0) {
      if ((local_1c & 0xff000000) == 0x1000000) {
        uVar5 = local_1c - 0x1000000 & 0xffff;
        if ((uVar5 < 100) &&
           (uVar7 = os_current_task(), (1 << (uVar7 & 0x1f) & (&cs_buffers)[uVar5 * 8]) != 0)) {
          uVar4 = (&DAT_ram_010866e8)[uVar5 * 8];
          (*pcVar6)((&DAT_ram_010866e8)[uVar5 * 8],&DAT_ram_010866ed + uVar5 * 8,
                    (&DAT_ram_010866ec)[uVar5 * 0x20]);
          uVar7 = os_current_task();
          (&cs_buffers)[uVar5 * 8] = (&cs_buffers)[uVar5 * 8] & ~(1 << (uVar7 & 0x1f));
        }
      }
      else if ((((local_1c & 0xff000000) == 0x2000000) &&
               (uVar5 = local_1c + 0xfe000000 & 0xffff, uVar5 < 100)) &&
              (uVar7 = os_current_task(), (1 << (uVar7 & 0x1f) & (&cs_buffers)[uVar5 * 8]) != 0)) {
        iVar2 = (&DAT_ram_010866ed)[uVar5 * 8];
        if (iVar2 == 0) {
          uVar3 = os_current_task();
          alarm_cancel((&DAT_ram_010866e8)[uVar5 * 8],uVar3);
        }
        else {
          uVar3 = os_current_task();
          alarm_set((&DAT_ram_010866e8)[uVar5 * 8],iVar2,uVar3);
        }
        uVar7 = os_current_task();
        (&cs_buffers)[uVar5 * 8] = (&cs_buffers)[uVar5 * 8] & ~(1 << (uVar7 & 0x1f));
      }
    }
    cputime_end_run(uVar4);
  } while( true );
}


/* ---- disassembly ----
ram:0003a482  addi -0x1c,sp,sp
ram:0003a486  st.w lp,0x18[sp]
ram:0003a48a  st.w r26,0x14[sp]
ram:0003a48e  st.w r27,0x10[sp]
ram:0003a492  st.w r28,0xc[sp]
ram:0003a496  st.w r29,0x8[sp]
ram:0003a49a  LAB_ram_0003a49a: movea 0x0,sp,r6
ram:0003a49e  jarl 0x000381c0,lp
ram:0003a4a2  mov r10,r29
ram:0003a4a4  jarl 0x0003a8ea,lp
ram:0003a4a8  cmp r0,r29
ram:0003a4aa  be 0x0003a4b0
ram:0003a4ac  jr 0x0003a688
ram:0003a4b0  LAB_ram_0003a4b0: movea 0x110,r0,r26
ram:0003a4b4  jarl 0x00008a92,lp
ram:0003a4b8  sxh r10
ram:0003a4ba  mulhi 0x144,r10,r10
ram:0003a4be  mov 0x1087364,r11
ram:0003a4c4  add r11,r10
ram:0003a4c6  ld.w 0x0[r10],r28
ram:0003a4ca  cmp r0,r28
ram:0003a4cc  bne 0x0003a4d2
ram:0003a4ce  jr 0x0003a67e
ram:0003a4d2  LAB_ram_0003a4d2: ld.w 0x0[sp],r10
ram:0003a4d6  movhi -0x100,r0,r17
ram:0003a4da  and r17,r10
ram:0003a4dc  movhi 0x100,r0,r18
ram:0003a4e0  cmp r18,r10
ram:0003a4e2  be 0x0003a4f0
ram:0003a4e4  movhi 0x200,r0,r18
ram:0003a4e8  cmp r18,r10
ram:0003a4ea  be 0x0003a5ba
ram:0003a4ec  jr 0x0003a67e
ram:0003a4f0  LAB_ram_0003a4f0: ld.w 0x0[sp],r15
ram:0003a4f4  movhi 0x100,r0,r14
ram:0003a4f8  mov r15,r16
ram:0003a4fa  sub r14,r16
ram:0003a4fc  mov r16,r13
ram:0003a4fe  zxh r13
ram:0003a500  mov r13,r29
ram:0003a502  mov r29,r12
ram:0003a504  addi -0x64,r12,r0
ram:0003a508  bnc 0x0003a50e
ram:0003a50a  jr 0x0003a67e
ram:0003a50e  LAB_ram_0003a50e: mov r29,r10
ram:0003a510  shl 0x5,r10
ram:0003a512  mov 0x10866e4,r11
ram:0003a518  mov r10,r27
ram:0003a51a  add r11,r27
ram:0003a51c  jarl 0x00008a92,lp
ram:0003a520  zxh r10
ram:0003a522  mov r10,r11
ram:0003a524  mov 0x1,r10
ram:0003a526  shl r11,r10
ram:0003a52a  ld.w 0x0[r27],r11
ram:0003a52e  and r11,r10
ram:0003a530  cmp r0,r10
ram:0003a532  bne 0x0003a538
ram:0003a534  jr 0x0003a67e
ram:0003a538  LAB_ram_0003a538: mov r29,r10
ram:0003a53a  shl 0x5,r10
ram:0003a53c  mov r10,r11
ram:0003a53e  mov 0x10866e4,r16
ram:0003a544  mov r11,r17
ram:0003a546  add r16,r17
ram:0003a548  ld.w 0x4[r17],r26
ram:0003a54c  mov r29,r14
ram:0003a54e  shl 0x5,r14
ram:0003a550  mov r14,r15
ram:0003a552  mov 0x10866e4,r12
ram:0003a558  mov r15,r13
ram:0003a55a  add r12,r13
ram:0003a55c  ld.w 0x4[r13],r6
ram:0003a560  mov r29,r10
ram:0003a562  shl 0x5,r10
ram:0003a564  mov r10,r11
ram:0003a566  mov 0x10866e4,r16
ram:0003a56c  mov r11,r17
ram:0003a56e  add r16,r17
ram:0003a570  movea 0x9,r17,r7
ram:0003a574  mov r29,r14
ram:0003a576  shl 0x5,r14
ram:0003a578  mov r14,r15
ram:0003a57a  mov 0x10866e4,r12
ram:0003a580  mov r15,r13
ram:0003a582  add r12,r13
ram:0003a584  ld.bu 0x8[r13],r11
ram:0003a588  mov r11,r8
ram:0003a58a  mov 0x3a592,lp
ram:0003a590  jmp [r28]
ram:0003a592  jarl 0x00008a92,lp
ram:0003a596  zxh r10
ram:0003a598  mov r10,r11
ram:0003a59a  mov 0x1,r10
ram:0003a59c  shl r11,r10
ram:0003a5a0  not r10,r12
ram:0003a5a2  mov r29,r10
ram:0003a5a4  shl 0x5,r10
ram:0003a5a6  mov 0x10866e4,r11
ram:0003a5ac  add r11,r10
ram:0003a5ae  ld.w 0x0[r10],r11
ram:0003a5b2  and r12,r11
ram:0003a5b4  st.w r11,0x0[r10]
ram:0003a5b8  br 0x0003a67e
ram:0003a5ba  LAB_ram_0003a5ba: ld.w 0x0[sp],r17
ram:0003a5be  movhi 0x200,r0,r16
ram:0003a5c2  mov r17,r10
ram:0003a5c4  sub r16,r10
ram:0003a5c6  mov r10,r15
ram:0003a5c8  zxh r15
ram:0003a5ca  mov r15,r29
ram:0003a5cc  mov r29,r14
ram:0003a5ce  addi -0x64,r14,r0
ram:0003a5d2  bc 0x0003a67e
ram:0003a5d4  mov r29,r10
ram:0003a5d6  shl 0x5,r10
ram:0003a5d8  mov 0x10866e4,r11
ram:0003a5de  mov r10,r28
ram:0003a5e0  add r11,r28
ram:0003a5e2  jarl 0x00008a92,lp
ram:0003a5e6  zxh r10
ram:0003a5e8  mov r10,r11
ram:0003a5ea  mov 0x1,r10
ram:0003a5ec  shl r11,r10
ram:0003a5f0  ld.w 0x0[r28],r11
ram:0003a5f4  and r11,r10
ram:0003a5f6  cmp r0,r10
ram:0003a5f8  be 0x0003a67e
ram:0003a5fa  mov r29,r12
ram:0003a5fc  shl 0x5,r12
ram:0003a5fe  mov r12,r13
ram:0003a600  mov 0x10866e4,r10
ram:0003a606  mov r13,r11
ram:0003a608  add r10,r11
ram:0003a60a  movea 0x9,r11,r18
ram:0003a60e  ld.w 0x0[r18],r28
ram:0003a612  cmp r0,r28
ram:0003a614  bne 0x0003a636
ram:0003a616  jarl 0x00008a92,lp
ram:0003a61a  mov r29,r16
ram:0003a61c  shl 0x5,r16
ram:0003a61e  mov r16,r17
ram:0003a620  mov 0x10866e4,r14
ram:0003a626  mov r17,r15
ram:0003a628  add r14,r15
ram:0003a62a  ld.w 0x4[r15],r6
ram:0003a62e  mov r10,r7
ram:0003a630  jarl 0x0003a23e,lp
ram:0003a634  br 0x0003a658
ram:0003a636  LAB_ram_0003a636: jarl 0x00008a92,lp
ram:0003a63a  mov r10,r14
ram:0003a63c  mov r29,r12
ram:0003a63e  shl 0x5,r12
ram:0003a640  mov r12,r13
ram:0003a642  mov 0x10866e4,r10
ram:0003a648  mov r13,r11
ram:0003a64a  add r10,r11
ram:0003a64c  ld.w 0x4[r11],r6
ram:0003a650  mov r28,r7
ram:0003a652  mov r14,r8
ram:0003a654  jarl 0x0003a01e,lp
ram:0003a658  LAB_ram_0003a658: jarl 0x00008a92,lp
ram:0003a65c  zxh r10
ram:0003a65e  mov r10,r11
ram:0003a660  mov 0x1,r10
ram:0003a662  shl r11,r10
ram:0003a666  not r10,r12
ram:0003a668  mov r29,r10
ram:0003a66a  shl 0x5,r10
ram:0003a66c  mov 0x10866e4,r11
ram:0003a672  add r11,r10
ram:0003a674  ld.w 0x0[r10],r11
ram:0003a678  and r12,r11
ram:0003a67a  st.w r11,0x0[r10]
ram:0003a67e  LAB_ram_0003a67e: mov r26,r6
ram:0003a680  jarl 0x0003a930,lp
ram:0003a684  jr 0x0003a49a
ram:0003a688  LAB_ram_0003a688: st.w r0,0x4[sp]
ram:0003a68c  movea 0x110,r0,r26
ram:0003a690  jarl 0x00008a92,lp
ram:0003a694  sxh r10
ram:0003a696  mulhi 0x144,r10,r10
ram:0003a69a  mov 0x1087364,r11
ram:0003a6a0  add r11,r10
ram:0003a6a2  ld.w 0x0[r10],r27
ram:0003a6a6  br 0x0003a77a
ram:0003a6a8  LAB_ram_0003a6a8: mov 0x0,r29
ram:0003a6aa  LAB_ram_0003a6aa: jarl 0x00008a92,lp
ram:0003a6ae  sxh r10
ram:0003a6b0  mulhi 0x144,r10,r10
ram:0003a6b4  mov 0x1087364,r11
ram:0003a6ba  add r11,r10
ram:0003a6bc  mov r29,r11
ram:0003a6be  shl 0x2,r11
ram:0003a6c0  movea 0xf4,r10,r12
ram:0003a6c4  mov r11,r10
ram:0003a6c6  add r12,r10
ram:0003a6c8  ld.w 0x4[sp],r11
ram:0003a6cc  ld.w 0x0[r10],r10
ram:0003a6d0  cmp r11,r10
ram:0003a6d2  bne 0x0003a770
ram:0003a6d4  jarl 0x00008a92,lp
ram:0003a6d8  sxh r10
ram:0003a6da  mulhi 0x144,r10,r10
ram:0003a6de  mov 0x1087364,r11
ram:0003a6e4  add r11,r10
ram:0003a6e6  mov r29,r11
ram:0003a6e8  shl 0x2,r11
ram:0003a6ea  movea 0x11c,r10,r12
ram:0003a6ee  mov r11,r10
ram:0003a6f0  add r12,r10
ram:0003a6f2  ld.w 0x0[r10],r28
ram:0003a6f6  cmp 0x3,r28
ram:0003a6f8  bnh 0x0003a738
ram:0003a6fa  addi -0x18,r28,r0
ram:0003a6fe  bc 0x0003a738
ram:0003a700  mov 0x3,r26
ram:0003a702  jarl 0x00008a92,lp
ram:0003a706  sxh r10
ram:0003a708  mulhi 0x144,r10,r10
ram:0003a70c  mov 0x1087364,r11
ram:0003a712  add r11,r10
ram:0003a714  mov r29,r11
ram:0003a716  shl 0x2,r11
ram:0003a718  movea 0xf4,r10,r12
ram:0003a71c  mov r11,r10
ram:0003a71e  add r12,r10
ram:0003a720  ld.w 0x0[r10],r10
ram:0003a724  movea 0x14,r10,r10
ram:0003a728  mov r10,r7
ram:0003a72a  mov 0x3,r6
ram:0003a72c  mov 0x4,r8
ram:0003a72e  mov 0x3a736,lp
ram:0003a734  jmp [r27]
ram:0003a736  br 0x0003a770
ram:0003a738  LAB_ram_0003a738: mov r28,r26
ram:0003a73a  jarl 0x00008a92,lp
ram:0003a73e  sxh r10
ram:0003a740  mulhi 0x144,r10,r10
ram:0003a744  mov 0x1087364,r11
ram:0003a74a  add r11,r10
ram:0003a74c  mov r29,r11
ram:0003a74e  shl 0x2,r11
ram:0003a750  movea 0xf4,r10,r12
ram:0003a754  mov r11,r10
ram:0003a756  add r12,r10
ram:0003a758  ld.w 0x0[r10],r10
ram:0003a75c  movea 0x14,r10,r10
ram:0003a760  mov r28,r17
ram:0003a762  mov r17,r6
ram:0003a764  mov r10,r7
ram:0003a766  mov 0x4,r8
ram:0003a768  mov 0x3a770,lp
ram:0003a76e  jmp [r27]
ram:0003a770  LAB_ram_0003a770: add 0x1,r29
ram:0003a772  zxh r29
ram:0003a774  mov r29,r16
ram:0003a776  cmp 0xa,r16
ram:0003a778  bc 0x0003a6aa
ram:0003a77a  LAB_ram_0003a77a: jarl 0x00008a92,lp
ram:0003a77e  mov r10,r6
ram:0003a780  movea 0x4,sp,r7
ram:0003a784  jarl 0x00038034,lp
ram:0003a788  cmp 0x2,r10
ram:0003a78a  bne 0x0003a78e
ram:0003a78c  br 0x0003a792
ram:0003a78e  LAB_ram_0003a78e: cmp 0x3,r10
ram:0003a790  bne 0x0003a6a8
ram:0003a792  LAB_ram_0003a792: mov r26,r6
ram:0003a794  jarl 0x0003ab38,lp
ram:0003a798  jr 0x0003a49a
*/
