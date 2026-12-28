// FUN_ram_0008fbfe @ ram:0008fbfe  (474 bytes)

undefined4 FUN_ram_0008fbfe(undefined4 *param_1,undefined4 param_2,int param_3,ushort param_4)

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
        uVar3 = FUN_ram_0002ec72(param_1[0x17]);
        FUN_ram_0002ed06(uVar3,1);
        log_printf("RequestDataExchange: OnPreSendDataExchange failed");
      }
      else {
        uVar4 = 1;
        *(short *)(local_18 + 1) = *(short *)(param_1 + 2) + 4;
        *(undefined1 *)*local_18 = 0x46;
        *(undefined1 *)(*local_18 + 1) = *(undefined1 *)(param_1 + 0x16);
        *(undefined1 *)(*local_18 + 2) = *(undefined1 *)param_1;
        *(undefined1 *)(*local_18 + 3) = *(undefined1 *)(param_1 + 1);
        cs_post_message(0x5f,&local_18,4);
        if (bVar1) {
          *(undefined1 *)((int)param_1 + 0x51) = 3;
          *(undefined1 *)(param_1 + 0x14) = 1;
          uVar3 = FUN_ram_000089ea();
          FUN_ram_0003aa74(0xfc,400,uVar3);
        }
        (**(code **)(param_1[0x1c] + 0x4c))
                  ((undefined1 *)((int)*(short *)(param_1[0x1c] + 0x48) + (int)param_1),param_1);
      }
    }
    else {
      uVar3 = FUN_ram_0002ec72(param_1[0x17]);
      FUN_ram_0002ed06(uVar3,1);
      log_printf("RequestDataExchange: Dropped request FU data exchange due to pending message");
    }
  }
  else {
    uVar3 = FUN_ram_0002ec72(param_1[0x17]);
    FUN_ram_0002ed06(uVar3,1);
    log_printf("RequestDataExchange: Requested buffer size %d too large",(uint)param_4);
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0008fbfe  addi -0x18,sp,sp
ram:0008fc02  st.w lp,0x14[sp]
ram:0008fc06  st.w r26,0x10[sp]
ram:0008fc0a  st.w r27,0xc[sp]
ram:0008fc0e  st.w r28,0x8[sp]
ram:0008fc12  st.w r29,0x4[sp]
ram:0008fc16  mov r6,r29
ram:0008fc18  mov r7,r10
ram:0008fc1a  mov r9,r28
ram:0008fc1c  zxh r28
ram:0008fc1e  mov 0x0,r26
ram:0008fc20  mov 0x0,r27
ram:0008fc22  mov r28,r17
ram:0008fc24  addi 0x4,r17,r16
ram:0008fc28  cmp 0xa,r16
ram:0008fc2a  ble 0x0008fc30
ram:0008fc2c  jr 0x0008fd98
ram:0008fc30  LAB_ram_0008fc30: cmp 0x1,r8
ram:0008fc32  be 0x0008fc4c
ram:0008fc34  addi -0x12,r8,r0
ram:0008fc38  be 0x0008fc4c
ram:0008fc3a  addi -0x81,r8,r0
ram:0008fc3e  be 0x0008fc4c
ram:0008fc40  addi -0xa2,r8,r0
ram:0008fc44  be 0x0008fc4c
ram:0008fc46  addi -0xa4,r8,r0
ram:0008fc4a  bne 0x0008fc56
ram:0008fc4c  LAB_ram_0008fc4c: movea 0x3c,r29,r15
ram:0008fc50  st.w r15,0x0[sp]
ram:0008fc54  br 0x0008fc60
ram:0008fc56  LAB_ram_0008fc56: movea 0x1c,r29,r14
ram:0008fc5a  st.w r14,0x0[sp]
ram:0008fc5e  mov 0x1,r27
ram:0008fc60  LAB_ram_0008fc60: ld.bu 0x50[r29],r13
ram:0008fc64  cmp r0,r13
ram:0008fc66  be 0x0008fc72
ram:0008fc68  mov r27,r12
ram:0008fc6a  cmp r0,r12
ram:0008fc6c  be 0x0008fc72
ram:0008fc6e  jr 0x0008fd7c
ram:0008fc72  LAB_ram_0008fc72: st.w r10,0x0[r29]
ram:0008fc76  st.w r8,0x4[r29]
ram:0008fc7a  st.h r28,0x8[r29]
ram:0008fc7e  ld.w 0x0[sp],r10
ram:0008fc82  ld.w 0x0[r10],r11
ram:0008fc86  add 0x4,r11
ram:0008fc88  st.w r11,0xc[r29]
ram:0008fc8c  ld.w 0x70[r29],r10
ram:0008fc90  addi 0x40,r10,r10
ram:0008fc94  ld.h 0x0[r10],r16
ram:0008fc98  mov r16,r17
ram:0008fc9a  add r29,r17
ram:0008fc9c  mov r17,r6
ram:0008fc9e  mov r29,r7
ram:0008fca0  ld.w 0x4[r10],r15
ram:0008fca4  mov 0x8fcac,lp
ram:0008fcaa  jmp [r15]
ram:0008fcac  cmp r0,r10
ram:0008fcae  be 0x0008fd60
ram:0008fcb0  mov 0x1,r26
ram:0008fcb2  ld.w 0x0[sp],r14
ram:0008fcb6  ld.hu 0x8[r29],r13
ram:0008fcba  addi 0x4,r13,r12
ram:0008fcbe  mov r12,r11
ram:0008fcc0  zxh r11
ram:0008fcc2  st.h r11,0x4[r14]
ram:0008fcc6  ld.w 0x0[sp],r10
ram:0008fcca  ld.w 0x0[r10],r17
ram:0008fcce  movea 0x46,r0,r16
ram:0008fcd2  st.b r16,0x0[r17]
ram:0008fcd6  ld.w 0x0[sp],r14
ram:0008fcda  ld.w 0x0[r14],r15
ram:0008fcde  add 0x1,r15
ram:0008fce0  ld.bu 0x58[r29],r13
ram:0008fce4  st.b r13,0x0[r15]
ram:0008fce8  ld.w 0x0[sp],r11
ram:0008fcec  ld.w 0x0[r11],r12
ram:0008fcf0  add 0x2,r12
ram:0008fcf2  ld.bu 0x0[r29],r10
ram:0008fcf6  st.b r10,0x0[r12]
ram:0008fcfa  ld.w 0x0[sp],r16
ram:0008fcfe  ld.w 0x0[r16],r17
ram:0008fd02  add 0x3,r17
ram:0008fd04  ld.bu 0x4[r29],r15
ram:0008fd08  st.b r15,0x0[r17]
ram:0008fd0c  movea 0x0,sp,r7
ram:0008fd10  movea 0x5f,r0,r6
ram:0008fd14  mov 0x4,r8
ram:0008fd16  jarl 0x0003a4e6,lp
ram:0008fd1a  mov r27,r14
ram:0008fd1c  cmp r0,r14
ram:0008fd1e  be 0x0008fd3e
ram:0008fd20  mov 0x3,r13
ram:0008fd22  st.b r13,0x51[r29]
ram:0008fd26  mov 0x1,r12
ram:0008fd28  st.b r12,0x50[r29]
ram:0008fd2c  jarl 0x000089ea,lp
ram:0008fd30  mov r10,r8
ram:0008fd32  movea 0xfc,r0,r6
ram:0008fd36  movea 0x190,r0,r7
ram:0008fd3a  jarl 0x0003aa74,lp
ram:0008fd3e  LAB_ram_0008fd3e: ld.w 0x70[r29],r12
ram:0008fd42  addi 0x48,r12,r12
ram:0008fd46  ld.h 0x0[r12],r10
ram:0008fd4a  mov r10,r11
ram:0008fd4c  add r29,r11
ram:0008fd4e  mov r11,r6
ram:0008fd50  mov r29,r7
ram:0008fd52  ld.w 0x4[r12],r17
ram:0008fd56  mov 0x8fd5e,lp
ram:0008fd5c  jmp [r17]
ram:0008fd5e  br 0x0008fdb6
ram:0008fd60  LAB_ram_0008fd60: ld.w 0x5c[r29],r6
ram:0008fd64  jarl 0x0002ec72,lp
ram:0008fd68  mov r10,r6
ram:0008fd6a  mov 0x1,r7
ram:0008fd6c  jarl 0x0002ed06,lp
ram:0008fd70  mov 0xd8c7c,r6
ram:0008fd76  jarl 0x0002ed62,lp
ram:0008fd7a  br 0x0008fdb6
ram:0008fd7c  LAB_ram_0008fd7c: ld.w 0x5c[r29],r6
ram:0008fd80  jarl 0x0002ec72,lp
ram:0008fd84  mov r10,r6
ram:0008fd86  mov 0x1,r7
ram:0008fd88  jarl 0x0002ed06,lp
ram:0008fd8c  mov 0xd8cb0,r6
ram:0008fd92  jarl 0x0002ed62,lp
ram:0008fd96  br 0x0008fdb6
ram:0008fd98  LAB_ram_0008fd98: ld.w 0x5c[r29],r6
ram:0008fd9c  jarl 0x0002ec72,lp
ram:0008fda0  mov r10,r6
ram:0008fda2  mov 0x1,r7
ram:0008fda4  jarl 0x0002ed06,lp
ram:0008fda8  mov r28,r16
ram:0008fdaa  mov r16,r7
ram:0008fdac  mov 0xd8c44,r6
ram:0008fdb2  jarl 0x0002ed62,lp
ram:0008fdb6  LAB_ram_0008fdb6: mov r26,r15
ram:0008fdb8  mov r15,r11
ram:0008fdba  zxb r11
ram:0008fdbc  mov r11,r10
ram:0008fdbe  ld.w 0x14[sp],lp
ram:0008fdc2  ld.w 0x4[sp],r29
ram:0008fdc6  ld.w 0x8[sp],r28
ram:0008fdca  ld.w 0xc[sp],r27
ram:0008fdce  ld.w 0x10[sp],r26
ram:0008fdd2  addi 0x18,sp,sp
ram:0008fdd6  jmp [lp]
*/
