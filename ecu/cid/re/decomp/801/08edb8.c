// CFuBase_RequestDataExchange @ ram:0008edb8  (474 bytes)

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
ram:0008edb8  addi -0x18,sp,sp
ram:0008edbc  st.w lp,0x14[sp]
ram:0008edc0  st.w r26,0x10[sp]
ram:0008edc4  st.w r27,0xc[sp]
ram:0008edc8  st.w r28,0x8[sp]
ram:0008edcc  st.w r29,0x4[sp]
ram:0008edd0  mov r6,r29
ram:0008edd2  mov r7,r10
ram:0008edd4  mov r9,r28
ram:0008edd6  zxh r28
ram:0008edd8  mov 0x0,r26
ram:0008edda  mov 0x0,r27
ram:0008eddc  mov r28,r17
ram:0008edde  addi 0x4,r17,r16
ram:0008ede2  cmp 0xa,r16
ram:0008ede4  ble 0x0008edea
ram:0008ede6  jr 0x0008ef52
ram:0008edea  LAB_ram_0008edea: cmp 0x1,r8
ram:0008edec  be 0x0008ee06
ram:0008edee  addi -0x12,r8,r0
ram:0008edf2  be 0x0008ee06
ram:0008edf4  addi -0x81,r8,r0
ram:0008edf8  be 0x0008ee06
ram:0008edfa  addi -0xa2,r8,r0
ram:0008edfe  be 0x0008ee06
ram:0008ee00  addi -0xa4,r8,r0
ram:0008ee04  bne 0x0008ee10
ram:0008ee06  LAB_ram_0008ee06: movea 0x3c,r29,r15
ram:0008ee0a  st.w r15,0x0[sp]
ram:0008ee0e  br 0x0008ee1a
ram:0008ee10  LAB_ram_0008ee10: movea 0x1c,r29,r14
ram:0008ee14  st.w r14,0x0[sp]
ram:0008ee18  mov 0x1,r27
ram:0008ee1a  LAB_ram_0008ee1a: ld.bu 0x50[r29],r13
ram:0008ee1e  cmp r0,r13
ram:0008ee20  be 0x0008ee2c
ram:0008ee22  mov r27,r12
ram:0008ee24  cmp r0,r12
ram:0008ee26  be 0x0008ee2c
ram:0008ee28  jr 0x0008ef36
ram:0008ee2c  LAB_ram_0008ee2c: st.w r10,0x0[r29]
ram:0008ee30  st.w r8,0x4[r29]
ram:0008ee34  st.h r28,0x8[r29]
ram:0008ee38  ld.w 0x0[sp],r10
ram:0008ee3c  ld.w 0x0[r10],r11
ram:0008ee40  add 0x4,r11
ram:0008ee42  st.w r11,0xc[r29]
ram:0008ee46  ld.w 0x70[r29],r10
ram:0008ee4a  addi 0x40,r10,r10
ram:0008ee4e  ld.h 0x0[r10],r16
ram:0008ee52  mov r16,r17
ram:0008ee54  add r29,r17
ram:0008ee56  mov r17,r6
ram:0008ee58  mov r29,r7
ram:0008ee5a  ld.w 0x4[r10],r15
ram:0008ee5e  mov 0x8ee66,lp
ram:0008ee64  jmp [r15]
ram:0008ee66  cmp r0,r10
ram:0008ee68  be 0x0008ef1a
ram:0008ee6a  mov 0x1,r26
ram:0008ee6c  ld.w 0x0[sp],r14
ram:0008ee70  ld.hu 0x8[r29],r13
ram:0008ee74  addi 0x4,r13,r12
ram:0008ee78  mov r12,r11
ram:0008ee7a  zxh r11
ram:0008ee7c  st.h r11,0x4[r14]
ram:0008ee80  ld.w 0x0[sp],r10
ram:0008ee84  ld.w 0x0[r10],r17
ram:0008ee88  movea 0x46,r0,r16
ram:0008ee8c  st.b r16,0x0[r17]
ram:0008ee90  ld.w 0x0[sp],r14
ram:0008ee94  ld.w 0x0[r14],r15
ram:0008ee98  add 0x1,r15
ram:0008ee9a  ld.bu 0x58[r29],r13
ram:0008ee9e  st.b r13,0x0[r15]
ram:0008eea2  ld.w 0x0[sp],r11
ram:0008eea6  ld.w 0x0[r11],r12
ram:0008eeaa  add 0x2,r12
ram:0008eeac  ld.bu 0x0[r29],r10
ram:0008eeb0  st.b r10,0x0[r12]
ram:0008eeb4  ld.w 0x0[sp],r16
ram:0008eeb8  ld.w 0x0[r16],r17
ram:0008eebc  add 0x3,r17
ram:0008eebe  ld.bu 0x4[r29],r15
ram:0008eec2  st.b r15,0x0[r17]
ram:0008eec6  movea 0x0,sp,r7
ram:0008eeca  movea 0x5f,r0,r6
ram:0008eece  mov 0x4,r8
ram:0008eed0  jarl 0x00039aae,lp
ram:0008eed4  mov r27,r14
ram:0008eed6  cmp r0,r14
ram:0008eed8  be 0x0008eef8
ram:0008eeda  mov 0x3,r13
ram:0008eedc  st.b r13,0x51[r29]
ram:0008eee0  mov 0x1,r12
ram:0008eee2  st.b r12,0x50[r29]
ram:0008eee6  jarl 0x00008a92,lp
ram:0008eeea  mov r10,r8
ram:0008eeec  movea 0xfc,r0,r6
ram:0008eef0  movea 0x190,r0,r7
ram:0008eef4  jarl 0x0003a03c,lp
ram:0008eef8  LAB_ram_0008eef8: ld.w 0x70[r29],r12
ram:0008eefc  addi 0x48,r12,r12
ram:0008ef00  ld.h 0x0[r12],r10
ram:0008ef04  mov r10,r11
ram:0008ef06  add r29,r11
ram:0008ef08  mov r11,r6
ram:0008ef0a  mov r29,r7
ram:0008ef0c  ld.w 0x4[r12],r17
ram:0008ef10  mov 0x8ef18,lp
ram:0008ef16  jmp [r17]
ram:0008ef18  br 0x0008ef70
ram:0008ef1a  LAB_ram_0008ef1a: ld.w 0x5c[r29],r6
ram:0008ef1e  jarl 0x0002e140,lp
ram:0008ef22  mov r10,r6
ram:0008ef24  mov 0x1,r7
ram:0008ef26  jarl 0x0002e1d4,lp
ram:0008ef2a  mov 0xd57a0,r6
ram:0008ef30  jarl 0x0002e230,lp
ram:0008ef34  br 0x0008ef70
ram:0008ef36  LAB_ram_0008ef36: ld.w 0x5c[r29],r6
ram:0008ef3a  jarl 0x0002e140,lp
ram:0008ef3e  mov r10,r6
ram:0008ef40  mov 0x1,r7
ram:0008ef42  jarl 0x0002e1d4,lp
ram:0008ef46  mov 0xd57d4,r6
ram:0008ef4c  jarl 0x0002e230,lp
ram:0008ef50  br 0x0008ef70
ram:0008ef52  LAB_ram_0008ef52: ld.w 0x5c[r29],r6
ram:0008ef56  jarl 0x0002e140,lp
ram:0008ef5a  mov r10,r6
ram:0008ef5c  mov 0x1,r7
ram:0008ef5e  jarl 0x0002e1d4,lp
ram:0008ef62  mov r28,r16
ram:0008ef64  mov r16,r7
ram:0008ef66  mov 0xd5768,r6
ram:0008ef6c  jarl 0x0002e230,lp
ram:0008ef70  LAB_ram_0008ef70: mov r26,r15
ram:0008ef72  mov r15,r11
ram:0008ef74  zxb r11
ram:0008ef76  mov r11,r10
ram:0008ef78  ld.w 0x14[sp],lp
ram:0008ef7c  ld.w 0x4[sp],r29
ram:0008ef80  ld.w 0x8[sp],r28
ram:0008ef84  ld.w 0xc[sp],r27
ram:0008ef88  ld.w 0x10[sp],r26
ram:0008ef8c  addi 0x18,sp,sp
ram:0008ef90  jmp [lp]
*/
