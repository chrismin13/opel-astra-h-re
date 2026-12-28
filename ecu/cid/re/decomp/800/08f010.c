// CFuBase_ProcessDataExchange @ ram:0008f010  (782 bytes)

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
ram:0008f010  addi -0x1c,sp,sp
ram:0008f014  st.w lp,0x18[sp]
ram:0008f018  st.w r27,0x14[sp]
ram:0008f01c  st.w r28,0x10[sp]
ram:0008f020  st.w r29,0xc[sp]
ram:0008f024  mov r6,r29
ram:0008f026  st.w r7,0x8[sp]
ram:0008f02a  mov 0x0,r9
ram:0008f02c  mov 0x0,r8
ram:0008f02e  ld.w 0x8[sp],r16
ram:0008f032  ld.w 0x0[r16],r17
ram:0008f036  add 0x3,r17
ram:0008f038  ld.bu 0x0[r17],r27
ram:0008f03c  mov r27,r10
ram:0008f03e  cmp 0x1,r10
ram:0008f040  be 0x0008f05c
ram:0008f042  movea 0x12,r0,r18
ram:0008f046  cmp r18,r10
ram:0008f048  be 0x0008f074
ram:0008f04a  movea 0x81,r0,r18
ram:0008f04e  cmp r18,r10
ram:0008f050  be 0x0008f080
ram:0008f052  movea 0xa4,r0,r18
ram:0008f056  cmp r18,r10
ram:0008f058  be 0x0008f098
ram:0008f05a  br 0x0008f0ae
ram:0008f05c  LAB_ram_0008f05c: mov 0x1,r9
ram:0008f05e  ld.w 0x8[sp],r14
ram:0008f062  ld.w 0x0[r14],r15
ram:0008f066  add 0x5,r15
ram:0008f068  ld.bu 0x0[r15],r13
ram:0008f06c  cmp r0,r13
ram:0008f06e  bne 0x0008f0ae
ram:0008f070  mov 0x1,r8
ram:0008f072  br 0x0008f0ae
ram:0008f074  LAB_ram_0008f074: mov 0x1,r9
ram:0008f076  mov 0x1,r8
ram:0008f078  mov 0x1,r12
ram:0008f07a  st.b r12,0x50[r29]
ram:0008f07e  br 0x0008f0ae
ram:0008f080  LAB_ram_0008f080: mov 0x1,r9
ram:0008f082  ld.w 0x8[sp],r10
ram:0008f086  ld.w 0x0[r10],r11
ram:0008f08a  add 0x6,r11
ram:0008f08c  ld.bu 0x0[r11],r17
ram:0008f090  cmp r0,r17
ram:0008f092  bne 0x0008f0ae
ram:0008f094  mov 0x1,r8
ram:0008f096  br 0x0008f0ae
ram:0008f098  LAB_ram_0008f098: mov 0x1,r9
ram:0008f09a  ld.w 0x8[sp],r15
ram:0008f09e  ld.w 0x0[r15],r16
ram:0008f0a2  add 0x6,r16
ram:0008f0a4  ld.bu 0x0[r16],r14
ram:0008f0a8  cmp r0,r14
ram:0008f0aa  bne 0x0008f0ae
ram:0008f0ac  mov 0x1,r8
ram:0008f0ae  LAB_ram_0008f0ae: mov r9,r13
ram:0008f0b0  cmp r0,r13
ram:0008f0b2  bne 0x0008f0b8
ram:0008f0b4  jr 0x0008f224
ram:0008f0b8  LAB_ram_0008f0b8: ld.bu 0x50[r29],r12
ram:0008f0bc  cmp r0,r12
ram:0008f0be  bne 0x0008f0c4
ram:0008f0c0  jr 0x0008f2fa
ram:0008f0c4  LAB_ram_0008f0c4: mov r8,r11
ram:0008f0c6  cmp r0,r11
ram:0008f0c8  be 0x0008f140
ram:0008f0ca  st.b r0,0x50[r29]
ram:0008f0ce  jarl 0x00008a92,lp
ram:0008f0d2  mov r10,r7
ram:0008f0d4  movea 0xfc,r0,r6
ram:0008f0d8  jarl 0x0003a23e,lp
ram:0008f0dc  ld.w 0x70[r29],r28
ram:0008f0e0  addi 0x38,r28,r28
ram:0008f0e4  ld.h 0x0[r28],r17
ram:0008f0e8  mov r17,r10
ram:0008f0ea  add r29,r10
ram:0008f0ec  mov r10,r6
ram:0008f0ee  ld.w 0x8[sp],r15
ram:0008f0f2  ld.w 0x0[r15],r16
ram:0008f0f6  add 0x1,r16
ram:0008f0f8  ld.bu 0x0[r16],r14
ram:0008f0fc  mov r14,r7
ram:0008f0fe  ld.w 0x8[sp],r12
ram:0008f102  ld.w 0x0[r12],r13
ram:0008f106  add 0x3,r13
ram:0008f108  ld.bu 0x0[r13],r11
ram:0008f10c  mov r11,r8
ram:0008f10e  ld.w 0x8[sp],r17
ram:0008f112  ld.w 0x0[r17],r10
ram:0008f116  add 0x4,r10
ram:0008f118  mov r10,r9
ram:0008f11a  ld.w 0x8[sp],r16
ram:0008f11e  ld.hu 0x4[r16],r15
ram:0008f122  addi -0x4,r15,r14
ram:0008f126  mov r14,r13
ram:0008f128  zxh r13
ram:0008f12a  mov r13,r12
ram:0008f12c  st.w r12,0x0[sp]
ram:0008f130  ld.w 0x4[r28],r11
ram:0008f134  mov 0x8f13c,lp
ram:0008f13a  jmp [r11]
ram:0008f13c  jr 0x0008f2fa
ram:0008f140  LAB_ram_0008f140: ld.bu 0x51[r29],r10
ram:0008f144  cmp r0,r10
ram:0008f146  bnh 0x0008f19e
ram:0008f148  ld.w 0x5c[r29],r6
ram:0008f14c  jarl 0x0002e12e,lp
ram:0008f150  mov r10,r6
ram:0008f152  mov 0x8,r7
ram:0008f154  jarl 0x0002e1c2,lp
ram:0008f158  ld.bu 0x51[r29],r17
ram:0008f15c  mov r17,r7
ram:0008f15e  mov 0xd4694,r6
ram:0008f164  jarl 0x0002e21e,lp
ram:0008f168  ld.bu 0x51[r29],r16
ram:0008f16c  add -0x1,r16
ram:0008f16e  st.b r16,0x51[r29]
ram:0008f172  movea 0x1c,r29,r15
ram:0008f176  st.w r15,0x4[sp]
ram:0008f17a  movea 0x4,sp,r7
ram:0008f17e  movea 0x5f,r0,r6
ram:0008f182  mov 0x4,r8
ram:0008f184  jarl 0x00039a90,lp
ram:0008f188  jarl 0x00008a92,lp
ram:0008f18c  mov r10,r8
ram:0008f18e  movea 0xfc,r0,r6
ram:0008f192  movea 0x190,r0,r7
ram:0008f196  jarl 0x0003a01e,lp
ram:0008f19a  jr 0x0008f2fa
ram:0008f19e  LAB_ram_0008f19e: ld.w 0x5c[r29],r6
ram:0008f1a2  jarl 0x0002e12e,lp
ram:0008f1a6  mov r10,r6
ram:0008f1a8  mov 0x8,r7
ram:0008f1aa  jarl 0x0002e1c2,lp
ram:0008f1ae  ld.bu 0x51[r29],r14
ram:0008f1b2  mov r14,r7
ram:0008f1b4  mov 0xd46e4,r6
ram:0008f1ba  jarl 0x0002e21e,lp
ram:0008f1be  st.b r0,0x50[r29]
ram:0008f1c2  ld.w 0x70[r29],r28
ram:0008f1c6  addi 0x38,r28,r28
ram:0008f1ca  ld.h 0x0[r28],r12
ram:0008f1ce  mov r12,r13
ram:0008f1d0  add r29,r13
ram:0008f1d2  mov r13,r6
ram:0008f1d4  ld.w 0x8[sp],r10
ram:0008f1d8  ld.w 0x0[r10],r11
ram:0008f1dc  add 0x1,r11
ram:0008f1de  ld.bu 0x0[r11],r17
ram:0008f1e2  mov r17,r7
ram:0008f1e4  ld.w 0x8[sp],r15
ram:0008f1e8  ld.w 0x0[r15],r16
ram:0008f1ec  add 0x3,r16
ram:0008f1ee  ld.bu 0x0[r16],r14
ram:0008f1f2  mov r14,r8
ram:0008f1f4  ld.w 0x8[sp],r12
ram:0008f1f8  ld.w 0x0[r12],r13
ram:0008f1fc  add 0x4,r13
ram:0008f1fe  mov r13,r9
ram:0008f200  ld.w 0x8[sp],r11
ram:0008f204  ld.hu 0x4[r11],r10
ram:0008f208  addi -0x4,r10,r17
ram:0008f20c  mov r17,r16
ram:0008f20e  zxh r16
ram:0008f210  mov r16,r15
ram:0008f212  st.w r15,0x0[sp]
ram:0008f216  ld.w 0x4[r28],r14
ram:0008f21a  mov 0x8f222,lp
ram:0008f220  jmp [r14]
ram:0008f222  br 0x0008f2fa
ram:0008f224  LAB_ram_0008f224: ld.w 0x70[r29],r28
ram:0008f228  addi 0x38,r28,r28
ram:0008f22c  ld.h 0x0[r28],r12
ram:0008f230  mov r12,r13
ram:0008f232  add r29,r13
ram:0008f234  mov r13,r6
ram:0008f236  ld.w 0x8[sp],r10
ram:0008f23a  ld.w 0x0[r10],r11
ram:0008f23e  add 0x1,r11
ram:0008f240  ld.bu 0x0[r11],r17
ram:0008f244  mov r17,r7
ram:0008f246  ld.w 0x8[sp],r15
ram:0008f24a  ld.w 0x0[r15],r16
ram:0008f24e  add 0x3,r16
ram:0008f250  ld.bu 0x0[r16],r14
ram:0008f254  mov r14,r8
ram:0008f256  ld.w 0x8[sp],r12
ram:0008f25a  ld.w 0x0[r12],r13
ram:0008f25e  add 0x4,r13
ram:0008f260  mov r13,r9
ram:0008f262  ld.w 0x8[sp],r11
ram:0008f266  ld.hu 0x4[r11],r10
ram:0008f26a  addi -0x4,r10,r17
ram:0008f26e  mov r17,r16
ram:0008f270  zxh r16
ram:0008f272  mov r16,r15
ram:0008f274  st.w r15,0x0[sp]
ram:0008f278  ld.w 0x4[r28],r14
ram:0008f27c  mov 0x8f284,lp
ram:0008f282  jmp [r14]
ram:0008f284  cmp r0,r10
ram:0008f286  bne 0x0008f2fa
ram:0008f288  mov r27,r10
ram:0008f28a  cmp r0,r10
ram:0008f28c  be 0x0008f2d4
ram:0008f28e  movea 0x80,r0,r18
ram:0008f292  cmp r18,r10
ram:0008f294  bne 0x0008f2fa
ram:0008f296  ld.w 0x8[sp],r12
ram:0008f29a  ld.w 0x0[r12],r13
ram:0008f29e  add 0x4,r13
ram:0008f2a0  ld.bu 0x0[r13],r11
ram:0008f2a4  mov r11,r10
ram:0008f2a6  shl 0x8,r10
ram:0008f2a8  ld.w 0x8[sp],r16
ram:0008f2ac  ld.w 0x0[r16],r17
ram:0008f2b0  add 0x5,r17
ram:0008f2b2  ld.bu 0x0[r17],r15
ram:0008f2b6  mov r15,r11
ram:0008f2b8  or r10,r11
ram:0008f2ba  mov r29,r6
ram:0008f2bc  ld.w 0x8[sp],r13
ram:0008f2c0  ld.w 0x0[r13],r14
ram:0008f2c4  add 0x1,r14
ram:0008f2c6  ld.bu 0x0[r14],r12
ram:0008f2ca  mov r12,r7
ram:0008f2cc  mov r11,r8
ram:0008f2ce  jarl 0x0008e1aa,lp
ram:0008f2d2  br 0x0008f2fa
ram:0008f2d4  LAB_ram_0008f2d4: ld.w 0x8[sp],r10
ram:0008f2d8  ld.w 0x0[r10],r11
ram:0008f2dc  add 0x4,r11
ram:0008f2de  ld.bu 0x0[r11],r10
ram:0008f2e2  mov r29,r6
ram:0008f2e4  ld.w 0x8[sp],r16
ram:0008f2e8  ld.w 0x0[r16],r17
ram:0008f2ec  add 0x1,r17
ram:0008f2ee  ld.bu 0x0[r17],r15
ram:0008f2f2  mov r15,r7
ram:0008f2f4  mov r10,r8
ram:0008f2f6  jarl 0x0008e268,lp
ram:0008f2fa  LAB_ram_0008f2fa: movea 0x8,sp,r7
ram:0008f2fe  movea 0x74,r0,r6
ram:0008f302  mov 0x4,r8
ram:0008f304  jarl 0x00039a90,lp
ram:0008f308  ld.w 0x18[sp],lp
ram:0008f30c  ld.w 0xc[sp],r29
ram:0008f310  ld.w 0x10[sp],r28
ram:0008f314  ld.w 0x14[sp],r27
ram:0008f318  addi 0x1c,sp,sp
ram:0008f31c  jmp [lp]
*/
