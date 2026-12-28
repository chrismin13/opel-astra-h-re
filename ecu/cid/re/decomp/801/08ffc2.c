// CFuBase_HandleBaseMessage @ ram:0008ffc2  (420 bytes)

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
ram:0008ffc2  addi -0x14,sp,sp
ram:0008ffc6  st.w lp,0x10[sp]
ram:0008ffca  st.w r28,0xc[sp]
ram:0008ffce  st.w r29,0x8[sp]
ram:0008ffd2  mov r6,r29
ram:0008ffd4  mov r7,r14
ram:0008ffd6  mov r8,r28
ram:0008ffd8  mov r9,r13
ram:0008ffda  zxh r13
ram:0008ffdc  mov r14,r10
ram:0008ffde  movea 0x5f,r0,r18
ram:0008ffe2  cmp r18,r10
ram:0008ffe4  bnc 0x0008fffc
ram:0008ffe6  movea 0x26,r0,r18
ram:0008ffea  cmp r18,r10
ram:0008ffec  be 0x00090066
ram:0008ffee  movea 0x4e,r0,r18
ram:0008fff2  cmp r18,r10
ram:0008fff4  be 0x0008fffa
ram:0008fff6  jr 0x0009012e
ram:0008fffa  LAB_ram_0008fffa: br 0x00090018
ram:0008fffc  LAB_ram_0008fffc: movea 0x5f,r0,r18
ram:00090000  cmp r18,r10
ram:00090002  be 0x00090090
ram:00090004  movea 0x70,r0,r18
ram:00090008  cmp r18,r10
ram:0009000a  be 0x00090024
ram:0009000c  movea 0xfc,r0,r18
ram:00090010  cmp r18,r10
ram:00090012  be 0x0009009e
ram:00090014  jr 0x0009012e
ram:00090018  LAB_ram_00090018: mov r29,r6
ram:0009001a  mov r28,r7
ram:0009001c  jarl 0x0008f51e,lp
ram:00090020  jr 0x00090154
ram:00090024  LAB_ram_00090024: ld.bu 0x1[r28],r17
ram:00090028  st.b r17,0x55[r29]
ram:0009002c  mov r29,r6
ram:0009002e  ld.bu 0x58[r29],r16
ram:00090032  ld.bu 0x1[r28],r15
ram:00090036  cmp r15,r16
ram:00090038  setfe r10
ram:0009003c  mov r10,r14
ram:0009003e  mov r14,r7
ram:00090040  ld.bu 0x58[r29],r13
ram:00090044  ld.bu 0x4[r28],r12
ram:00090048  cmp r12,r13
ram:0009004a  setfe r10
ram:0009004e  mov r10,r11
ram:00090050  mov r11,r8
ram:00090052  ld.bu 0x3[r28],r10
ram:00090056  mov r10,r9
ram:00090058  ld.bu 0x6[r28],r17
ram:0009005c  st.w r17,0x0[sp]
ram:00090060  jarl 0x0008fe78,lp
ram:00090064  br 0x00090154
ram:00090066  LAB_ram_00090066: ld.w 0x70[r29],r12
ram:0009006a  addi 0x30,r12,r12
ram:0009006e  ld.h 0x0[r12],r15
ram:00090072  mov r15,r16
ram:00090074  add r29,r16
ram:00090076  mov r16,r6
ram:00090078  ld.bu 0x4[r28],r14
ram:0009007c  mov r14,r7
ram:0009007e  ld.w 0x8[r28],r8
ram:00090082  ld.w 0x4[r12],r13
ram:00090086  mov 0x9008e,lp
ram:0009008c  jmp [r13]
ram:0009008e  br 0x00090154
ram:00090090  LAB_ram_00090090: ld.w 0x0[r28],r10
ram:00090094  mov r29,r6
ram:00090096  mov r10,r7
ram:00090098  jarl 0x0008fabe,lp
ram:0009009c  br 0x00090154
ram:0009009e  LAB_ram_0009009e: ld.bu 0x51[r29],r12
ram:000900a2  cmp r0,r12
ram:000900a4  bnh 0x00090102
ram:000900a6  ld.bu 0x50[r29],r11
ram:000900aa  cmp r0,r11
ram:000900ac  be 0x00090102
ram:000900ae  ld.w 0x5c[r29],r6
ram:000900b2  jarl 0x0002e140,lp
ram:000900b6  mov r10,r6
ram:000900b8  mov 0x8,r7
ram:000900ba  jarl 0x0002e1d4,lp
ram:000900be  ld.bu 0x51[r29],r10
ram:000900c2  mov r10,r7
ram:000900c4  mov 0xd58f8,r6
ram:000900ca  jarl 0x0002e230,lp
ram:000900ce  ld.bu 0x51[r29],r17
ram:000900d2  add -0x1,r17
ram:000900d4  st.b r17,0x51[r29]
ram:000900d8  movea 0x1c,r29,r16
ram:000900dc  st.w r16,0x4[sp]
ram:000900e0  movea 0x4,sp,r7
ram:000900e4  movea 0x5f,r0,r6
ram:000900e8  mov 0x4,r8
ram:000900ea  jarl 0x00039aae,lp
ram:000900ee  jarl 0x00008a92,lp
ram:000900f2  mov r10,r8
ram:000900f4  movea 0xfc,r0,r6
ram:000900f8  movea 0x190,r0,r7
ram:000900fc  jarl 0x0003a03c,lp
ram:00090100  br 0x00090154
ram:00090102  LAB_ram_00090102: ld.bu 0x50[r29],r15
ram:00090106  cmp r0,r15
ram:00090108  be 0x00090154
ram:0009010a  st.b r0,0x50[r29]
ram:0009010e  ld.w 0x70[r29],r10
ram:00090112  addi 0x50,r10,r10
ram:00090116  ld.h 0x0[r10],r13
ram:0009011a  mov r13,r14
ram:0009011c  add r29,r14
ram:0009011e  mov r14,r6
ram:00090120  ld.w 0x4[r10],r12
ram:00090124  mov 0x9012c,lp
ram:0009012a  jmp [r12]
ram:0009012c  br 0x00090154
ram:0009012e  LAB_ram_0009012e: ld.w 0x70[r29],r12
ram:00090132  addi 0x78,r12,r12
ram:00090136  ld.h 0x0[r12],r10
ram:0009013a  mov r10,r11
ram:0009013c  add r29,r11
ram:0009013e  mov r11,r6
ram:00090140  mov r14,r7
ram:00090142  mov r28,r8
ram:00090144  mov r13,r17
ram:00090146  mov r17,r9
ram:00090148  ld.w 0x4[r12],r16
ram:0009014c  mov 0x90154,lp
ram:00090152  jmp [r16]
ram:00090154  LAB_ram_00090154: ld.w 0x10[sp],lp
ram:00090158  ld.w 0x8[sp],r29
ram:0009015c  ld.w 0xc[sp],r28
ram:00090160  addi 0x14,sp,sp
ram:00090164  jmp [lp]
*/
