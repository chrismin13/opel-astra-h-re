// CMenuCtrlPanel_Create @ ram:00055a94  (418 bytes)

/* Six entries, "Return" and the second fixed item */

void CMenuCtrlPanel_Create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_1c;
  short *psStack_18;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x54))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x50) + param_1,0,0,0,0,1,0);
  uVar4 = 0;
  do {
    iVar3 = uVar4 * 0xd8;
    iVar2 = *(int *)(iVar3 + param_1 + 0x1b8);
    (**(code **)(iVar2 + 0x54))
              ((int)*(short *)(iVar2 + 0x50) + param_1 + 0x18c + iVar3,0,0,0,0,1,param_1);
    CCtrlPanel_AddItem(param_1,param_1 + 0x18c + iVar3);
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 6);
  psStack_18 = (short *)Tpl_ReturnMainItem(&g_template_db,0);
  uStack_1c = 3;
  (**(code **)(DAT_ram_0108975c + 0x54))
            (&DAT_ram_01089730 + *(short *)(DAT_ram_0108975c + 0x50),(int)*psStack_18,
             (int)psStack_18[1],psStack_18[2],psStack_18[3],0,0);
  CMenu_SetReturnText(param_1);
  CCtrl_ApplyTemplate(&DAT_ram_01089730,&uStack_1c);
  psStack_18 = (short *)Tpl_ReturnMainItem(&g_template_db,1);
  uStack_1c = 3;
  (**(code **)(DAT_ram_0108983c + 0x54))
            (&DAT_ram_01089810 + *(short *)(DAT_ram_0108983c + 0x50),(int)*psStack_18,
             (int)psStack_18[1],psStack_18[2],psStack_18[3],0,0);
  uVar1 = get_string(&language_now,0x9c);
  CItem_SetTextZ(&DAT_ram_01089810,uVar1);
  CCtrl_ApplyTemplate(&DAT_ram_01089810,&uStack_1c);
  TimerObj_register(param_1 + 0x6a0,CMenuCtrlPanel_OnCollapseTimer,5);
  *(undefined1 *)(param_1 + 0x69c) = 0;
  return;
}


/* ---- disassembly ----
ram:00055a94  addi -0x28,sp,sp
ram:00055a98  st.w lp,0x24[sp]
ram:00055a9c  st.w r26,0x20[sp]
ram:00055aa0  st.w r27,0x1c[sp]
ram:00055aa4  st.w r28,0x18[sp]
ram:00055aa8  st.w r29,0x14[sp]
ram:00055aac  mov r6,r29
ram:00055aae  ld.w 0x2c[r29],r10
ram:00055ab2  mov 0x0,r7
ram:00055ab4  mov 0x1,r15
ram:00055ab6  mov 0x0,r8
ram:00055ab8  ld.h 0x50[r10],r16
ram:00055abc  st.w r0,0x0[sp]
ram:00055ac0  st.w r15,0x4[sp]
ram:00055ac4  st.w r0,0x8[sp]
ram:00055ac8  mov r16,r6
ram:00055aca  ld.w 0x54[r10],r14
ram:00055ace  mov 0x55ada,lp
ram:00055ad4  mov 0x0,r9
ram:00055ad6  add r29,r6
ram:00055ad8  jmp [r14]
ram:00055ada  mov 0x0,r28
ram:00055adc  LAB_ram_00055adc: mulhi 0xd8,r28,r27
ram:00055ae0  movea 0x18c,r29,r11
ram:00055ae4  mov 0x0,r7
ram:00055ae6  mov r27,r13
ram:00055ae8  add r29,r13
ram:00055aea  ld.w 0x1b8[r13],r12
ram:00055aee  add r27,r11
ram:00055af0  mov 0x1,r15
ram:00055af2  mov 0x0,r8
ram:00055af4  ld.h 0x50[r12],r16
ram:00055af8  st.w r0,0x0[sp]
ram:00055afc  st.w r15,0x4[sp]
ram:00055b00  st.w r29,0x8[sp]
ram:00055b04  mov r16,r6
ram:00055b06  ld.w 0x54[r12],r14
ram:00055b0a  mov 0x55b16,lp
ram:00055b10  mov 0x0,r9
ram:00055b12  add r11,r6
ram:00055b14  jmp [r14]
ram:00055b16  mov r29,r6
ram:00055b18  movea 0x18c,r29,r7
ram:00055b1c  add r27,r7
ram:00055b1e  jarl 0x0004c3c6,lp
ram:00055b22  add 0x1,r28
ram:00055b24  zxb r28
ram:00055b26  cmp 0x6,r28
ram:00055b28  bc 0x00055adc
ram:00055b2a  mov 0x1089810,r28
ram:00055b30  mov 0x1089730,r27
ram:00055b36  mov 0x10a9004,r26
ram:00055b3c  mov r26,r6
ram:00055b3e  mov 0x0,r7
ram:00055b40  jarl 0x0005d760,lp
ram:00055b44  mov r10,r11
ram:00055b46  mov 0x3,r10
ram:00055b48  st.w r10,0xc[sp]
ram:00055b4c  ld.w 0x2c[r27],r10
ram:00055b50  st.w r11,0x10[sp]
ram:00055b54  ld.h 0x0[r11],r15
ram:00055b58  ld.hu 0x6[r11],r12
ram:00055b5c  ld.h 0x50[r10],r16
ram:00055b60  ld.h 0x2[r11],r14
ram:00055b64  mov r15,r7
ram:00055b66  mov r16,r6
ram:00055b68  add r27,r6
ram:00055b6a  ld.hu 0x4[r11],r13
ram:00055b6e  st.w r12,0x0[sp]
ram:00055b72  st.w r0,0x4[sp]
ram:00055b76  st.w r0,0x8[sp]
ram:00055b7a  ld.w 0x54[r10],r11
ram:00055b7e  mov r14,r8
ram:00055b80  mov r13,r9
ram:00055b82  mov 0x55b8a,lp
ram:00055b88  jmp [r11]
ram:00055b8a  mov r29,r6
ram:00055b8c  jarl 0x0005586a,lp
ram:00055b90  mov r27,r6
ram:00055b92  movea 0xc,sp,r7
ram:00055b96  jarl 0x0004a8c2,lp
ram:00055b9a  mov r26,r6
ram:00055b9c  mov 0x1,r7
ram:00055b9e  jarl 0x0005d760,lp
ram:00055ba2  mov r10,r11
ram:00055ba4  mov 0x3,r10
ram:00055ba6  st.w r10,0xc[sp]
ram:00055baa  ld.w 0x2c[r28],r10
ram:00055bae  st.w r11,0x10[sp]
ram:00055bb2  ld.h 0x0[r11],r15
ram:00055bb6  ld.h 0x2[r11],r14
ram:00055bba  ld.h 0x50[r10],r16
ram:00055bbe  ld.hu 0x6[r11],r12
ram:00055bc2  mov r15,r7
ram:00055bc4  mov r14,r8
ram:00055bc6  mov r16,r6
ram:00055bc8  ld.hu 0x4[r11],r13
ram:00055bcc  st.w r12,0x0[sp]
ram:00055bd0  st.w r0,0x4[sp]
ram:00055bd4  st.w r0,0x8[sp]
ram:00055bd8  ld.w 0x54[r10],r11
ram:00055bdc  add r28,r6
ram:00055bde  mov r13,r9
ram:00055be0  mov 0x55be8,lp
ram:00055be6  jmp [r11]
ram:00055be8  mov 0x10c1ea0,r6
ram:00055bee  movea 0x9c,r0,r7
ram:00055bf2  jarl 0x000a2afa,lp
ram:00055bf6  mov r28,r6
ram:00055bf8  mov r10,r7
ram:00055bfa  jarl 0x0005fdfa,lp
ram:00055bfe  mov r28,r6
ram:00055c00  movea 0xc,sp,r7
ram:00055c04  jarl 0x0004a8c2,lp
ram:00055c08  movea 0x6a0,r29,r6
ram:00055c0c  mov 0x5590c,r7
ram:00055c12  mov 0x5,r8
ram:00055c14  jarl 0x000384c8,lp
ram:00055c18  st.b r0,0x69c[r29]
ram:00055c1c  ld.w 0x20[sp],r26
ram:00055c20  ld.w 0x1c[sp],r27
ram:00055c24  ld.w 0x18[sp],r28
ram:00055c28  ld.w 0x14[sp],r29
ram:00055c2c  ld.w 0x24[sp],lp
ram:00055c30  addi 0x28,sp,sp
ram:00055c34  jmp [lp]
*/
