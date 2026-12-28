// CCtrlPanel_WriteItems @ ram:0004bcc8  (368 bytes)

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
    iVar1 = Wod_ItemLength(&DAT_ram_010aa378,pbVar7);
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
ram:0004bcc8  addi -0x40,sp,sp
ram:0004bccc  st.w lp,0x3c[sp]
ram:0004bcd0  st.w r20,0x38[sp]
ram:0004bcd4  st.w r21,0x34[sp]
ram:0004bcd8  st.w r22,0x30[sp]
ram:0004bcdc  st.w r23,0x2c[sp]
ram:0004bce0  st.w r24,0x28[sp]
ram:0004bce4  st.w r25,0x24[sp]
ram:0004bce8  st.w r26,0x20[sp]
ram:0004bcec  st.w r27,0x1c[sp]
ram:0004bcf0  st.w r28,0x18[sp]
ram:0004bcf4  st.w r29,0x14[sp]
ram:0004bcf8  mov r6,r22
ram:0004bcfa  mov r7,r21
ram:0004bcfc  mov r8,r24
ram:0004bcfe  zxh r24
ram:0004bd00  mov r9,r20
ram:0004bd02  mov r21,r29
ram:0004bd04  br 0x0004bdfe
ram:0004bd06  LAB_ram_0004bd06: ld.bu 0x0[r29],r28
ram:0004bd0a  mov r29,r7
ram:0004bd0c  mov 0x10aa378,r6
ram:0004bd12  jarl 0x00064e8c,lp
ram:0004bd16  mov r10,r25
ram:0004bd18  mov r25,r26
ram:0004bd1a  add r29,r26
ram:0004bd1c  cmp r27,r26
ram:0004bd1e  bnh 0x0004bd3a
ram:0004bd20  jarl 0x0004e368,lp
ram:0004bd24  mov r10,r6
ram:0004bd26  mov 0x1,r7
ram:0004bd28  jarl 0x0002e1d4,lp
ram:0004bd2c  mov r28,r7
ram:0004bd2e  mov 0xc8100,r6
ram:0004bd34  jarl 0x0002e230,lp
ram:0004bd38  br 0x0004be06
ram:0004bd3a  LAB_ram_0004bd3a: ld.bu 0x17d[r22],r16
ram:0004bd3e  mov 0x1088ccc,r23
ram:0004bd44  mov r23,r6
ram:0004bd46  addi -0x1,r16,r27
ram:0004bd4a  zxh r27
ram:0004bd4c  jarl 0x0003d264,lp
ram:0004bd50  cmp r0,r10
ram:0004bd52  be 0x0004bd58
ram:0004bd54  movea 0x10,r0,r27
ram:0004bd58  LAB_ram_0004bd58: cmp r0,r28
ram:0004bd5a  be 0x0004bd7c
ram:0004bd5c  cmp r27,r28
ram:0004bd5e  bnc 0x0004bd7c
ram:0004bd60  addi 0x1,r29,r7
ram:0004bd64  mov r28,r10
ram:0004bd66  shl 0x2,r10
ram:0004bd68  add r22,r10
ram:0004bd6a  ld.w 0xfc[r10],r6
ram:0004bd6e  st.w r28,0x0[sp]
ram:0004bd72  mov r20,r9
ram:0004bd74  mov r25,r8
ram:0004bd76  jarl 0x0004a94c,lp
ram:0004bd7a  br 0x0004bdac
ram:0004bd7c  LAB_ram_0004bd7c: mov r23,r6
ram:0004bd7e  jarl 0x0003d264,lp
ram:0004bd82  cmp r0,r10
ram:0004bd84  be 0x0004bdac
ram:0004bd86  addi -0x40,r28,r11
ram:0004bd8a  addi -0x20,r11,r0
ram:0004bd8e  bc 0x0004bdac
ram:0004bd90  jarl 0x0004e2ea,lp
ram:0004bd94  movhi 0x1,r10,r6
ram:0004bd98  movea 0x5c14,r6,r6
ram:0004bd9c  jarl 0x0004d314,lp
ram:0004bda0  mov r10,r6
ram:0004bda2  mov r29,r7
ram:0004bda4  mov r25,r8
ram:0004bda6  mov r20,r9
ram:0004bda8  jarl 0x00061952,lp
ram:0004bdac  LAB_ram_0004bdac: mov r26,r29
ram:0004bdae  movea 0xc,sp,r6
ram:0004bdb2  jarl 0x000385d0,lp
ram:0004bdb6  movhi 0x108,r0,r10
ram:0004bdba  ld.w 0x878[r10],r7
ram:0004bdbe  ld.w 0x10[sp],r17
ram:0004bdc2  movea 0x878,r10,r10
ram:0004bdc6  ld.w 0x4[r10],r8
ram:0004bdca  ld.w 0xc[sp],r9
ram:0004bdce  movea 0x4,sp,r6
ram:0004bdd2  st.w r17,0x0[sp]
ram:0004bdd6  jarl 0x0003864a,lp
ram:0004bdda  ld.w 0x4[sp],r16
ram:0004bdde  cmp 0x5,r16
ram:0004bde0  bc 0x0004bdfe
ram:0004bde2  jarl 0x00008ac0,lp
ram:0004bde6  ld.w 0xc[sp],r13
ram:0004bdea  movhi 0x108,r0,r14
ram:0004bdee  st.w r13,0x878[r14]
ram:0004bdf2  ld.w 0x10[sp],r12
ram:0004bdf6  movea 0x878,r14,r14
ram:0004bdfa  st.w r12,0x4[r14]
ram:0004bdfe  LAB_ram_0004bdfe: mov r24,r27
ram:0004be00  add r21,r27
ram:0004be02  cmp r27,r29
ram:0004be04  bc 0x0004bd06
ram:0004be06  LAB_ram_0004be06: ld.w 0x38[sp],r20
ram:0004be0a  ld.w 0x34[sp],r21
ram:0004be0e  ld.w 0x30[sp],r22
ram:0004be12  ld.w 0x2c[sp],r23
ram:0004be16  ld.w 0x28[sp],r24
ram:0004be1a  ld.w 0x24[sp],r25
ram:0004be1e  ld.w 0x20[sp],r26
ram:0004be22  ld.w 0x1c[sp],r27
ram:0004be26  ld.w 0x18[sp],r28
ram:0004be2a  ld.w 0x14[sp],r29
ram:0004be2e  ld.w 0x3c[sp],lp
ram:0004be32  addi 0x40,sp,sp
ram:0004be36  jmp [lp]
*/
