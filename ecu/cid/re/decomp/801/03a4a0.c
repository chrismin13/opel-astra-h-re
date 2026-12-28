// task_message_loop @ ram:0003a4a0  (794 bytes)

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
ram:0003a4a0  addi -0x1c,sp,sp
ram:0003a4a4  st.w lp,0x18[sp]
ram:0003a4a8  st.w r26,0x14[sp]
ram:0003a4ac  st.w r27,0x10[sp]
ram:0003a4b0  st.w r28,0xc[sp]
ram:0003a4b4  st.w r29,0x8[sp]
ram:0003a4b8  LAB_ram_0003a4b8: movea 0x0,sp,r6
ram:0003a4bc  jarl 0x000381d2,lp
ram:0003a4c0  mov r10,r29
ram:0003a4c2  jarl 0x0003a908,lp
ram:0003a4c6  cmp r0,r29
ram:0003a4c8  be 0x0003a4ce
ram:0003a4ca  jr 0x0003a6a6
ram:0003a4ce  LAB_ram_0003a4ce: movea 0x110,r0,r26
ram:0003a4d2  jarl 0x00008a92,lp
ram:0003a4d6  sxh r10
ram:0003a4d8  mulhi 0x144,r10,r10
ram:0003a4dc  mov 0x1087364,r11
ram:0003a4e2  add r11,r10
ram:0003a4e4  ld.w 0x0[r10],r28
ram:0003a4e8  cmp r0,r28
ram:0003a4ea  bne 0x0003a4f0
ram:0003a4ec  jr 0x0003a69c
ram:0003a4f0  LAB_ram_0003a4f0: ld.w 0x0[sp],r10
ram:0003a4f4  movhi -0x100,r0,r17
ram:0003a4f8  and r17,r10
ram:0003a4fa  movhi 0x100,r0,r18
ram:0003a4fe  cmp r18,r10
ram:0003a500  be 0x0003a50e
ram:0003a502  movhi 0x200,r0,r18
ram:0003a506  cmp r18,r10
ram:0003a508  be 0x0003a5d8
ram:0003a50a  jr 0x0003a69c
ram:0003a50e  LAB_ram_0003a50e: ld.w 0x0[sp],r15
ram:0003a512  movhi 0x100,r0,r14
ram:0003a516  mov r15,r16
ram:0003a518  sub r14,r16
ram:0003a51a  mov r16,r13
ram:0003a51c  zxh r13
ram:0003a51e  mov r13,r29
ram:0003a520  mov r29,r12
ram:0003a522  addi -0x64,r12,r0
ram:0003a526  bnc 0x0003a52c
ram:0003a528  jr 0x0003a69c
ram:0003a52c  LAB_ram_0003a52c: mov r29,r10
ram:0003a52e  shl 0x5,r10
ram:0003a530  mov 0x10866e4,r11
ram:0003a536  mov r10,r27
ram:0003a538  add r11,r27
ram:0003a53a  jarl 0x00008a92,lp
ram:0003a53e  zxh r10
ram:0003a540  mov r10,r11
ram:0003a542  mov 0x1,r10
ram:0003a544  shl r11,r10
ram:0003a548  ld.w 0x0[r27],r11
ram:0003a54c  and r11,r10
ram:0003a54e  cmp r0,r10
ram:0003a550  bne 0x0003a556
ram:0003a552  jr 0x0003a69c
ram:0003a556  LAB_ram_0003a556: mov r29,r10
ram:0003a558  shl 0x5,r10
ram:0003a55a  mov r10,r11
ram:0003a55c  mov 0x10866e4,r16
ram:0003a562  mov r11,r17
ram:0003a564  add r16,r17
ram:0003a566  ld.w 0x4[r17],r26
ram:0003a56a  mov r29,r14
ram:0003a56c  shl 0x5,r14
ram:0003a56e  mov r14,r15
ram:0003a570  mov 0x10866e4,r12
ram:0003a576  mov r15,r13
ram:0003a578  add r12,r13
ram:0003a57a  ld.w 0x4[r13],r6
ram:0003a57e  mov r29,r10
ram:0003a580  shl 0x5,r10
ram:0003a582  mov r10,r11
ram:0003a584  mov 0x10866e4,r16
ram:0003a58a  mov r11,r17
ram:0003a58c  add r16,r17
ram:0003a58e  movea 0x9,r17,r7
ram:0003a592  mov r29,r14
ram:0003a594  shl 0x5,r14
ram:0003a596  mov r14,r15
ram:0003a598  mov 0x10866e4,r12
ram:0003a59e  mov r15,r13
ram:0003a5a0  add r12,r13
ram:0003a5a2  ld.bu 0x8[r13],r11
ram:0003a5a6  mov r11,r8
ram:0003a5a8  mov 0x3a5b0,lp
ram:0003a5ae  jmp [r28]
ram:0003a5b0  jarl 0x00008a92,lp
ram:0003a5b4  zxh r10
ram:0003a5b6  mov r10,r11
ram:0003a5b8  mov 0x1,r10
ram:0003a5ba  shl r11,r10
ram:0003a5be  not r10,r12
ram:0003a5c0  mov r29,r10
ram:0003a5c2  shl 0x5,r10
ram:0003a5c4  mov 0x10866e4,r11
ram:0003a5ca  add r11,r10
ram:0003a5cc  ld.w 0x0[r10],r11
ram:0003a5d0  and r12,r11
ram:0003a5d2  st.w r11,0x0[r10]
ram:0003a5d6  br 0x0003a69c
ram:0003a5d8  LAB_ram_0003a5d8: ld.w 0x0[sp],r17
ram:0003a5dc  movhi 0x200,r0,r16
ram:0003a5e0  mov r17,r10
ram:0003a5e2  sub r16,r10
ram:0003a5e4  mov r10,r15
ram:0003a5e6  zxh r15
ram:0003a5e8  mov r15,r29
ram:0003a5ea  mov r29,r14
ram:0003a5ec  addi -0x64,r14,r0
ram:0003a5f0  bc 0x0003a69c
ram:0003a5f2  mov r29,r10
ram:0003a5f4  shl 0x5,r10
ram:0003a5f6  mov 0x10866e4,r11
ram:0003a5fc  mov r10,r28
ram:0003a5fe  add r11,r28
ram:0003a600  jarl 0x00008a92,lp
ram:0003a604  zxh r10
ram:0003a606  mov r10,r11
ram:0003a608  mov 0x1,r10
ram:0003a60a  shl r11,r10
ram:0003a60e  ld.w 0x0[r28],r11
ram:0003a612  and r11,r10
ram:0003a614  cmp r0,r10
ram:0003a616  be 0x0003a69c
ram:0003a618  mov r29,r12
ram:0003a61a  shl 0x5,r12
ram:0003a61c  mov r12,r13
ram:0003a61e  mov 0x10866e4,r10
ram:0003a624  mov r13,r11
ram:0003a626  add r10,r11
ram:0003a628  movea 0x9,r11,r18
ram:0003a62c  ld.w 0x0[r18],r28
ram:0003a630  cmp r0,r28
ram:0003a632  bne 0x0003a654
ram:0003a634  jarl 0x00008a92,lp
ram:0003a638  mov r29,r16
ram:0003a63a  shl 0x5,r16
ram:0003a63c  mov r16,r17
ram:0003a63e  mov 0x10866e4,r14
ram:0003a644  mov r17,r15
ram:0003a646  add r14,r15
ram:0003a648  ld.w 0x4[r15],r6
ram:0003a64c  mov r10,r7
ram:0003a64e  jarl 0x0003a25c,lp
ram:0003a652  br 0x0003a676
ram:0003a654  LAB_ram_0003a654: jarl 0x00008a92,lp
ram:0003a658  mov r10,r14
ram:0003a65a  mov r29,r12
ram:0003a65c  shl 0x5,r12
ram:0003a65e  mov r12,r13
ram:0003a660  mov 0x10866e4,r10
ram:0003a666  mov r13,r11
ram:0003a668  add r10,r11
ram:0003a66a  ld.w 0x4[r11],r6
ram:0003a66e  mov r28,r7
ram:0003a670  mov r14,r8
ram:0003a672  jarl 0x0003a03c,lp
ram:0003a676  LAB_ram_0003a676: jarl 0x00008a92,lp
ram:0003a67a  zxh r10
ram:0003a67c  mov r10,r11
ram:0003a67e  mov 0x1,r10
ram:0003a680  shl r11,r10
ram:0003a684  not r10,r12
ram:0003a686  mov r29,r10
ram:0003a688  shl 0x5,r10
ram:0003a68a  mov 0x10866e4,r11
ram:0003a690  add r11,r10
ram:0003a692  ld.w 0x0[r10],r11
ram:0003a696  and r12,r11
ram:0003a698  st.w r11,0x0[r10]
ram:0003a69c  LAB_ram_0003a69c: mov r26,r6
ram:0003a69e  jarl 0x0003a94e,lp
ram:0003a6a2  jr 0x0003a4b8
ram:0003a6a6  LAB_ram_0003a6a6: st.w r0,0x4[sp]
ram:0003a6aa  movea 0x110,r0,r26
ram:0003a6ae  jarl 0x00008a92,lp
ram:0003a6b2  sxh r10
ram:0003a6b4  mulhi 0x144,r10,r10
ram:0003a6b8  mov 0x1087364,r11
ram:0003a6be  add r11,r10
ram:0003a6c0  ld.w 0x0[r10],r27
ram:0003a6c4  br 0x0003a798
ram:0003a6c6  LAB_ram_0003a6c6: mov 0x0,r29
ram:0003a6c8  LAB_ram_0003a6c8: jarl 0x00008a92,lp
ram:0003a6cc  sxh r10
ram:0003a6ce  mulhi 0x144,r10,r10
ram:0003a6d2  mov 0x1087364,r11
ram:0003a6d8  add r11,r10
ram:0003a6da  mov r29,r11
ram:0003a6dc  shl 0x2,r11
ram:0003a6de  movea 0xf4,r10,r12
ram:0003a6e2  mov r11,r10
ram:0003a6e4  add r12,r10
ram:0003a6e6  ld.w 0x4[sp],r11
ram:0003a6ea  ld.w 0x0[r10],r10
ram:0003a6ee  cmp r11,r10
ram:0003a6f0  bne 0x0003a78e
ram:0003a6f2  jarl 0x00008a92,lp
ram:0003a6f6  sxh r10
ram:0003a6f8  mulhi 0x144,r10,r10
ram:0003a6fc  mov 0x1087364,r11
ram:0003a702  add r11,r10
ram:0003a704  mov r29,r11
ram:0003a706  shl 0x2,r11
ram:0003a708  movea 0x11c,r10,r12
ram:0003a70c  mov r11,r10
ram:0003a70e  add r12,r10
ram:0003a710  ld.w 0x0[r10],r28
ram:0003a714  cmp 0x3,r28
ram:0003a716  bnh 0x0003a756
ram:0003a718  addi -0x18,r28,r0
ram:0003a71c  bc 0x0003a756
ram:0003a71e  mov 0x3,r26
ram:0003a720  jarl 0x00008a92,lp
ram:0003a724  sxh r10
ram:0003a726  mulhi 0x144,r10,r10
ram:0003a72a  mov 0x1087364,r11
ram:0003a730  add r11,r10
ram:0003a732  mov r29,r11
ram:0003a734  shl 0x2,r11
ram:0003a736  movea 0xf4,r10,r12
ram:0003a73a  mov r11,r10
ram:0003a73c  add r12,r10
ram:0003a73e  ld.w 0x0[r10],r10
ram:0003a742  movea 0x14,r10,r10
ram:0003a746  mov r10,r7
ram:0003a748  mov 0x3,r6
ram:0003a74a  mov 0x4,r8
ram:0003a74c  mov 0x3a754,lp
ram:0003a752  jmp [r27]
ram:0003a754  br 0x0003a78e
ram:0003a756  LAB_ram_0003a756: mov r28,r26
ram:0003a758  jarl 0x00008a92,lp
ram:0003a75c  sxh r10
ram:0003a75e  mulhi 0x144,r10,r10
ram:0003a762  mov 0x1087364,r11
ram:0003a768  add r11,r10
ram:0003a76a  mov r29,r11
ram:0003a76c  shl 0x2,r11
ram:0003a76e  movea 0xf4,r10,r12
ram:0003a772  mov r11,r10
ram:0003a774  add r12,r10
ram:0003a776  ld.w 0x0[r10],r10
ram:0003a77a  movea 0x14,r10,r10
ram:0003a77e  mov r28,r17
ram:0003a780  mov r17,r6
ram:0003a782  mov r10,r7
ram:0003a784  mov 0x4,r8
ram:0003a786  mov 0x3a78e,lp
ram:0003a78c  jmp [r27]
ram:0003a78e  LAB_ram_0003a78e: add 0x1,r29
ram:0003a790  zxh r29
ram:0003a792  mov r29,r16
ram:0003a794  cmp 0xa,r16
ram:0003a796  bc 0x0003a6c8
ram:0003a798  LAB_ram_0003a798: jarl 0x00008a92,lp
ram:0003a79c  mov r10,r6
ram:0003a79e  movea 0x4,sp,r7
ram:0003a7a2  jarl 0x00038046,lp
ram:0003a7a6  cmp 0x2,r10
ram:0003a7a8  bne 0x0003a7ac
ram:0003a7aa  br 0x0003a7b0
ram:0003a7ac  LAB_ram_0003a7ac: cmp 0x3,r10
ram:0003a7ae  bne 0x0003a6c6
ram:0003a7b0  LAB_ram_0003a7b0: mov r26,r6
ram:0003a7b2  jarl 0x0003ab56,lp
ram:0003a7b6  jr 0x0003a4b8
*/
