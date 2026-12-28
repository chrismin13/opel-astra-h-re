// CPriorityHandling_Calculate @ ram:0003cdbe  (534 bytes)

/* Highest entry of both tables becomes the owner; sends the new state; starts the 2600 ms drawing
   time limit */

void CPriorityHandling_Calculate(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cStack_16;
  char cStack_15;
  byte bStack_14;
  char cStack_13;
  char cStack_12;
  byte bStack_11;
  
  bVar1 = false;
  iVar5 = 0;
  CPriorityTable_GetTop(&cStack_16,param_1);
  CPriorityTable_GetTop(&cStack_13,param_1 + 0x198);
  if (((cStack_15 != *(char *)(param_1 + 0x331)) || (cStack_16 != *(char *)(param_1 + 0x333))) ||
     (bStack_14 != *(byte *)(param_1 + 0x332))) {
    iVar2 = cfg_e0_bit0();
    if (iVar2 != 0) {
      if (*(char *)(param_1 + 0x333) == -0x42) {
        cs_post_message(0xfa,0,0);
      }
      if (*(char *)(param_1 + 0x334) == '\0') {
        Key_SetEhu2Mode((bStack_14 & 8) != 0);
      }
    }
    if (cStack_15 != *(char *)(param_1 + 0x331)) {
      TimerObj_start(param_1 + 0x338,0xa28,0);
    }
    *(char *)(param_1 + 0x331) = cStack_15;
    *(byte *)(param_1 + 0x332) = bStack_14;
    *(char *)(param_1 + 0x333) = cStack_16;
    bVar1 = true;
  }
  if (((*(byte *)(param_1 + 0x332) & 1) == 0) || (cStack_12 == '\0')) {
    if ((cStack_12 != *(char *)(param_1 + 0x334)) ||
       ((cStack_13 != *(char *)(param_1 + 0x336) || (bStack_11 != *(byte *)(param_1 + 0x335))))) {
      iVar5 = cfg_e0_bit0();
      if (iVar5 != 0) {
        if (cStack_12 == '\0') {
          Key_SetEhu2Mode((*(byte *)(param_1 + 0x332) & 8) != 0);
        }
        else {
          Key_SetEhu2Mode((bStack_11 & 8) != 0);
        }
      }
      if ((cStack_12 != *(char *)(param_1 + 0x334)) && ((*(byte *)(param_1 + 0x332) & 1) == 0)) {
        TimerObj_start(param_1 + 0x34c,0xa28,0);
      }
      *(char *)(param_1 + 0x334) = cStack_12;
      *(byte *)(param_1 + 0x335) = bStack_11;
      *(char *)(param_1 + 0x336) = cStack_13;
      iVar5 = 1;
    }
  }
  else if (*(char *)(param_1 + 0x334) != '\x7f') {
    *(undefined1 *)(param_1 + 0x334) = 0x7f;
    *(undefined1 *)(param_1 + 0x335) = 0;
    *(undefined1 *)(param_1 + 0x336) = 0xff;
    TimerObj_stop(param_1 + 0x34c);
    iVar5 = 1;
  }
  if ((bVar1) || (iVar5 != 0)) {
    CPriorityHandling_SendDisplayPriorityState(param_1);
  }
  if (((bVar1) || (iVar5 != 0)) ||
     (uVar4 = (uint)DAT_ram_01080250, uVar3 = CPriorityHandling_MainWantsKnob(param_1),
     uVar4 != uVar3)) {
    KeyGroupCtrl_Calculate(param_1 + 0x360,iVar5);
  }
  DAT_ram_01080250 = CPriorityHandling_MainWantsKnob(param_1);
  return;
}


/* ---- disassembly ----
ram:0003cdbe  addi -0x18,sp,sp
ram:0003cdc2  st.w lp,0x14[sp]
ram:0003cdc6  st.w r27,0x10[sp]
ram:0003cdca  st.w r28,0xc[sp]
ram:0003cdce  st.w r29,0x8[sp]
ram:0003cdd2  mov r6,r29
ram:0003cdd4  mov 0x0,r27
ram:0003cdd6  mov 0x0,r28
ram:0003cdd8  mov r29,r7
ram:0003cdda  movea 0x2,sp,r6
ram:0003cdde  jarl 0x0003deba,lp
ram:0003cde2  movea 0x198,r29,r7
ram:0003cde6  movea 0x5,sp,r6
ram:0003cdea  jarl 0x0003deba,lp
ram:0003cdee  ld.bu 0x3[sp],r17
ram:0003cdf2  ld.bu 0x331[r29],r16
ram:0003cdf6  cmp r16,r17
ram:0003cdf8  bne 0x0003ce12
ram:0003cdfa  ld.bu 0x2[sp],r15
ram:0003cdfe  ld.bu 0x333[r29],r14
ram:0003ce02  cmp r14,r15
ram:0003ce04  bne 0x0003ce12
ram:0003ce06  ld.bu 0x4[sp],r13
ram:0003ce0a  ld.bu 0x332[r29],r12
ram:0003ce0e  cmp r12,r13
ram:0003ce10  be 0x0003ce86
ram:0003ce12  LAB_ram_0003ce12: jarl 0x00039298,lp
ram:0003ce16  cmp r0,r10
ram:0003ce18  be 0x0003ce52
ram:0003ce1a  ld.bu 0x333[r29],r11
ram:0003ce1e  addi -0xbe,r11,r0
ram:0003ce22  bne 0x0003ce30
ram:0003ce24  movea 0xfa,r0,r6
ram:0003ce28  mov 0x0,r7
ram:0003ce2a  mov 0x0,r8
ram:0003ce2c  jarl 0x00039be2,lp
ram:0003ce30  LAB_ram_0003ce30: ld.bu 0x334[r29],r10
ram:0003ce34  cmp r0,r10
ram:0003ce36  bne 0x0003ce52
ram:0003ce38  ld.bu 0x4[sp],r16
ram:0003ce3c  andi 0x8,r16,r17
ram:0003ce40  cmp r0,r17
ram:0003ce42  be 0x0003ce48
ram:0003ce44  mov 0x1,r10
ram:0003ce46  br 0x0003ce4a
ram:0003ce48  LAB_ram_0003ce48: mov 0x0,r10
ram:0003ce4a  LAB_ram_0003ce4a: mov r10,r15
ram:0003ce4c  mov r15,r6
ram:0003ce4e  jarl 0x000a271c,lp
ram:0003ce52  LAB_ram_0003ce52: ld.bu 0x3[sp],r14
ram:0003ce56  ld.bu 0x331[r29],r13
ram:0003ce5a  cmp r13,r14
ram:0003ce5c  be 0x0003ce6c
ram:0003ce5e  movea 0x338,r29,r6
ram:0003ce62  movea 0xa28,r0,r7
ram:0003ce66  mov 0x0,r8
ram:0003ce68  jarl 0x0003852e,lp
ram:0003ce6c  LAB_ram_0003ce6c: ld.bu 0x3[sp],r12
ram:0003ce70  st.b r12,0x331[r29]
ram:0003ce74  ld.bu 0x4[sp],r11
ram:0003ce78  st.b r11,0x332[r29]
ram:0003ce7c  ld.bu 0x2[sp],r10
ram:0003ce80  st.b r10,0x333[r29]
ram:0003ce84  mov 0x1,r27
ram:0003ce86  LAB_ram_0003ce86: ld.bu 0x332[r29],r16
ram:0003ce8a  andi 0x1,r16,r17
ram:0003ce8e  cmp r0,r17
ram:0003ce90  be 0x0003cec4
ram:0003ce92  ld.bu 0x6[sp],r15
ram:0003ce96  cmp r0,r15
ram:0003ce98  be 0x0003cec4
ram:0003ce9a  ld.bu 0x334[r29],r14
ram:0003ce9e  addi -0x7f,r14,r0
ram:0003cea2  be 0x0003cf74
ram:0003cea4  movea 0x7f,r0,r13
ram:0003cea8  st.b r13,0x334[r29]
ram:0003ceac  st.b r0,0x335[r29]
ram:0003ceb0  movea 0xff,r0,r12
ram:0003ceb4  st.b r12,0x336[r29]
ram:0003ceb8  movea 0x34c,r29,r6
ram:0003cebc  jarl 0x0003858c,lp
ram:0003cec0  mov 0x1,r28
ram:0003cec2  br 0x0003cf74
ram:0003cec4  LAB_ram_0003cec4: ld.bu 0x6[sp],r11
ram:0003cec8  ld.bu 0x334[r29],r10
ram:0003cecc  cmp r10,r11
ram:0003cece  bne 0x0003cee8
ram:0003ced0  ld.bu 0x5[sp],r17
ram:0003ced4  ld.bu 0x336[r29],r16
ram:0003ced8  cmp r16,r17
ram:0003ceda  bne 0x0003cee8
ram:0003cedc  ld.bu 0x7[sp],r15
ram:0003cee0  ld.bu 0x335[r29],r14
ram:0003cee4  cmp r14,r15
ram:0003cee6  be 0x0003cf74
ram:0003cee8  LAB_ram_0003cee8: jarl 0x00039298,lp
ram:0003ceec  cmp r0,r10
ram:0003ceee  be 0x0003cf34
ram:0003cef0  ld.bu 0x6[sp],r13
ram:0003cef4  cmp r0,r13
ram:0003cef6  be 0x0003cf12
ram:0003cef8  ld.bu 0x7[sp],r11
ram:0003cefc  andi 0x8,r11,r12
ram:0003cf00  cmp r0,r12
ram:0003cf02  be 0x0003cf08
ram:0003cf04  mov 0x1,r10
ram:0003cf06  br 0x0003cf0a
ram:0003cf08  LAB_ram_0003cf08: mov 0x0,r10
ram:0003cf0a  LAB_ram_0003cf0a: mov r10,r6
ram:0003cf0c  jarl 0x000a271c,lp
ram:0003cf10  br 0x0003cf34
ram:0003cf12  LAB_ram_0003cf12: ld.bu 0x6[sp],r17
ram:0003cf16  cmp r0,r17
ram:0003cf18  bne 0x0003cf34
ram:0003cf1a  ld.bu 0x332[r29],r15
ram:0003cf1e  andi 0x8,r15,r16
ram:0003cf22  cmp r0,r16
ram:0003cf24  be 0x0003cf2a
ram:0003cf26  mov 0x1,r10
ram:0003cf28  br 0x0003cf2c
ram:0003cf2a  LAB_ram_0003cf2a: mov 0x0,r10
ram:0003cf2c  LAB_ram_0003cf2c: mov r10,r14
ram:0003cf2e  mov r14,r6
ram:0003cf30  jarl 0x000a271c,lp
ram:0003cf34  LAB_ram_0003cf34: ld.bu 0x6[sp],r13
ram:0003cf38  ld.bu 0x334[r29],r12
ram:0003cf3c  cmp r12,r13
ram:0003cf3e  be 0x0003cf5a
ram:0003cf40  ld.bu 0x332[r29],r10
ram:0003cf44  andi 0x1,r10,r11
ram:0003cf48  cmp r0,r11
ram:0003cf4a  bne 0x0003cf5a
ram:0003cf4c  movea 0x34c,r29,r6
ram:0003cf50  movea 0xa28,r0,r7
ram:0003cf54  mov 0x0,r8
ram:0003cf56  jarl 0x0003852e,lp
ram:0003cf5a  LAB_ram_0003cf5a: ld.bu 0x6[sp],r17
ram:0003cf5e  st.b r17,0x334[r29]
ram:0003cf62  ld.bu 0x7[sp],r16
ram:0003cf66  st.b r16,0x335[r29]
ram:0003cf6a  ld.bu 0x5[sp],r15
ram:0003cf6e  st.b r15,0x336[r29]
ram:0003cf72  mov 0x1,r28
ram:0003cf74  LAB_ram_0003cf74: mov r27,r14
ram:0003cf76  cmp r0,r14
ram:0003cf78  bne 0x0003cf80
ram:0003cf7a  mov r28,r13
ram:0003cf7c  cmp r0,r13
ram:0003cf7e  be 0x0003cf86
ram:0003cf80  LAB_ram_0003cf80: mov r29,r6
ram:0003cf82  jarl 0x0003ccb6,lp
ram:0003cf86  LAB_ram_0003cf86: mov r27,r12
ram:0003cf88  cmp r0,r12
ram:0003cf8a  bne 0x0003cfa4
ram:0003cf8c  mov r28,r11
ram:0003cf8e  cmp r0,r11
ram:0003cf90  bne 0x0003cfa4
ram:0003cf92  movhi 0x108,r0,r27
ram:0003cf96  ld.bu 0x250[r27],r27
ram:0003cf9a  mov r29,r6
ram:0003cf9c  jarl 0x0003d246,lp
ram:0003cfa0  cmp r10,r27
ram:0003cfa2  be 0x0003cfb0
ram:0003cfa4  LAB_ram_0003cfa4: movea 0x360,r29,r6
ram:0003cfa8  mov r28,r10
ram:0003cfaa  mov r10,r7
ram:0003cfac  jarl 0x0003d276,lp
ram:0003cfb0  LAB_ram_0003cfb0: mov r29,r6
ram:0003cfb2  jarl 0x0003d246,lp
ram:0003cfb6  movhi 0x108,r0,r1
ram:0003cfba  st.b r10,0x250[r1]
ram:0003cfbe  ld.w 0x14[sp],lp
ram:0003cfc2  ld.w 0x8[sp],r29
ram:0003cfc6  ld.w 0xc[sp],r28
ram:0003cfca  ld.w 0x10[sp],r27
ram:0003cfce  addi 0x18,sp,sp
ram:0003cfd2  jmp [lp]
*/
