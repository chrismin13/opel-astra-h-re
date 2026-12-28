// CFuBase_ProcessDataExchange @ ram:0008fabe  (782 bytes)

/* Answers and repeats of the data exchange */

void CFuBase_ProcessDataExchange(int param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_18;
  int *piStack_14;
  
  bVar3 = false;
  bVar2 = false;
  cVar1 = *(char *)(*param_2 + 3);
  if (cVar1 == '\x01') {
    bVar3 = true;
    if (*(char *)(*param_2 + 5) == '\0') {
      bVar2 = true;
    }
  }
  else if (cVar1 == '\x12') {
    bVar3 = true;
    bVar2 = true;
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
  else if (cVar1 == -0x7f) {
    bVar3 = true;
    if (*(char *)(*param_2 + 6) == '\0') {
      bVar2 = true;
    }
  }
  else if ((cVar1 == -0x5c) && (bVar3 = true, *(char *)(*param_2 + 6) == '\0')) {
    bVar2 = true;
  }
  piStack_14 = param_2;
  if (bVar3) {
    if (*(char *)(param_1 + 0x50) != '\0') {
      if (bVar2) {
        *(undefined1 *)(param_1 + 0x50) = 0;
        uVar4 = os_current_task();
        alarm_cancel(0xfc,uVar4);
        (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                   *(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 3),*piStack_14 + 4
                   ,(short)piStack_14[1] + -4);
      }
      else if (*(char *)(param_1 + 0x51) == '\0') {
        uVar4 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar4,8);
        log_printf("ProcessDataExchange: Received refusal for pending dex request. No retries left, giving up."
                   ,*(undefined1 *)(param_1 + 0x51));
        *(undefined1 *)(param_1 + 0x50) = 0;
        (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                   *(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 3),*piStack_14 + 4
                   ,(short)piStack_14[1] + -4);
      }
      else {
        uVar4 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar4,8);
        log_printf("ProcessDataExchange: Received refusal for pending dex request. Retries left: %d"
                   ,*(undefined1 *)(param_1 + 0x51));
        *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + -1;
        iStack_18 = param_1 + 0x1c;
        cs_call_subscribers(0x5f,&iStack_18,4);
        uVar4 = os_current_task();
        alarm_set(0xfc,400,uVar4);
      }
    }
  }
  else {
    iVar5 = (**(code **)(*(int *)(param_1 + 0x70) + 0x3c))
                      (*(short *)(*(int *)(param_1 + 0x70) + 0x38) + param_1,
                       *(undefined1 *)(*param_2 + 1),*(undefined1 *)(*param_2 + 3),*param_2 + 4,
                       (short)param_2[1] + -4);
    if (iVar5 == 0) {
      if (cVar1 == '\0') {
        CFuBase_RefuseSetting
                  (param_1,*(undefined1 *)(*piStack_14 + 1),*(undefined1 *)(*piStack_14 + 4));
      }
      else if (cVar1 == -0x80) {
        CFuBase_RefuseFocus(param_1,*(undefined1 *)(*piStack_14 + 1),
                            CONCAT11(*(undefined1 *)(*piStack_14 + 4),
                                     *(undefined1 *)(*piStack_14 + 5)));
      }
    }
  }
  cs_call_subscribers(0x74,&piStack_14,4);
  return;
}


/* ---- disassembly ----
ram:0008fabe  addi -0x1c,sp,sp
ram:0008fac2  st.w lp,0x18[sp]
ram:0008fac6  st.w r27,0x14[sp]
ram:0008faca  st.w r28,0x10[sp]
ram:0008face  st.w r29,0xc[sp]
ram:0008fad2  mov r6,r29
ram:0008fad4  st.w r7,0x8[sp]
ram:0008fad8  mov 0x0,r9
ram:0008fada  mov 0x0,r8
ram:0008fadc  ld.w 0x8[sp],r16
ram:0008fae0  ld.w 0x0[r16],r17
ram:0008fae4  add 0x3,r17
ram:0008fae6  ld.bu 0x0[r17],r27
ram:0008faea  mov r27,r10
ram:0008faec  cmp 0x1,r10
ram:0008faee  be 0x0008fb0a
ram:0008faf0  movea 0x12,r0,r18
ram:0008faf4  cmp r18,r10
ram:0008faf6  be 0x0008fb22
ram:0008faf8  movea 0x81,r0,r18
ram:0008fafc  cmp r18,r10
ram:0008fafe  be 0x0008fb2e
ram:0008fb00  movea 0xa4,r0,r18
ram:0008fb04  cmp r18,r10
ram:0008fb06  be 0x0008fb46
ram:0008fb08  br 0x0008fb5c
ram:0008fb0a  LAB_ram_0008fb0a: mov 0x1,r9
ram:0008fb0c  ld.w 0x8[sp],r14
ram:0008fb10  ld.w 0x0[r14],r15
ram:0008fb14  add 0x5,r15
ram:0008fb16  ld.bu 0x0[r15],r13
ram:0008fb1a  cmp r0,r13
ram:0008fb1c  bne 0x0008fb5c
ram:0008fb1e  mov 0x1,r8
ram:0008fb20  br 0x0008fb5c
ram:0008fb22  LAB_ram_0008fb22: mov 0x1,r9
ram:0008fb24  mov 0x1,r8
ram:0008fb26  mov 0x1,r12
ram:0008fb28  st.b r12,0x50[r29]
ram:0008fb2c  br 0x0008fb5c
ram:0008fb2e  LAB_ram_0008fb2e: mov 0x1,r9
ram:0008fb30  ld.w 0x8[sp],r10
ram:0008fb34  ld.w 0x0[r10],r11
ram:0008fb38  add 0x6,r11
ram:0008fb3a  ld.bu 0x0[r11],r17
ram:0008fb3e  cmp r0,r17
ram:0008fb40  bne 0x0008fb5c
ram:0008fb42  mov 0x1,r8
ram:0008fb44  br 0x0008fb5c
ram:0008fb46  LAB_ram_0008fb46: mov 0x1,r9
ram:0008fb48  ld.w 0x8[sp],r15
ram:0008fb4c  ld.w 0x0[r15],r16
ram:0008fb50  add 0x6,r16
ram:0008fb52  ld.bu 0x0[r16],r14
ram:0008fb56  cmp r0,r14
ram:0008fb58  bne 0x0008fb5c
ram:0008fb5a  mov 0x1,r8
ram:0008fb5c  LAB_ram_0008fb5c: mov r9,r13
ram:0008fb5e  cmp r0,r13
ram:0008fb60  bne 0x0008fb66
ram:0008fb62  jr 0x0008fcd2
ram:0008fb66  LAB_ram_0008fb66: ld.bu 0x50[r29],r12
ram:0008fb6a  cmp r0,r12
ram:0008fb6c  bne 0x0008fb72
ram:0008fb6e  jr 0x0008fda8
ram:0008fb72  LAB_ram_0008fb72: mov r8,r11
ram:0008fb74  cmp r0,r11
ram:0008fb76  be 0x0008fbee
ram:0008fb78  st.b r0,0x50[r29]
ram:0008fb7c  jarl 0x00008a92,lp
ram:0008fb80  mov r10,r7
ram:0008fb82  movea 0xfc,r0,r6
ram:0008fb86  jarl 0x0003a25c,lp
ram:0008fb8a  ld.w 0x70[r29],r28
ram:0008fb8e  addi 0x38,r28,r28
ram:0008fb92  ld.h 0x0[r28],r17
ram:0008fb96  mov r17,r10
ram:0008fb98  add r29,r10
ram:0008fb9a  mov r10,r6
ram:0008fb9c  ld.w 0x8[sp],r15
ram:0008fba0  ld.w 0x0[r15],r16
ram:0008fba4  add 0x1,r16
ram:0008fba6  ld.bu 0x0[r16],r14
ram:0008fbaa  mov r14,r7
ram:0008fbac  ld.w 0x8[sp],r12
ram:0008fbb0  ld.w 0x0[r12],r13
ram:0008fbb4  add 0x3,r13
ram:0008fbb6  ld.bu 0x0[r13],r11
ram:0008fbba  mov r11,r8
ram:0008fbbc  ld.w 0x8[sp],r17
ram:0008fbc0  ld.w 0x0[r17],r10
ram:0008fbc4  add 0x4,r10
ram:0008fbc6  mov r10,r9
ram:0008fbc8  ld.w 0x8[sp],r16
ram:0008fbcc  ld.hu 0x4[r16],r15
ram:0008fbd0  addi -0x4,r15,r14
ram:0008fbd4  mov r14,r13
ram:0008fbd6  zxh r13
ram:0008fbd8  mov r13,r12
ram:0008fbda  st.w r12,0x0[sp]
ram:0008fbde  ld.w 0x4[r28],r11
ram:0008fbe2  mov 0x8fbea,lp
ram:0008fbe8  jmp [r11]
ram:0008fbea  jr 0x0008fda8
ram:0008fbee  LAB_ram_0008fbee: ld.bu 0x51[r29],r10
ram:0008fbf2  cmp r0,r10
ram:0008fbf4  bnh 0x0008fc4c
ram:0008fbf6  ld.w 0x5c[r29],r6
ram:0008fbfa  jarl 0x0002e140,lp
ram:0008fbfe  mov r10,r6
ram:0008fc00  mov 0x8,r7
ram:0008fc02  jarl 0x0002e1d4,lp
ram:0008fc06  ld.bu 0x51[r29],r17
ram:0008fc0a  mov r17,r7
ram:0008fc0c  mov 0xd5824,r6
ram:0008fc12  jarl 0x0002e230,lp
ram:0008fc16  ld.bu 0x51[r29],r16
ram:0008fc1a  add -0x1,r16
ram:0008fc1c  st.b r16,0x51[r29]
ram:0008fc20  movea 0x1c,r29,r15
ram:0008fc24  st.w r15,0x4[sp]
ram:0008fc28  movea 0x4,sp,r7
ram:0008fc2c  movea 0x5f,r0,r6
ram:0008fc30  mov 0x4,r8
ram:0008fc32  jarl 0x00039aae,lp
ram:0008fc36  jarl 0x00008a92,lp
ram:0008fc3a  mov r10,r8
ram:0008fc3c  movea 0xfc,r0,r6
ram:0008fc40  movea 0x190,r0,r7
ram:0008fc44  jarl 0x0003a03c,lp
ram:0008fc48  jr 0x0008fda8
ram:0008fc4c  LAB_ram_0008fc4c: ld.w 0x5c[r29],r6
ram:0008fc50  jarl 0x0002e140,lp
ram:0008fc54  mov r10,r6
ram:0008fc56  mov 0x8,r7
ram:0008fc58  jarl 0x0002e1d4,lp
ram:0008fc5c  ld.bu 0x51[r29],r14
ram:0008fc60  mov r14,r7
ram:0008fc62  mov 0xd5874,r6
ram:0008fc68  jarl 0x0002e230,lp
ram:0008fc6c  st.b r0,0x50[r29]
ram:0008fc70  ld.w 0x70[r29],r28
ram:0008fc74  addi 0x38,r28,r28
ram:0008fc78  ld.h 0x0[r28],r12
ram:0008fc7c  mov r12,r13
ram:0008fc7e  add r29,r13
ram:0008fc80  mov r13,r6
ram:0008fc82  ld.w 0x8[sp],r10
ram:0008fc86  ld.w 0x0[r10],r11
ram:0008fc8a  add 0x1,r11
ram:0008fc8c  ld.bu 0x0[r11],r17
ram:0008fc90  mov r17,r7
ram:0008fc92  ld.w 0x8[sp],r15
ram:0008fc96  ld.w 0x0[r15],r16
ram:0008fc9a  add 0x3,r16
ram:0008fc9c  ld.bu 0x0[r16],r14
ram:0008fca0  mov r14,r8
ram:0008fca2  ld.w 0x8[sp],r12
ram:0008fca6  ld.w 0x0[r12],r13
ram:0008fcaa  add 0x4,r13
ram:0008fcac  mov r13,r9
ram:0008fcae  ld.w 0x8[sp],r11
ram:0008fcb2  ld.hu 0x4[r11],r10
ram:0008fcb6  addi -0x4,r10,r17
ram:0008fcba  mov r17,r16
ram:0008fcbc  zxh r16
ram:0008fcbe  mov r16,r15
ram:0008fcc0  st.w r15,0x0[sp]
ram:0008fcc4  ld.w 0x4[r28],r14
ram:0008fcc8  mov 0x8fcd0,lp
ram:0008fcce  jmp [r14]
ram:0008fcd0  br 0x0008fda8
ram:0008fcd2  LAB_ram_0008fcd2: ld.w 0x70[r29],r28
ram:0008fcd6  addi 0x38,r28,r28
ram:0008fcda  ld.h 0x0[r28],r12
ram:0008fcde  mov r12,r13
ram:0008fce0  add r29,r13
ram:0008fce2  mov r13,r6
ram:0008fce4  ld.w 0x8[sp],r10
ram:0008fce8  ld.w 0x0[r10],r11
ram:0008fcec  add 0x1,r11
ram:0008fcee  ld.bu 0x0[r11],r17
ram:0008fcf2  mov r17,r7
ram:0008fcf4  ld.w 0x8[sp],r15
ram:0008fcf8  ld.w 0x0[r15],r16
ram:0008fcfc  add 0x3,r16
ram:0008fcfe  ld.bu 0x0[r16],r14
ram:0008fd02  mov r14,r8
ram:0008fd04  ld.w 0x8[sp],r12
ram:0008fd08  ld.w 0x0[r12],r13
ram:0008fd0c  add 0x4,r13
ram:0008fd0e  mov r13,r9
ram:0008fd10  ld.w 0x8[sp],r11
ram:0008fd14  ld.hu 0x4[r11],r10
ram:0008fd18  addi -0x4,r10,r17
ram:0008fd1c  mov r17,r16
ram:0008fd1e  zxh r16
ram:0008fd20  mov r16,r15
ram:0008fd22  st.w r15,0x0[sp]
ram:0008fd26  ld.w 0x4[r28],r14
ram:0008fd2a  mov 0x8fd32,lp
ram:0008fd30  jmp [r14]
ram:0008fd32  cmp r0,r10
ram:0008fd34  bne 0x0008fda8
ram:0008fd36  mov r27,r10
ram:0008fd38  cmp r0,r10
ram:0008fd3a  be 0x0008fd82
ram:0008fd3c  movea 0x80,r0,r18
ram:0008fd40  cmp r18,r10
ram:0008fd42  bne 0x0008fda8
ram:0008fd44  ld.w 0x8[sp],r12
ram:0008fd48  ld.w 0x0[r12],r13
ram:0008fd4c  add 0x4,r13
ram:0008fd4e  ld.bu 0x0[r13],r11
ram:0008fd52  mov r11,r10
ram:0008fd54  shl 0x8,r10
ram:0008fd56  ld.w 0x8[sp],r16
ram:0008fd5a  ld.w 0x0[r16],r17
ram:0008fd5e  add 0x5,r17
ram:0008fd60  ld.bu 0x0[r17],r15
ram:0008fd64  mov r15,r11
ram:0008fd66  or r10,r11
ram:0008fd68  mov r29,r6
ram:0008fd6a  ld.w 0x8[sp],r13
ram:0008fd6e  ld.w 0x0[r13],r14
ram:0008fd72  add 0x1,r14
ram:0008fd74  ld.bu 0x0[r14],r12
ram:0008fd78  mov r12,r7
ram:0008fd7a  mov r11,r8
ram:0008fd7c  jarl 0x0008ec58,lp
ram:0008fd80  br 0x0008fda8
ram:0008fd82  LAB_ram_0008fd82: ld.w 0x8[sp],r10
ram:0008fd86  ld.w 0x0[r10],r11
ram:0008fd8a  add 0x4,r11
ram:0008fd8c  ld.bu 0x0[r11],r10
ram:0008fd90  mov r29,r6
ram:0008fd92  ld.w 0x8[sp],r16
ram:0008fd96  ld.w 0x0[r16],r17
ram:0008fd9a  add 0x1,r17
ram:0008fd9c  ld.bu 0x0[r17],r15
ram:0008fda0  mov r15,r7
ram:0008fda2  mov r10,r8
ram:0008fda4  jarl 0x0008ed16,lp
ram:0008fda8  LAB_ram_0008fda8: movea 0x8,sp,r7
ram:0008fdac  movea 0x74,r0,r6
ram:0008fdb0  mov 0x4,r8
ram:0008fdb2  jarl 0x00039aae,lp
ram:0008fdb6  ld.w 0x18[sp],lp
ram:0008fdba  ld.w 0xc[sp],r29
ram:0008fdbe  ld.w 0x10[sp],r28
ram:0008fdc2  ld.w 0x14[sp],r27
ram:0008fdc6  addi 0x1c,sp,sp
ram:0008fdca  jmp [lp]
*/
