// CFuBase_RequestDataExchange @ ram:0008e30a  (474 bytes)

/* Sends data to another function unit, waits 400 ms, 3 repeats, up to 6 bytes */

undefined4
CFuBase_RequestDataExchange(undefined4 *param_1,undefined4 param_2,int param_3,ushort param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *local_18;
  
  uVar4 = 0;
  bVar1 = false;
  if (param_4 + 4 < 0xb) {
    if ((((param_3 == 1) || (param_3 == 0x12)) || (param_3 == 0x81)) ||
       ((param_3 == 0xa2 || (param_3 == 0xa4)))) {
      local_18 = param_1 + 0xf;
    }
    else {
      local_18 = param_1 + 7;
      bVar1 = true;
    }
    if ((*(char *)(param_1 + 0x14) == '\0') || (!bVar1)) {
      *param_1 = param_2;
      param_1[1] = param_3;
      *(ushort *)(param_1 + 2) = param_4;
      param_1[3] = *local_18 + 4;
      iVar2 = (**(code **)(param_1[0x1c] + 0x44))
                        ((undefined1 *)((int)*(short *)(param_1[0x1c] + 0x40) + (int)param_1),
                         param_1);
      if (iVar2 == 0) {
        uVar3 = log_get_module(param_1[0x17]);
        log_begin_module(uVar3,1);
        log_printf("RequestDataExchange: OnPreSendDataExchange failed");
      }
      else {
        uVar4 = 1;
        *(short *)(local_18 + 1) = *(short *)(param_1 + 2) + 4;
        *(undefined1 *)*local_18 = 0x46;
        *(undefined1 *)(*local_18 + 1) = *(undefined1 *)(param_1 + 0x16);
        *(undefined1 *)(*local_18 + 2) = *(undefined1 *)param_1;
        *(undefined1 *)(*local_18 + 3) = *(undefined1 *)(param_1 + 1);
        cs_call_subscribers(0x5f,&local_18,4);
        if (bVar1) {
          *(undefined1 *)((int)param_1 + 0x51) = 3;
          *(undefined1 *)(param_1 + 0x14) = 1;
          uVar3 = os_current_task();
          alarm_set(0xfc,400,uVar3);
        }
        (**(code **)(param_1[0x1c] + 0x4c))
                  ((undefined1 *)((int)*(short *)(param_1[0x1c] + 0x48) + (int)param_1),param_1);
      }
    }
    else {
      uVar3 = log_get_module(param_1[0x17]);
      log_begin_module(uVar3,1);
      log_printf("RequestDataExchange: Dropped request FU data exchange due to pending message");
    }
  }
  else {
    uVar3 = log_get_module(param_1[0x17]);
    log_begin_module(uVar3,1);
    log_printf("RequestDataExchange: Requested buffer size %d too large",(uint)param_4);
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0008e30a  addi -0x18,sp,sp
ram:0008e30e  st.w lp,0x14[sp]
ram:0008e312  st.w r26,0x10[sp]
ram:0008e316  st.w r27,0xc[sp]
ram:0008e31a  st.w r28,0x8[sp]
ram:0008e31e  st.w r29,0x4[sp]
ram:0008e322  mov r6,r29
ram:0008e324  mov r7,r10
ram:0008e326  mov r9,r28
ram:0008e328  zxh r28
ram:0008e32a  mov 0x0,r26
ram:0008e32c  mov 0x0,r27
ram:0008e32e  mov r28,r17
ram:0008e330  addi 0x4,r17,r16
ram:0008e334  cmp 0xa,r16
ram:0008e336  ble 0x0008e33c
ram:0008e338  jr 0x0008e4a4
ram:0008e33c  LAB_ram_0008e33c: cmp 0x1,r8
ram:0008e33e  be 0x0008e358
ram:0008e340  addi -0x12,r8,r0
ram:0008e344  be 0x0008e358
ram:0008e346  addi -0x81,r8,r0
ram:0008e34a  be 0x0008e358
ram:0008e34c  addi -0xa2,r8,r0
ram:0008e350  be 0x0008e358
ram:0008e352  addi -0xa4,r8,r0
ram:0008e356  bne 0x0008e362
ram:0008e358  LAB_ram_0008e358: movea 0x3c,r29,r15
ram:0008e35c  st.w r15,0x0[sp]
ram:0008e360  br 0x0008e36c
ram:0008e362  LAB_ram_0008e362: movea 0x1c,r29,r14
ram:0008e366  st.w r14,0x0[sp]
ram:0008e36a  mov 0x1,r27
ram:0008e36c  LAB_ram_0008e36c: ld.bu 0x50[r29],r13
ram:0008e370  cmp r0,r13
ram:0008e372  be 0x0008e37e
ram:0008e374  mov r27,r12
ram:0008e376  cmp r0,r12
ram:0008e378  be 0x0008e37e
ram:0008e37a  jr 0x0008e488
ram:0008e37e  LAB_ram_0008e37e: st.w r10,0x0[r29]
ram:0008e382  st.w r8,0x4[r29]
ram:0008e386  st.h r28,0x8[r29]
ram:0008e38a  ld.w 0x0[sp],r10
ram:0008e38e  ld.w 0x0[r10],r11
ram:0008e392  add 0x4,r11
ram:0008e394  st.w r11,0xc[r29]
ram:0008e398  ld.w 0x70[r29],r10
ram:0008e39c  addi 0x40,r10,r10
ram:0008e3a0  ld.h 0x0[r10],r16
ram:0008e3a4  mov r16,r17
ram:0008e3a6  add r29,r17
ram:0008e3a8  mov r17,r6
ram:0008e3aa  mov r29,r7
ram:0008e3ac  ld.w 0x4[r10],r15
ram:0008e3b0  mov 0x8e3b8,lp
ram:0008e3b6  jmp [r15]
ram:0008e3b8  cmp r0,r10
ram:0008e3ba  be 0x0008e46c
ram:0008e3bc  mov 0x1,r26
ram:0008e3be  ld.w 0x0[sp],r14
ram:0008e3c2  ld.hu 0x8[r29],r13
ram:0008e3c6  addi 0x4,r13,r12
ram:0008e3ca  mov r12,r11
ram:0008e3cc  zxh r11
ram:0008e3ce  st.h r11,0x4[r14]
ram:0008e3d2  ld.w 0x0[sp],r10
ram:0008e3d6  ld.w 0x0[r10],r17
ram:0008e3da  movea 0x46,r0,r16
ram:0008e3de  st.b r16,0x0[r17]
ram:0008e3e2  ld.w 0x0[sp],r14
ram:0008e3e6  ld.w 0x0[r14],r15
ram:0008e3ea  add 0x1,r15
ram:0008e3ec  ld.bu 0x58[r29],r13
ram:0008e3f0  st.b r13,0x0[r15]
ram:0008e3f4  ld.w 0x0[sp],r11
ram:0008e3f8  ld.w 0x0[r11],r12
ram:0008e3fc  add 0x2,r12
ram:0008e3fe  ld.bu 0x0[r29],r10
ram:0008e402  st.b r10,0x0[r12]
ram:0008e406  ld.w 0x0[sp],r16
ram:0008e40a  ld.w 0x0[r16],r17
ram:0008e40e  add 0x3,r17
ram:0008e410  ld.bu 0x4[r29],r15
ram:0008e414  st.b r15,0x0[r17]
ram:0008e418  movea 0x0,sp,r7
ram:0008e41c  movea 0x5f,r0,r6
ram:0008e420  mov 0x4,r8
ram:0008e422  jarl 0x00039a90,lp
ram:0008e426  mov r27,r14
ram:0008e428  cmp r0,r14
ram:0008e42a  be 0x0008e44a
ram:0008e42c  mov 0x3,r13
ram:0008e42e  st.b r13,0x51[r29]
ram:0008e432  mov 0x1,r12
ram:0008e434  st.b r12,0x50[r29]
ram:0008e438  jarl 0x00008a92,lp
ram:0008e43c  mov r10,r8
ram:0008e43e  movea 0xfc,r0,r6
ram:0008e442  movea 0x190,r0,r7
ram:0008e446  jarl 0x0003a01e,lp
ram:0008e44a  LAB_ram_0008e44a: ld.w 0x70[r29],r12
ram:0008e44e  addi 0x48,r12,r12
ram:0008e452  ld.h 0x0[r12],r10
ram:0008e456  mov r10,r11
ram:0008e458  add r29,r11
ram:0008e45a  mov r11,r6
ram:0008e45c  mov r29,r7
ram:0008e45e  ld.w 0x4[r12],r17
ram:0008e462  mov 0x8e46a,lp
ram:0008e468  jmp [r17]
ram:0008e46a  br 0x0008e4c2
ram:0008e46c  LAB_ram_0008e46c: ld.w 0x5c[r29],r6
ram:0008e470  jarl 0x0002e12e,lp
ram:0008e474  mov r10,r6
ram:0008e476  mov 0x1,r7
ram:0008e478  jarl 0x0002e1c2,lp
ram:0008e47c  mov 0xd4610,r6
ram:0008e482  jarl 0x0002e21e,lp
ram:0008e486  br 0x0008e4c2
ram:0008e488  LAB_ram_0008e488: ld.w 0x5c[r29],r6
ram:0008e48c  jarl 0x0002e12e,lp
ram:0008e490  mov r10,r6
ram:0008e492  mov 0x1,r7
ram:0008e494  jarl 0x0002e1c2,lp
ram:0008e498  mov 0xd4644,r6
ram:0008e49e  jarl 0x0002e21e,lp
ram:0008e4a2  br 0x0008e4c2
ram:0008e4a4  LAB_ram_0008e4a4: ld.w 0x5c[r29],r6
ram:0008e4a8  jarl 0x0002e12e,lp
ram:0008e4ac  mov r10,r6
ram:0008e4ae  mov 0x1,r7
ram:0008e4b0  jarl 0x0002e1c2,lp
ram:0008e4b4  mov r28,r16
ram:0008e4b6  mov r16,r7
ram:0008e4b8  mov 0xd45d8,r6
ram:0008e4be  jarl 0x0002e21e,lp
ram:0008e4c2  LAB_ram_0008e4c2: mov r26,r15
ram:0008e4c4  mov r15,r11
ram:0008e4c6  zxb r11
ram:0008e4c8  mov r11,r10
ram:0008e4ca  ld.w 0x14[sp],lp
ram:0008e4ce  ld.w 0x4[sp],r29
ram:0008e4d2  ld.w 0x8[sp],r28
ram:0008e4d6  ld.w 0xc[sp],r27
ram:0008e4da  ld.w 0x10[sp],r26
ram:0008e4de  addi 0x18,sp,sp
ram:0008e4e2  jmp [lp]
*/
