// Isf_OnMessage @ ram:0009fe74  (504 bytes)

/* Timer and GPS time exchange with radio (0x41) and climate (0x48) */

void Isf_OnMessage(uint param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_9;
  
  if (param_1 < 0xe4) {
    if (param_1 == 0xd8) {
      iVar1 = Isf_IsKnownPartner(*(undefined1 *)(param_2 + 4));
      if (iVar1 != 0) {
        Isf_CancelAlarm(*(undefined1 *)(param_2 + 4));
        Isf_SendTimerAnswer(param_2,0);
        Isf_SetState(*(undefined1 *)(param_2 + 4),0);
      }
    }
    else if (param_1 == 0xdc) {
      iVar1 = Isf_IsKnownPartner(*(undefined1 *)(param_2 + 4));
      if (iVar1 != 0) {
        Isf_CancelAlarm(*(undefined1 *)(param_2 + 4));
        Isf_SendTimerAnswer(param_2,3);
        Isf_SetState(*(undefined1 *)(param_2 + 4),0);
      }
    }
    else if ((param_1 == 0xdd) &&
            (iVar1 = Isf_IsKnownPartner(*(undefined1 *)(param_2 + 4)), iVar1 != 0)) {
      irq_disable();
      iVar1 = Isf_GetState(*(undefined1 *)(param_2 + 4));
      if (iVar1 == 0) {
        Isf_SetState(*(undefined1 *)(param_2 + 4),3);
        irq_enable_if_task();
        Isf_SendTimerNotification(param_2);
        Isf_SetAlarm(*(undefined1 *)(param_2 + 4),300);
      }
      else {
        irq_enable_if_task();
        uStack_9 = 4;
        cs_post_message(0xdf,&uStack_9,1);
      }
    }
  }
  else if (param_1 == 0xe4) {
    irq_disable();
    iVar1 = Isf_GetState(0x41);
    if (iVar1 == 0) {
      Isf_SetState(0x41,1);
      irq_enable_if_task();
      *DAT_ram_01082834 = 0x46;
      DAT_ram_01082834[1] = 4;
      DAT_ram_01082834[2] = 1;
      DAT_ram_01082834[3] = 2;
      DAT_ram_01082834[4] = 0;
      DAT_ram_01082834[5] = 0;
      DAT_ram_01082838 = 6;
      tp_send(&DAT_ram_0110101c,&DAT_ram_01082830);
      Isf_SetAlarm(0x41,300);
    }
    else {
      irq_enable_if_task();
      uStack_9 = 4;
      cs_post_message(0xe7,&uStack_9,1);
    }
  }
  else if (param_1 == 0x10a) {
    Isf_ExecuteTimeout(0x41);
  }
  else if (param_1 == 0x10b) {
    Isf_ExecuteTimeout(0x48);
  }
  return;
}


/* ---- disassembly ----
ram:0009fe74  add -0xc,sp
ram:0009fe76  st.w lp,0x8[sp]
ram:0009fe7a  st.w r29,0x4[sp]
ram:0009fe7e  mov r7,r29
ram:0009fe80  mov r6,r10
ram:0009fe82  movea 0xe4,r0,r18
ram:0009fe86  cmp r18,r10
ram:0009fe88  bnc 0x0009feb2
ram:0009fe8a  movea 0xd8,r0,r18
ram:0009fe8e  cmp r18,r10
ram:0009fe90  bne 0x0009fe96
ram:0009fe92  jr 0x0009ff92
ram:0009fe96  LAB_ram_0009fe96: movea 0xdc,r0,r18
ram:0009fe9a  cmp r18,r10
ram:0009fe9c  bne 0x0009fea2
ram:0009fe9e  jr 0x000a0020
ram:0009fea2  LAB_ram_0009fea2: movea 0xdd,r0,r18
ram:0009fea6  cmp r18,r10
ram:0009fea8  bne 0x0009feae
ram:0009feaa  jr 0x0009ffc0
ram:0009feae  LAB_ram_0009feae: jr 0x000a0060
ram:0009feb2  LAB_ram_0009feb2: movea 0xe4,r0,r18
ram:0009feb6  cmp r18,r10
ram:0009feb8  be 0x0009fed6
ram:0009feba  movea 0x10a,r0,r18
ram:0009febe  cmp r18,r10
ram:0009fec0  bne 0x0009fec6
ram:0009fec2  jr 0x000a004e
ram:0009fec6  LAB_ram_0009fec6: movea 0x10b,r0,r18
ram:0009feca  cmp r18,r10
ram:0009fecc  bne 0x0009fed2
ram:0009fece  jr 0x000a0058
ram:0009fed2  LAB_ram_0009fed2: jr 0x000a0060
ram:0009fed6  LAB_ram_0009fed6: jarl 0x000ab388,lp
ram:0009feda  movea 0x41,r0,r6
ram:0009fede  jarl 0x000a09be,lp
ram:0009fee2  cmp r0,r10
ram:0009fee4  bne 0x0009ff78
ram:0009fee6  movea 0x41,r0,r6
ram:0009feea  mov 0x1,r7
ram:0009feec  jarl 0x000a0986,lp
ram:0009fef0  jarl 0x000ab39e,lp
ram:0009fef4  movhi 0x108,r0,r17
ram:0009fef8  ld.w 0x2834[r17],r17
ram:0009fefc  movea 0x46,r0,r16
ram:0009ff00  st.b r16,0x0[r17]
ram:0009ff04  movhi 0x108,r0,r15
ram:0009ff08  ld.w 0x2834[r15],r15
ram:0009ff0c  add 0x1,r15
ram:0009ff0e  mov 0x4,r14
ram:0009ff10  st.b r14,0x0[r15]
ram:0009ff14  movhi 0x108,r0,r13
ram:0009ff18  ld.w 0x2834[r13],r13
ram:0009ff1c  add 0x2,r13
ram:0009ff1e  mov 0x1,r12
ram:0009ff20  st.b r12,0x0[r13]
ram:0009ff24  movhi 0x108,r0,r11
ram:0009ff28  ld.w 0x2834[r11],r11
ram:0009ff2c  add 0x3,r11
ram:0009ff2e  mov 0x2,r10
ram:0009ff30  st.b r10,0x0[r11]
ram:0009ff34  movhi 0x108,r0,r17
ram:0009ff38  ld.w 0x2834[r17],r17
ram:0009ff3c  add 0x4,r17
ram:0009ff3e  st.b r0,0x0[r17]
ram:0009ff42  movhi 0x108,r0,r16
ram:0009ff46  ld.w 0x2834[r16],r16
ram:0009ff4a  add 0x5,r16
ram:0009ff4c  st.b r0,0x0[r16]
ram:0009ff50  mov 0x6,r15
ram:0009ff52  movhi 0x108,r0,r1
ram:0009ff56  st.h r15,0x2838[r1]
ram:0009ff5a  mov 0x110101c,r6
ram:0009ff60  mov 0x1082830,r7
ram:0009ff66  jarl 0x00022b06,lp
ram:0009ff6a  movea 0x41,r0,r6
ram:0009ff6e  movea 0x12c,r0,r7
ram:0009ff72  jarl 0x000a053a,lp
ram:0009ff76  br 0x000a0060
ram:0009ff78  LAB_ram_0009ff78: jarl 0x000ab39e,lp
ram:0009ff7c  mov 0x4,r14
ram:0009ff7e  st.b r14,0x3[sp]
ram:0009ff82  movea 0xe7,r0,r6
ram:0009ff86  movea 0x3,sp,r7
ram:0009ff8a  mov 0x1,r8
ram:0009ff8c  jarl 0x00039c00,lp
ram:0009ff90  br 0x000a0060
ram:0009ff92  LAB_ram_0009ff92: ld.bu 0x4[r29],r13
ram:0009ff96  mov r13,r6
ram:0009ff98  jarl 0x000a0a50,lp
ram:0009ff9c  cmp r0,r10
ram:0009ff9e  be 0x000a0060
ram:0009ffa0  ld.bu 0x4[r29],r12
ram:0009ffa4  mov r12,r6
ram:0009ffa6  jarl 0x000a05a2,lp
ram:0009ffaa  mov r29,r6
ram:0009ffac  mov 0x0,r7
ram:0009ffae  jarl 0x000a0742,lp
ram:0009ffb2  ld.bu 0x4[r29],r11
ram:0009ffb6  mov r11,r6
ram:0009ffb8  mov 0x0,r7
ram:0009ffba  jarl 0x000a0986,lp
ram:0009ffbe  br 0x000a0060
ram:0009ffc0  LAB_ram_0009ffc0: ld.bu 0x4[r29],r10
ram:0009ffc4  mov r10,r6
ram:0009ffc6  jarl 0x000a0a50,lp
ram:0009ffca  cmp r0,r10
ram:0009ffcc  be 0x000a0060
ram:0009ffce  jarl 0x000ab388,lp
ram:0009ffd2  ld.bu 0x4[r29],r17
ram:0009ffd6  mov r17,r6
ram:0009ffd8  jarl 0x000a09be,lp
ram:0009ffdc  cmp r0,r10
ram:0009ffde  bne 0x000a0006
ram:0009ffe0  ld.bu 0x4[r29],r16
ram:0009ffe4  mov r16,r6
ram:0009ffe6  mov 0x3,r7
ram:0009ffe8  jarl 0x000a0986,lp
ram:0009ffec  jarl 0x000ab39e,lp
ram:0009fff0  mov r29,r6
ram:0009fff2  jarl 0x000a086a,lp
ram:0009fff6  ld.bu 0x4[r29],r15
ram:0009fffa  mov r15,r6
ram:0009fffc  movea 0x12c,r0,r7
ram:000a0000  jarl 0x000a053a,lp
ram:000a0004  br 0x000a0060
ram:000a0006  LAB_ram_000a0006: jarl 0x000ab39e,lp
ram:000a000a  mov 0x4,r14
ram:000a000c  st.b r14,0x3[sp]
ram:000a0010  movea 0xdf,r0,r6
ram:000a0014  movea 0x3,sp,r7
ram:000a0018  mov 0x1,r8
ram:000a001a  jarl 0x00039c00,lp
ram:000a001e  br 0x000a0060
ram:000a0020  LAB_ram_000a0020: ld.bu 0x4[r29],r13
ram:000a0024  mov r13,r6
ram:000a0026  jarl 0x000a0a50,lp
ram:000a002a  cmp r0,r10
ram:000a002c  be 0x000a0060
ram:000a002e  ld.bu 0x4[r29],r12
ram:000a0032  mov r12,r6
ram:000a0034  jarl 0x000a05a2,lp
ram:000a0038  mov r29,r6
ram:000a003a  mov 0x3,r7
ram:000a003c  jarl 0x000a0742,lp
ram:000a0040  ld.bu 0x4[r29],r11
ram:000a0044  mov r11,r6
ram:000a0046  mov 0x0,r7
ram:000a0048  jarl 0x000a0986,lp
ram:000a004c  br 0x000a0060
ram:000a004e  LAB_ram_000a004e: movea 0x41,r0,r6
ram:000a0052  jarl 0x000a0604,lp
ram:000a0056  br 0x000a0060
ram:000a0058  LAB_ram_000a0058: movea 0x48,r0,r6
ram:000a005c  jarl 0x000a0604,lp
ram:000a0060  LAB_ram_000a0060: ld.w 0x8[sp],lp
ram:000a0064  ld.w 0x4[sp],r29
ram:000a0068  add 0xc,sp
ram:000a006a  jmp [lp]
*/
