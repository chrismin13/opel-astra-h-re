// CCtrlPanel_WriteItems @ ram:0004bbbe  (368 bytes)

/* goes through the item records of a message and hands each to the control with that number; item
   numbers from 40h on go to the list window. Too short: "Control %d dropped since not enough WOD
   data" */

void CCtrlPanel_WriteItems(int param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint auStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  pbVar7 = param_2;
  while( true ) {
    if (param_2 + (param_3 & 0xffff) <= pbVar7) {
      return;
    }
    uVar6 = (uint)*pbVar7;
    iVar1 = Wod_ItemLength(&DAT_ram_010aa24c,pbVar7);
    pbVar4 = pbVar7 + iVar1;
    if (param_2 + (param_3 & 0xffff) < pbVar4) break;
    uVar5 = *(byte *)(param_1 + 0x17d) - 1 & 0xffff;
    iVar3 = CPriorityHandling_MainWantsKnob(&DAT_ram_01088ccc);
    if (iVar3 != 0) {
      uVar5 = 0x10;
    }
    if ((uVar6 == 0) || (uVar5 <= uVar6)) {
      iVar3 = CPriorityHandling_MainWantsKnob(&DAT_ram_01088ccc);
      if ((iVar3 != 0) && (uVar6 - 0x40 < 0x20)) {
        iVar3 = CDisplayManager_Get();
        uVar2 = CListWindow_Get(iVar3 + 0x15c14);
        CListWindow_HandleTextItem(uVar2,pbVar7,iVar1,param_4);
      }
    }
    else {
      CCtrl_HandleItem(*(undefined4 *)(uVar6 * 4 + param_1 + 0xfc),pbVar7 + 1,iVar1,param_4,uVar6);
    }
    cputime_now(&uStack_34);
    cputime_diff(auStack_3c,g_display_last_kick,DAT_ram_0108087c,uStack_34,uStack_30);
    pbVar7 = pbVar4;
    if (4 < auStack_3c[0]) {
      os_schedule();
      g_display_last_kick = uStack_34;
      DAT_ram_0108087c = uStack_30;
    }
  }
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,1);
  log_printf("CCtrlPanel::WriteItems - Control %d dropped since not enough WOD data",uVar6);
  return;
}


/* ---- disassembly ----
ram:0004bbbe  addi -0x40,sp,sp
ram:0004bbc2  st.w lp,0x3c[sp]
ram:0004bbc6  st.w r20,0x38[sp]
ram:0004bbca  st.w r21,0x34[sp]
ram:0004bbce  st.w r22,0x30[sp]
ram:0004bbd2  st.w r23,0x2c[sp]
ram:0004bbd6  st.w r24,0x28[sp]
ram:0004bbda  st.w r25,0x24[sp]
ram:0004bbde  st.w r26,0x20[sp]
ram:0004bbe2  st.w r27,0x1c[sp]
ram:0004bbe6  st.w r28,0x18[sp]
ram:0004bbea  st.w r29,0x14[sp]
ram:0004bbee  mov r6,r22
ram:0004bbf0  mov r7,r21
ram:0004bbf2  mov r8,r24
ram:0004bbf4  zxh r24
ram:0004bbf6  mov r9,r20
ram:0004bbf8  mov r21,r29
ram:0004bbfa  br 0x0004bcf4
ram:0004bbfc  LAB_ram_0004bbfc: ld.bu 0x0[r29],r28
ram:0004bc00  mov r29,r7
ram:0004bc02  mov 0x10aa24c,r6
ram:0004bc08  jarl 0x00064d6a,lp
ram:0004bc0c  mov r10,r25
ram:0004bc0e  mov r25,r26
ram:0004bc10  add r29,r26
ram:0004bc12  cmp r27,r26
ram:0004bc14  bnh 0x0004bc30
ram:0004bc16  jarl 0x0004e25e,lp
ram:0004bc1a  mov r10,r6
ram:0004bc1c  mov 0x1,r7
ram:0004bc1e  jarl 0x0002e1c2,lp
ram:0004bc22  mov r28,r7
ram:0004bc24  mov 0xc71c4,r6
ram:0004bc2a  jarl 0x0002e21e,lp
ram:0004bc2e  br 0x0004bcfc
ram:0004bc30  LAB_ram_0004bc30: ld.bu 0x17d[r22],r16
ram:0004bc34  mov 0x1088ccc,r23
ram:0004bc3a  mov r23,r6
ram:0004bc3c  addi -0x1,r16,r27
ram:0004bc40  zxh r27
ram:0004bc42  jarl 0x0003d246,lp
ram:0004bc46  cmp r0,r10
ram:0004bc48  be 0x0004bc4e
ram:0004bc4a  movea 0x10,r0,r27
ram:0004bc4e  LAB_ram_0004bc4e: cmp r0,r28
ram:0004bc50  be 0x0004bc72
ram:0004bc52  cmp r27,r28
ram:0004bc54  bnc 0x0004bc72
ram:0004bc56  addi 0x1,r29,r7
ram:0004bc5a  mov r28,r10
ram:0004bc5c  shl 0x2,r10
ram:0004bc5e  add r22,r10
ram:0004bc60  ld.w 0xfc[r10],r6
ram:0004bc64  st.w r28,0x0[sp]
ram:0004bc68  mov r20,r9
ram:0004bc6a  mov r25,r8
ram:0004bc6c  jarl 0x0004a842,lp
ram:0004bc70  br 0x0004bca2
ram:0004bc72  LAB_ram_0004bc72: mov r23,r6
ram:0004bc74  jarl 0x0003d246,lp
ram:0004bc78  cmp r0,r10
ram:0004bc7a  be 0x0004bca2
ram:0004bc7c  addi -0x40,r28,r11
ram:0004bc80  addi -0x20,r11,r0
ram:0004bc84  bc 0x0004bca2
ram:0004bc86  jarl 0x0004e1e0,lp
ram:0004bc8a  movhi 0x1,r10,r6
ram:0004bc8e  movea 0x5c14,r6,r6
ram:0004bc92  jarl 0x0004d20a,lp
ram:0004bc96  mov r10,r6
ram:0004bc98  mov r29,r7
ram:0004bc9a  mov r25,r8
ram:0004bc9c  mov r20,r9
ram:0004bc9e  jarl 0x00061830,lp
ram:0004bca2  LAB_ram_0004bca2: mov r26,r29
ram:0004bca4  movea 0xc,sp,r6
ram:0004bca8  jarl 0x000385be,lp
ram:0004bcac  movhi 0x108,r0,r10
ram:0004bcb0  ld.w 0x878[r10],r7
ram:0004bcb4  ld.w 0x10[sp],r17
ram:0004bcb8  movea 0x878,r10,r10
ram:0004bcbc  ld.w 0x4[r10],r8
ram:0004bcc0  ld.w 0xc[sp],r9
ram:0004bcc4  movea 0x4,sp,r6
ram:0004bcc8  st.w r17,0x0[sp]
ram:0004bccc  jarl 0x00038638,lp
ram:0004bcd0  ld.w 0x4[sp],r16
ram:0004bcd4  cmp 0x5,r16
ram:0004bcd6  bc 0x0004bcf4
ram:0004bcd8  jarl 0x00008ac0,lp
ram:0004bcdc  ld.w 0xc[sp],r13
ram:0004bce0  movhi 0x108,r0,r14
ram:0004bce4  st.w r13,0x878[r14]
ram:0004bce8  ld.w 0x10[sp],r12
ram:0004bcec  movea 0x878,r14,r14
ram:0004bcf0  st.w r12,0x4[r14]
ram:0004bcf4  LAB_ram_0004bcf4: mov r24,r27
ram:0004bcf6  add r21,r27
ram:0004bcf8  cmp r27,r29
ram:0004bcfa  bc 0x0004bbfc
ram:0004bcfc  LAB_ram_0004bcfc: ld.w 0x38[sp],r20
ram:0004bd00  ld.w 0x34[sp],r21
ram:0004bd04  ld.w 0x30[sp],r22
ram:0004bd08  ld.w 0x2c[sp],r23
ram:0004bd0c  ld.w 0x28[sp],r24
ram:0004bd10  ld.w 0x24[sp],r25
ram:0004bd14  ld.w 0x20[sp],r26
ram:0004bd18  ld.w 0x1c[sp],r27
ram:0004bd1c  ld.w 0x18[sp],r28
ram:0004bd20  ld.w 0x14[sp],r29
ram:0004bd24  ld.w 0x3c[sp],lp
ram:0004bd28  addi 0x40,sp,sp
ram:0004bd2c  jmp [lp]
*/
