// CPriorityHandling_Calculate @ ram:0003cddc  (534 bytes)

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
ram:0003cddc  addi -0x18,sp,sp
ram:0003cde0  st.w lp,0x14[sp]
ram:0003cde4  st.w r27,0x10[sp]
ram:0003cde8  st.w r28,0xc[sp]
ram:0003cdec  st.w r29,0x8[sp]
ram:0003cdf0  mov r6,r29
ram:0003cdf2  mov 0x0,r27
ram:0003cdf4  mov 0x0,r28
ram:0003cdf6  mov r29,r7
ram:0003cdf8  movea 0x2,sp,r6
ram:0003cdfc  jarl 0x0003ded8,lp
ram:0003ce00  movea 0x198,r29,r7
ram:0003ce04  movea 0x5,sp,r6
ram:0003ce08  jarl 0x0003ded8,lp
ram:0003ce0c  ld.bu 0x3[sp],r17
ram:0003ce10  ld.bu 0x331[r29],r16
ram:0003ce14  cmp r16,r17
ram:0003ce16  bne 0x0003ce30
ram:0003ce18  ld.bu 0x2[sp],r15
ram:0003ce1c  ld.bu 0x333[r29],r14
ram:0003ce20  cmp r14,r15
ram:0003ce22  bne 0x0003ce30
ram:0003ce24  ld.bu 0x4[sp],r13
ram:0003ce28  ld.bu 0x332[r29],r12
ram:0003ce2c  cmp r12,r13
ram:0003ce2e  be 0x0003cea4
ram:0003ce30  LAB_ram_0003ce30: jarl 0x000392aa,lp
ram:0003ce34  cmp r0,r10
ram:0003ce36  be 0x0003ce70
ram:0003ce38  ld.bu 0x333[r29],r11
ram:0003ce3c  addi -0xbe,r11,r0
ram:0003ce40  bne 0x0003ce4e
ram:0003ce42  movea 0xfa,r0,r6
ram:0003ce46  mov 0x0,r7
ram:0003ce48  mov 0x0,r8
ram:0003ce4a  jarl 0x00039c00,lp
ram:0003ce4e  LAB_ram_0003ce4e: ld.bu 0x334[r29],r10
ram:0003ce52  cmp r0,r10
ram:0003ce54  bne 0x0003ce70
ram:0003ce56  ld.bu 0x4[sp],r16
ram:0003ce5a  andi 0x8,r16,r17
ram:0003ce5e  cmp r0,r17
ram:0003ce60  be 0x0003ce66
ram:0003ce62  mov 0x1,r10
ram:0003ce64  br 0x0003ce68
ram:0003ce66  LAB_ram_0003ce66: mov 0x0,r10
ram:0003ce68  LAB_ram_0003ce68: mov r10,r15
ram:0003ce6a  mov r15,r6
ram:0003ce6c  jarl 0x000a35ce,lp
ram:0003ce70  LAB_ram_0003ce70: ld.bu 0x3[sp],r14
ram:0003ce74  ld.bu 0x331[r29],r13
ram:0003ce78  cmp r13,r14
ram:0003ce7a  be 0x0003ce8a
ram:0003ce7c  movea 0x338,r29,r6
ram:0003ce80  movea 0xa28,r0,r7
ram:0003ce84  mov 0x0,r8
ram:0003ce86  jarl 0x00038540,lp
ram:0003ce8a  LAB_ram_0003ce8a: ld.bu 0x3[sp],r12
ram:0003ce8e  st.b r12,0x331[r29]
ram:0003ce92  ld.bu 0x4[sp],r11
ram:0003ce96  st.b r11,0x332[r29]
ram:0003ce9a  ld.bu 0x2[sp],r10
ram:0003ce9e  st.b r10,0x333[r29]
ram:0003cea2  mov 0x1,r27
ram:0003cea4  LAB_ram_0003cea4: ld.bu 0x332[r29],r16
ram:0003cea8  andi 0x1,r16,r17
ram:0003ceac  cmp r0,r17
ram:0003ceae  be 0x0003cee2
ram:0003ceb0  ld.bu 0x6[sp],r15
ram:0003ceb4  cmp r0,r15
ram:0003ceb6  be 0x0003cee2
ram:0003ceb8  ld.bu 0x334[r29],r14
ram:0003cebc  addi -0x7f,r14,r0
ram:0003cec0  be 0x0003cf92
ram:0003cec2  movea 0x7f,r0,r13
ram:0003cec6  st.b r13,0x334[r29]
ram:0003ceca  st.b r0,0x335[r29]
ram:0003cece  movea 0xff,r0,r12
ram:0003ced2  st.b r12,0x336[r29]
ram:0003ced6  movea 0x34c,r29,r6
ram:0003ceda  jarl 0x0003859e,lp
ram:0003cede  mov 0x1,r28
ram:0003cee0  br 0x0003cf92
ram:0003cee2  LAB_ram_0003cee2: ld.bu 0x6[sp],r11
ram:0003cee6  ld.bu 0x334[r29],r10
ram:0003ceea  cmp r10,r11
ram:0003ceec  bne 0x0003cf06
ram:0003ceee  ld.bu 0x5[sp],r17
ram:0003cef2  ld.bu 0x336[r29],r16
ram:0003cef6  cmp r16,r17
ram:0003cef8  bne 0x0003cf06
ram:0003cefa  ld.bu 0x7[sp],r15
ram:0003cefe  ld.bu 0x335[r29],r14
ram:0003cf02  cmp r14,r15
ram:0003cf04  be 0x0003cf92
ram:0003cf06  LAB_ram_0003cf06: jarl 0x000392aa,lp
ram:0003cf0a  cmp r0,r10
ram:0003cf0c  be 0x0003cf52
ram:0003cf0e  ld.bu 0x6[sp],r13
ram:0003cf12  cmp r0,r13
ram:0003cf14  be 0x0003cf30
ram:0003cf16  ld.bu 0x7[sp],r11
ram:0003cf1a  andi 0x8,r11,r12
ram:0003cf1e  cmp r0,r12
ram:0003cf20  be 0x0003cf26
ram:0003cf22  mov 0x1,r10
ram:0003cf24  br 0x0003cf28
ram:0003cf26  LAB_ram_0003cf26: mov 0x0,r10
ram:0003cf28  LAB_ram_0003cf28: mov r10,r6
ram:0003cf2a  jarl 0x000a35ce,lp
ram:0003cf2e  br 0x0003cf52
ram:0003cf30  LAB_ram_0003cf30: ld.bu 0x6[sp],r17
ram:0003cf34  cmp r0,r17
ram:0003cf36  bne 0x0003cf52
ram:0003cf38  ld.bu 0x332[r29],r15
ram:0003cf3c  andi 0x8,r15,r16
ram:0003cf40  cmp r0,r16
ram:0003cf42  be 0x0003cf48
ram:0003cf44  mov 0x1,r10
ram:0003cf46  br 0x0003cf4a
ram:0003cf48  LAB_ram_0003cf48: mov 0x0,r10
ram:0003cf4a  LAB_ram_0003cf4a: mov r10,r14
ram:0003cf4c  mov r14,r6
ram:0003cf4e  jarl 0x000a35ce,lp
ram:0003cf52  LAB_ram_0003cf52: ld.bu 0x6[sp],r13
ram:0003cf56  ld.bu 0x334[r29],r12
ram:0003cf5a  cmp r12,r13
ram:0003cf5c  be 0x0003cf78
ram:0003cf5e  ld.bu 0x332[r29],r10
ram:0003cf62  andi 0x1,r10,r11
ram:0003cf66  cmp r0,r11
ram:0003cf68  bne 0x0003cf78
ram:0003cf6a  movea 0x34c,r29,r6
ram:0003cf6e  movea 0xa28,r0,r7
ram:0003cf72  mov 0x0,r8
ram:0003cf74  jarl 0x00038540,lp
ram:0003cf78  LAB_ram_0003cf78: ld.bu 0x6[sp],r17
ram:0003cf7c  st.b r17,0x334[r29]
ram:0003cf80  ld.bu 0x7[sp],r16
ram:0003cf84  st.b r16,0x335[r29]
ram:0003cf88  ld.bu 0x5[sp],r15
ram:0003cf8c  st.b r15,0x336[r29]
ram:0003cf90  mov 0x1,r28
ram:0003cf92  LAB_ram_0003cf92: mov r27,r14
ram:0003cf94  cmp r0,r14
ram:0003cf96  bne 0x0003cf9e
ram:0003cf98  mov r28,r13
ram:0003cf9a  cmp r0,r13
ram:0003cf9c  be 0x0003cfa4
ram:0003cf9e  LAB_ram_0003cf9e: mov r29,r6
ram:0003cfa0  jarl 0x0003ccd4,lp
ram:0003cfa4  LAB_ram_0003cfa4: mov r27,r12
ram:0003cfa6  cmp r0,r12
ram:0003cfa8  bne 0x0003cfc2
ram:0003cfaa  mov r28,r11
ram:0003cfac  cmp r0,r11
ram:0003cfae  bne 0x0003cfc2
ram:0003cfb0  movhi 0x108,r0,r27
ram:0003cfb4  ld.bu 0x250[r27],r27
ram:0003cfb8  mov r29,r6
ram:0003cfba  jarl 0x0003d264,lp
ram:0003cfbe  cmp r10,r27
ram:0003cfc0  be 0x0003cfce
ram:0003cfc2  LAB_ram_0003cfc2: movea 0x360,r29,r6
ram:0003cfc6  mov r28,r10
ram:0003cfc8  mov r10,r7
ram:0003cfca  jarl 0x0003d294,lp
ram:0003cfce  LAB_ram_0003cfce: mov r29,r6
ram:0003cfd0  jarl 0x0003d264,lp
ram:0003cfd4  movhi 0x108,r0,r1
ram:0003cfd8  st.b r10,0x250[r1]
ram:0003cfdc  ld.w 0x14[sp],lp
ram:0003cfe0  ld.w 0x8[sp],r29
ram:0003cfe4  ld.w 0xc[sp],r28
ram:0003cfe8  ld.w 0x10[sp],r27
ram:0003cfec  addi 0x18,sp,sp
ram:0003cff0  jmp [lp]
*/
