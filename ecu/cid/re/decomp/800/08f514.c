// CFuBase_HandleBaseMessage @ ram:0008f514  (420 bytes)

/* 0x26 key, 0x4E display event, 0x5F data exchange, 0x70 display owner, 0xFC timeout, others to
   method 14 */

void CFuBase_HandleBaseMessage(int param_1,uint param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iStack_10;
  
  if (param_2 < 0x5f) {
    if (param_2 == 0x26) {
      (**(code **)(*(int *)(param_1 + 0x70) + 0x34))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x30) + param_1,*(undefined1 *)(param_3 + 1),
                 param_3[2]);
      return;
    }
    if (param_2 == 0x4e) {
      CFuBase_OnDisplayEvent(param_1,param_3);
      return;
    }
  }
  else {
    if (param_2 == 0x5f) {
      CFuBase_ProcessDataExchange(param_1,*param_3);
      return;
    }
    if (param_2 == 0x70) {
      *(undefined1 *)(param_1 + 0x55) = *(undefined1 *)((int)param_3 + 1);
      CFuBase_SetDisplayOwner
                (param_1,*(char *)(param_1 + 0x58) == *(char *)((int)param_3 + 1),
                 *(char *)(param_1 + 0x58) == *(char *)(param_3 + 1),
                 *(undefined1 *)((int)param_3 + 3),*(undefined1 *)((int)param_3 + 6));
      return;
    }
    if (param_2 == 0xfc) {
      if ((*(char *)(param_1 + 0x51) != '\0') && (*(char *)(param_1 + 0x50) != '\0')) {
        uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar1,8);
        log_printf("HandleBaseMessage: Timeout alarm for pending dex request. Retries left: %d",
                   *(undefined1 *)(param_1 + 0x51));
        *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + -1;
        iStack_10 = param_1 + 0x1c;
        cs_call_subscribers(0x5f,&iStack_10,4);
        uVar1 = os_current_task();
        alarm_set(0xfc,400,uVar1);
        return;
      }
      if (*(char *)(param_1 + 0x50) == '\0') {
        return;
      }
      *(undefined1 *)(param_1 + 0x50) = 0;
      (**(code **)(*(int *)(param_1 + 0x70) + 0x54))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x50) + param_1);
      return;
    }
  }
  (**(code **)(*(int *)(param_1 + 0x70) + 0x7c))
            (*(short *)(*(int *)(param_1 + 0x70) + 0x78) + param_1,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:0008f514  addi -0x14,sp,sp
ram:0008f518  st.w lp,0x10[sp]
ram:0008f51c  st.w r28,0xc[sp]
ram:0008f520  st.w r29,0x8[sp]
ram:0008f524  mov r6,r29
ram:0008f526  mov r7,r14
ram:0008f528  mov r8,r28
ram:0008f52a  mov r9,r13
ram:0008f52c  zxh r13
ram:0008f52e  mov r14,r10
ram:0008f530  movea 0x5f,r0,r18
ram:0008f534  cmp r18,r10
ram:0008f536  bnc 0x0008f54e
ram:0008f538  movea 0x26,r0,r18
ram:0008f53c  cmp r18,r10
ram:0008f53e  be 0x0008f5b8
ram:0008f540  movea 0x4e,r0,r18
ram:0008f544  cmp r18,r10
ram:0008f546  be 0x0008f54c
ram:0008f548  jr 0x0008f680
ram:0008f54c  LAB_ram_0008f54c: br 0x0008f56a
ram:0008f54e  LAB_ram_0008f54e: movea 0x5f,r0,r18
ram:0008f552  cmp r18,r10
ram:0008f554  be 0x0008f5e2
ram:0008f556  movea 0x70,r0,r18
ram:0008f55a  cmp r18,r10
ram:0008f55c  be 0x0008f576
ram:0008f55e  movea 0xfc,r0,r18
ram:0008f562  cmp r18,r10
ram:0008f564  be 0x0008f5f0
ram:0008f566  jr 0x0008f680
ram:0008f56a  LAB_ram_0008f56a: mov r29,r6
ram:0008f56c  mov r28,r7
ram:0008f56e  jarl 0x0008ea70,lp
ram:0008f572  jr 0x0008f6a6
ram:0008f576  LAB_ram_0008f576: ld.bu 0x1[r28],r17
ram:0008f57a  st.b r17,0x55[r29]
ram:0008f57e  mov r29,r6
ram:0008f580  ld.bu 0x58[r29],r16
ram:0008f584  ld.bu 0x1[r28],r15
ram:0008f588  cmp r15,r16
ram:0008f58a  setfe r10
ram:0008f58e  mov r10,r14
ram:0008f590  mov r14,r7
ram:0008f592  ld.bu 0x58[r29],r13
ram:0008f596  ld.bu 0x4[r28],r12
ram:0008f59a  cmp r12,r13
ram:0008f59c  setfe r10
ram:0008f5a0  mov r10,r11
ram:0008f5a2  mov r11,r8
ram:0008f5a4  ld.bu 0x3[r28],r10
ram:0008f5a8  mov r10,r9
ram:0008f5aa  ld.bu 0x6[r28],r17
ram:0008f5ae  st.w r17,0x0[sp]
ram:0008f5b2  jarl 0x0008f3ca,lp
ram:0008f5b6  br 0x0008f6a6
ram:0008f5b8  LAB_ram_0008f5b8: ld.w 0x70[r29],r12
ram:0008f5bc  addi 0x30,r12,r12
ram:0008f5c0  ld.h 0x0[r12],r15
ram:0008f5c4  mov r15,r16
ram:0008f5c6  add r29,r16
ram:0008f5c8  mov r16,r6
ram:0008f5ca  ld.bu 0x4[r28],r14
ram:0008f5ce  mov r14,r7
ram:0008f5d0  ld.w 0x8[r28],r8
ram:0008f5d4  ld.w 0x4[r12],r13
ram:0008f5d8  mov 0x8f5e0,lp
ram:0008f5de  jmp [r13]
ram:0008f5e0  br 0x0008f6a6
ram:0008f5e2  LAB_ram_0008f5e2: ld.w 0x0[r28],r10
ram:0008f5e6  mov r29,r6
ram:0008f5e8  mov r10,r7
ram:0008f5ea  jarl 0x0008f010,lp
ram:0008f5ee  br 0x0008f6a6
ram:0008f5f0  LAB_ram_0008f5f0: ld.bu 0x51[r29],r12
ram:0008f5f4  cmp r0,r12
ram:0008f5f6  bnh 0x0008f654
ram:0008f5f8  ld.bu 0x50[r29],r11
ram:0008f5fc  cmp r0,r11
ram:0008f5fe  be 0x0008f654
ram:0008f600  ld.w 0x5c[r29],r6
ram:0008f604  jarl 0x0002e12e,lp
ram:0008f608  mov r10,r6
ram:0008f60a  mov 0x8,r7
ram:0008f60c  jarl 0x0002e1c2,lp
ram:0008f610  ld.bu 0x51[r29],r10
ram:0008f614  mov r10,r7
ram:0008f616  mov 0xd4768,r6
ram:0008f61c  jarl 0x0002e21e,lp
ram:0008f620  ld.bu 0x51[r29],r17
ram:0008f624  add -0x1,r17
ram:0008f626  st.b r17,0x51[r29]
ram:0008f62a  movea 0x1c,r29,r16
ram:0008f62e  st.w r16,0x4[sp]
ram:0008f632  movea 0x4,sp,r7
ram:0008f636  movea 0x5f,r0,r6
ram:0008f63a  mov 0x4,r8
ram:0008f63c  jarl 0x00039a90,lp
ram:0008f640  jarl 0x00008a92,lp
ram:0008f644  mov r10,r8
ram:0008f646  movea 0xfc,r0,r6
ram:0008f64a  movea 0x190,r0,r7
ram:0008f64e  jarl 0x0003a01e,lp
ram:0008f652  br 0x0008f6a6
ram:0008f654  LAB_ram_0008f654: ld.bu 0x50[r29],r15
ram:0008f658  cmp r0,r15
ram:0008f65a  be 0x0008f6a6
ram:0008f65c  st.b r0,0x50[r29]
ram:0008f660  ld.w 0x70[r29],r10
ram:0008f664  addi 0x50,r10,r10
ram:0008f668  ld.h 0x0[r10],r13
ram:0008f66c  mov r13,r14
ram:0008f66e  add r29,r14
ram:0008f670  mov r14,r6
ram:0008f672  ld.w 0x4[r10],r12
ram:0008f676  mov 0x8f67e,lp
ram:0008f67c  jmp [r12]
ram:0008f67e  br 0x0008f6a6
ram:0008f680  LAB_ram_0008f680: ld.w 0x70[r29],r12
ram:0008f684  addi 0x78,r12,r12
ram:0008f688  ld.h 0x0[r12],r10
ram:0008f68c  mov r10,r11
ram:0008f68e  add r29,r11
ram:0008f690  mov r11,r6
ram:0008f692  mov r14,r7
ram:0008f694  mov r28,r8
ram:0008f696  mov r13,r17
ram:0008f698  mov r17,r9
ram:0008f69a  ld.w 0x4[r12],r16
ram:0008f69e  mov 0x8f6a6,lp
ram:0008f6a4  jmp [r16]
ram:0008f6a6  LAB_ram_0008f6a6: ld.w 0x10[sp],lp
ram:0008f6aa  ld.w 0x8[sp],r29
ram:0008f6ae  ld.w 0xc[sp],r28
ram:0008f6b2  addi 0x14,sp,sp
ram:0008f6b6  jmp [lp]
*/
