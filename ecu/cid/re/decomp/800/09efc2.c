// Isf_OnMessage @ ram:0009efc2  (504 bytes)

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
      tp_send(&DAT_ram_011006f4,&DAT_ram_01082830);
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
ram:0009efc2  add -0xc,sp
ram:0009efc4  st.w lp,0x8[sp]
ram:0009efc8  st.w r29,0x4[sp]
ram:0009efcc  mov r7,r29
ram:0009efce  mov r6,r10
ram:0009efd0  movea 0xe4,r0,r18
ram:0009efd4  cmp r18,r10
ram:0009efd6  bnc 0x0009f000
ram:0009efd8  movea 0xd8,r0,r18
ram:0009efdc  cmp r18,r10
ram:0009efde  bne 0x0009efe4
ram:0009efe0  jr 0x0009f0e0
ram:0009efe4  LAB_ram_0009efe4: movea 0xdc,r0,r18
ram:0009efe8  cmp r18,r10
ram:0009efea  bne 0x0009eff0
ram:0009efec  jr 0x0009f16e
ram:0009eff0  LAB_ram_0009eff0: movea 0xdd,r0,r18
ram:0009eff4  cmp r18,r10
ram:0009eff6  bne 0x0009effc
ram:0009eff8  jr 0x0009f10e
ram:0009effc  LAB_ram_0009effc: jr 0x0009f1ae
ram:0009f000  LAB_ram_0009f000: movea 0xe4,r0,r18
ram:0009f004  cmp r18,r10
ram:0009f006  be 0x0009f024
ram:0009f008  movea 0x10a,r0,r18
ram:0009f00c  cmp r18,r10
ram:0009f00e  bne 0x0009f014
ram:0009f010  jr 0x0009f19c
ram:0009f014  LAB_ram_0009f014: movea 0x10b,r0,r18
ram:0009f018  cmp r18,r10
ram:0009f01a  bne 0x0009f020
ram:0009f01c  jr 0x0009f1a6
ram:0009f020  LAB_ram_0009f020: jr 0x0009f1ae
ram:0009f024  LAB_ram_0009f024: jarl 0x000aa4d8,lp
ram:0009f028  movea 0x41,r0,r6
ram:0009f02c  jarl 0x0009fb0c,lp
ram:0009f030  cmp r0,r10
ram:0009f032  bne 0x0009f0c6
ram:0009f034  movea 0x41,r0,r6
ram:0009f038  mov 0x1,r7
ram:0009f03a  jarl 0x0009fad4,lp
ram:0009f03e  jarl 0x000aa4ee,lp
ram:0009f042  movhi 0x108,r0,r17
ram:0009f046  ld.w 0x2834[r17],r17
ram:0009f04a  movea 0x46,r0,r16
ram:0009f04e  st.b r16,0x0[r17]
ram:0009f052  movhi 0x108,r0,r15
ram:0009f056  ld.w 0x2834[r15],r15
ram:0009f05a  add 0x1,r15
ram:0009f05c  mov 0x4,r14
ram:0009f05e  st.b r14,0x0[r15]
ram:0009f062  movhi 0x108,r0,r13
ram:0009f066  ld.w 0x2834[r13],r13
ram:0009f06a  add 0x2,r13
ram:0009f06c  mov 0x1,r12
ram:0009f06e  st.b r12,0x0[r13]
ram:0009f072  movhi 0x108,r0,r11
ram:0009f076  ld.w 0x2834[r11],r11
ram:0009f07a  add 0x3,r11
ram:0009f07c  mov 0x2,r10
ram:0009f07e  st.b r10,0x0[r11]
ram:0009f082  movhi 0x108,r0,r17
ram:0009f086  ld.w 0x2834[r17],r17
ram:0009f08a  add 0x4,r17
ram:0009f08c  st.b r0,0x0[r17]
ram:0009f090  movhi 0x108,r0,r16
ram:0009f094  ld.w 0x2834[r16],r16
ram:0009f098  add 0x5,r16
ram:0009f09a  st.b r0,0x0[r16]
ram:0009f09e  mov 0x6,r15
ram:0009f0a0  movhi 0x108,r0,r1
ram:0009f0a4  st.h r15,0x2838[r1]
ram:0009f0a8  mov 0x11006f4,r6
ram:0009f0ae  mov 0x1082830,r7
ram:0009f0b4  jarl 0x00022b06,lp
ram:0009f0b8  movea 0x41,r0,r6
ram:0009f0bc  movea 0x12c,r0,r7
ram:0009f0c0  jarl 0x0009f688,lp
ram:0009f0c4  br 0x0009f1ae
ram:0009f0c6  LAB_ram_0009f0c6: jarl 0x000aa4ee,lp
ram:0009f0ca  mov 0x4,r14
ram:0009f0cc  st.b r14,0x3[sp]
ram:0009f0d0  movea 0xe7,r0,r6
ram:0009f0d4  movea 0x3,sp,r7
ram:0009f0d8  mov 0x1,r8
ram:0009f0da  jarl 0x00039be2,lp
ram:0009f0de  br 0x0009f1ae
ram:0009f0e0  LAB_ram_0009f0e0: ld.bu 0x4[r29],r13
ram:0009f0e4  mov r13,r6
ram:0009f0e6  jarl 0x0009fb9e,lp
ram:0009f0ea  cmp r0,r10
ram:0009f0ec  be 0x0009f1ae
ram:0009f0ee  ld.bu 0x4[r29],r12
ram:0009f0f2  mov r12,r6
ram:0009f0f4  jarl 0x0009f6f0,lp
ram:0009f0f8  mov r29,r6
ram:0009f0fa  mov 0x0,r7
ram:0009f0fc  jarl 0x0009f890,lp
ram:0009f100  ld.bu 0x4[r29],r11
ram:0009f104  mov r11,r6
ram:0009f106  mov 0x0,r7
ram:0009f108  jarl 0x0009fad4,lp
ram:0009f10c  br 0x0009f1ae
ram:0009f10e  LAB_ram_0009f10e: ld.bu 0x4[r29],r10
ram:0009f112  mov r10,r6
ram:0009f114  jarl 0x0009fb9e,lp
ram:0009f118  cmp r0,r10
ram:0009f11a  be 0x0009f1ae
ram:0009f11c  jarl 0x000aa4d8,lp
ram:0009f120  ld.bu 0x4[r29],r17
ram:0009f124  mov r17,r6
ram:0009f126  jarl 0x0009fb0c,lp
ram:0009f12a  cmp r0,r10
ram:0009f12c  bne 0x0009f154
ram:0009f12e  ld.bu 0x4[r29],r16
ram:0009f132  mov r16,r6
ram:0009f134  mov 0x3,r7
ram:0009f136  jarl 0x0009fad4,lp
ram:0009f13a  jarl 0x000aa4ee,lp
ram:0009f13e  mov r29,r6
ram:0009f140  jarl 0x0009f9b8,lp
ram:0009f144  ld.bu 0x4[r29],r15
ram:0009f148  mov r15,r6
ram:0009f14a  movea 0x12c,r0,r7
ram:0009f14e  jarl 0x0009f688,lp
ram:0009f152  br 0x0009f1ae
ram:0009f154  LAB_ram_0009f154: jarl 0x000aa4ee,lp
ram:0009f158  mov 0x4,r14
ram:0009f15a  st.b r14,0x3[sp]
ram:0009f15e  movea 0xdf,r0,r6
ram:0009f162  movea 0x3,sp,r7
ram:0009f166  mov 0x1,r8
ram:0009f168  jarl 0x00039be2,lp
ram:0009f16c  br 0x0009f1ae
ram:0009f16e  LAB_ram_0009f16e: ld.bu 0x4[r29],r13
ram:0009f172  mov r13,r6
ram:0009f174  jarl 0x0009fb9e,lp
ram:0009f178  cmp r0,r10
ram:0009f17a  be 0x0009f1ae
ram:0009f17c  ld.bu 0x4[r29],r12
ram:0009f180  mov r12,r6
ram:0009f182  jarl 0x0009f6f0,lp
ram:0009f186  mov r29,r6
ram:0009f188  mov 0x3,r7
ram:0009f18a  jarl 0x0009f890,lp
ram:0009f18e  ld.bu 0x4[r29],r11
ram:0009f192  mov r11,r6
ram:0009f194  mov 0x0,r7
ram:0009f196  jarl 0x0009fad4,lp
ram:0009f19a  br 0x0009f1ae
ram:0009f19c  LAB_ram_0009f19c: movea 0x41,r0,r6
ram:0009f1a0  jarl 0x0009f752,lp
ram:0009f1a4  br 0x0009f1ae
ram:0009f1a6  LAB_ram_0009f1a6: movea 0x48,r0,r6
ram:0009f1aa  jarl 0x0009f752,lp
ram:0009f1ae  LAB_ram_0009f1ae: ld.w 0x8[sp],lp
ram:0009f1b2  ld.w 0x4[sp],r29
ram:0009f1b6  add 0xc,sp
ram:0009f1b8  jmp [lp]
*/
