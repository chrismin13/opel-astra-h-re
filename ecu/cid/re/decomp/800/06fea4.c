// CRollingCounter_OnFrame @ ram:0006fea4  (452 bytes)

/* New counter frame: adds the difference; the reset flag of the sender has to vanish within 3
   frames, otherwise the count starts at 0 */

void CRollingCounter_OnFrame(ushort *param_1,undefined4 param_2,uint param_3,undefined2 param_4)

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uStack_16;
  char cStack_15;
  
  uVar1 = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0x1c))
            (&uStack_16,(int)*(short *)(*(int *)(param_1 + 8) + 0x18) + (int)param_1,param_1 + 2);
  *(undefined1 *)((int)param_1 + 0xd) = uStack_16;
  (**(code **)(*(int *)(param_1 + 8) + 0x24))
            (&cStack_15,(int)*(short *)(*(int *)(param_1 + 8) + 0x20) + (int)param_1,param_1 + 6);
  if ((*(char *)((int)param_1 + 0xd) == '\0') && (cStack_15 == '\0')) {
    bVar3 = (char)param_1[6] == '\0';
    uVar2 = *(uint *)(param_1 + 4);
    if (uVar2 == 0) {
      if (bVar3) {
        uVar1 = CRollingCounter_Delta(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 1;
        param_1[5] = 0;
        uVar1 = 0;
      }
    }
    else if (uVar2 == 1) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = CRollingCounter_Delta(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 2;
        param_1[5] = 0;
        uVar1 = 0;
      }
    }
    else if (uVar2 < 3) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = CRollingCounter_Delta(param_1,param_1[2],param_1[1],param_3,param_4);
        param_1[1] = param_1[2];
      }
      else {
        param_1[4] = 3;
        param_1[5] = 0;
        uVar1 = 0;
        *param_1 = 0;
        param_1[1] = 0;
      }
    }
    else if (uVar2 == 3) {
      if (bVar3) {
        param_1[4] = 0;
        param_1[5] = 0;
        uVar1 = param_1[2];
        param_1[1] = param_1[2];
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      log_begin(0xf,1);
      log_printf("Unknown reset occurred state!");
    }
    *param_1 = *param_1 + uVar1;
    *param_1 = (ushort)((uint)*param_1 % param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0006fea4  addi -0x1c,sp,sp
ram:0006fea8  st.w lp,0x18[sp]
ram:0006feac  st.w r26,0x14[sp]
ram:0006feb0  st.w r27,0x10[sp]
ram:0006feb4  st.w r28,0xc[sp]
ram:0006feb8  st.w r29,0x8[sp]
ram:0006febc  mov r6,r29
ram:0006febe  mov r8,r26
ram:0006fec0  mov r9,r27
ram:0006fec2  zxh r27
ram:0006fec4  mov 0x0,r28
ram:0006fec6  ld.w 0x10[r29],r10
ram:0006feca  addi 0x18,r10,r10
ram:0006fece  ld.h 0x0[r10],r16
ram:0006fed2  mov r16,r17
ram:0006fed4  add r29,r17
ram:0006fed6  mov r17,r7
ram:0006fed8  movea 0x4,r29,r8
ram:0006fedc  movea 0x6,sp,r6
ram:0006fee0  ld.w 0x4[r10],r15
ram:0006fee4  mov 0x6feec,lp
ram:0006feea  jmp [r15]
ram:0006feec  ld.bu 0x6[sp],r14
ram:0006fef0  st.b r14,0xd[r29]
ram:0006fef4  ld.w 0x10[r29],r10
ram:0006fef8  addi 0x20,r10,r10
ram:0006fefc  ld.h 0x0[r10],r12
ram:0006ff00  mov r12,r13
ram:0006ff02  add r29,r13
ram:0006ff04  mov r13,r7
ram:0006ff06  movea 0xc,r29,r8
ram:0006ff0a  movea 0x7,sp,r6
ram:0006ff0e  ld.w 0x4[r10],r11
ram:0006ff12  mov 0x6ff1a,lp
ram:0006ff18  jmp [r11]
ram:0006ff1a  ld.b 0x7[sp],r11
ram:0006ff1e  ld.bu 0xd[r29],r10
ram:0006ff22  cmp r0,r10
ram:0006ff24  be 0x0006ff2a
ram:0006ff26  jr 0x0007004e
ram:0006ff2a  LAB_ram_0006ff2a: mov r11,r17
ram:0006ff2c  cmp r0,r17
ram:0006ff2e  be 0x0006ff34
ram:0006ff30  jr 0x0007004e
ram:0006ff34  LAB_ram_0006ff34: ld.bu 0xc[r29],r16
ram:0006ff38  cmp r0,r16
ram:0006ff3a  setfne r10
ram:0006ff3e  ld.w 0x8[r29],r11
ram:0006ff42  cmp 0x1,r11
ram:0006ff44  bc 0x0006ff50
ram:0006ff46  be 0x0006ff86
ram:0006ff48  cmp 0x3,r11
ram:0006ff4a  bc 0x0006ffc0
ram:0006ff4c  be 0x00070002
ram:0006ff4e  br 0x0007001e
ram:0006ff50  LAB_ram_0006ff50: mov r10,r15
ram:0006ff52  cmp r0,r15
ram:0006ff54  be 0x0006ff60
ram:0006ff56  mov 0x1,r14
ram:0006ff58  st.w r14,0x8[r29]
ram:0006ff5c  mov 0x0,r28
ram:0006ff5e  br 0x00070030
ram:0006ff60  LAB_ram_0006ff60: mov r29,r6
ram:0006ff62  ld.hu 0x4[r29],r13
ram:0006ff66  mov r13,r7
ram:0006ff68  ld.hu 0x2[r29],r12
ram:0006ff6c  mov r12,r8
ram:0006ff6e  mov r26,r9
ram:0006ff70  mov r27,r11
ram:0006ff72  st.w r11,0x0[sp]
ram:0006ff76  jarl 0x0006fe72,lp
ram:0006ff7a  mov r10,r28
ram:0006ff7c  ld.hu 0x4[r29],r10
ram:0006ff80  st.h r10,0x2[r29]
ram:0006ff84  br 0x00070030
ram:0006ff86  LAB_ram_0006ff86: mov r10,r17
ram:0006ff88  cmp r0,r17
ram:0006ff8a  be 0x0006ff96
ram:0006ff8c  mov 0x2,r16
ram:0006ff8e  st.w r16,0x8[r29]
ram:0006ff92  mov 0x0,r28
ram:0006ff94  br 0x00070030
ram:0006ff96  LAB_ram_0006ff96: st.w r0,0x8[r29]
ram:0006ff9a  mov r29,r6
ram:0006ff9c  ld.hu 0x4[r29],r15
ram:0006ffa0  mov r15,r7
ram:0006ffa2  ld.hu 0x2[r29],r14
ram:0006ffa6  mov r14,r8
ram:0006ffa8  mov r26,r9
ram:0006ffaa  mov r27,r13
ram:0006ffac  st.w r13,0x0[sp]
ram:0006ffb0  jarl 0x0006fe72,lp
ram:0006ffb4  mov r10,r28
ram:0006ffb6  ld.hu 0x4[r29],r12
ram:0006ffba  st.h r12,0x2[r29]
ram:0006ffbe  br 0x00070030
ram:0006ffc0  LAB_ram_0006ffc0: mov r10,r11
ram:0006ffc2  cmp r0,r11
ram:0006ffc4  be 0x0006ffd8
ram:0006ffc6  mov 0x3,r10
ram:0006ffc8  st.w r10,0x8[r29]
ram:0006ffcc  mov 0x0,r28
ram:0006ffce  st.h r0,0x0[r29]
ram:0006ffd2  st.h r0,0x2[r29]
ram:0006ffd6  br 0x00070030
ram:0006ffd8  LAB_ram_0006ffd8: st.w r0,0x8[r29]
ram:0006ffdc  mov r29,r6
ram:0006ffde  ld.hu 0x4[r29],r17
ram:0006ffe2  mov r17,r7
ram:0006ffe4  ld.hu 0x2[r29],r16
ram:0006ffe8  mov r16,r8
ram:0006ffea  mov r26,r9
ram:0006ffec  mov r27,r15
ram:0006ffee  st.w r15,0x0[sp]
ram:0006fff2  jarl 0x0006fe72,lp
ram:0006fff6  mov r10,r28
ram:0006fff8  ld.hu 0x4[r29],r14
ram:0006fffc  st.h r14,0x2[r29]
ram:00070000  br 0x00070030
ram:00070002  LAB_ram_00070002: mov r10,r13
ram:00070004  cmp r0,r13
ram:00070006  be 0x0007000c
ram:00070008  mov 0x0,r28
ram:0007000a  br 0x00070030
ram:0007000c  LAB_ram_0007000c: st.w r0,0x8[r29]
ram:00070010  ld.hu 0x4[r29],r28
ram:00070014  ld.hu 0x4[r29],r12
ram:00070018  st.h r12,0x2[r29]
ram:0007001c  br 0x00070030
ram:0007001e  LAB_ram_0007001e: mov 0xf,r6
ram:00070020  mov 0x1,r7
ram:00070022  jarl 0x0002e1d6,lp
ram:00070026  mov 0xced3c,r6
ram:0007002c  jarl 0x0002e21e,lp
ram:00070030  LAB_ram_00070030: mov r28,r11
ram:00070032  zxh r11
ram:00070034  mov r11,r10
ram:00070036  mov r10,r17
ram:00070038  ld.hu 0x0[r29],r16
ram:0007003c  add r17,r16
ram:0007003e  st.h r16,0x0[r29]
ram:00070042  ld.hu 0x0[r29],r15
ram:00070046  divu r26,r15,r15
ram:0007004a  st.h r15,0x0[r29]
ram:0007004e  LAB_ram_0007004e: ld.w 0x18[sp],lp
ram:00070052  ld.w 0x8[sp],r29
ram:00070056  ld.w 0xc[sp],r28
ram:0007005a  ld.w 0x10[sp],r27
ram:0007005e  ld.w 0x14[sp],r26
ram:00070062  addi 0x1c,sp,sp
ram:00070066  jmp [lp]
*/
