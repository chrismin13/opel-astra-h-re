// CMenuCtrlPanel_Create @ ram:00055bb6  (418 bytes)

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
ram:00055bb6  addi -0x28,sp,sp
ram:00055bba  st.w lp,0x24[sp]
ram:00055bbe  st.w r26,0x20[sp]
ram:00055bc2  st.w r27,0x1c[sp]
ram:00055bc6  st.w r28,0x18[sp]
ram:00055bca  st.w r29,0x14[sp]
ram:00055bce  mov r6,r29
ram:00055bd0  ld.w 0x2c[r29],r10
ram:00055bd4  mov 0x0,r7
ram:00055bd6  mov 0x1,r15
ram:00055bd8  mov 0x0,r8
ram:00055bda  ld.h 0x50[r10],r16
ram:00055bde  st.w r0,0x0[sp]
ram:00055be2  st.w r15,0x4[sp]
ram:00055be6  st.w r0,0x8[sp]
ram:00055bea  mov r16,r6
ram:00055bec  ld.w 0x54[r10],r14
ram:00055bf0  mov 0x55bfc,lp
ram:00055bf6  mov 0x0,r9
ram:00055bf8  add r29,r6
ram:00055bfa  jmp [r14]
ram:00055bfc  mov 0x0,r28
ram:00055bfe  LAB_ram_00055bfe: mulhi 0xd8,r28,r27
ram:00055c02  movea 0x18c,r29,r11
ram:00055c06  mov 0x0,r7
ram:00055c08  mov r27,r13
ram:00055c0a  add r29,r13
ram:00055c0c  ld.w 0x1b8[r13],r12
ram:00055c10  add r27,r11
ram:00055c12  mov 0x1,r15
ram:00055c14  mov 0x0,r8
ram:00055c16  ld.h 0x50[r12],r16
ram:00055c1a  st.w r0,0x0[sp]
ram:00055c1e  st.w r15,0x4[sp]
ram:00055c22  st.w r29,0x8[sp]
ram:00055c26  mov r16,r6
ram:00055c28  ld.w 0x54[r12],r14
ram:00055c2c  mov 0x55c38,lp
ram:00055c32  mov 0x0,r9
ram:00055c34  add r11,r6
ram:00055c36  jmp [r14]
ram:00055c38  mov r29,r6
ram:00055c3a  movea 0x18c,r29,r7
ram:00055c3e  add r27,r7
ram:00055c40  jarl 0x0004c4d0,lp
ram:00055c44  add 0x1,r28
ram:00055c46  zxb r28
ram:00055c48  cmp 0x6,r28
ram:00055c4a  bc 0x00055bfe
ram:00055c4c  mov 0x1089810,r28
ram:00055c52  mov 0x1089730,r27
ram:00055c58  mov 0x10a9130,r26
ram:00055c5e  mov r26,r6
ram:00055c60  mov 0x0,r7
ram:00055c62  jarl 0x0005d882,lp
ram:00055c66  mov r10,r11
ram:00055c68  mov 0x3,r10
ram:00055c6a  st.w r10,0xc[sp]
ram:00055c6e  ld.w 0x2c[r27],r10
ram:00055c72  st.w r11,0x10[sp]
ram:00055c76  ld.h 0x0[r11],r15
ram:00055c7a  ld.hu 0x6[r11],r12
ram:00055c7e  ld.h 0x50[r10],r16
ram:00055c82  ld.h 0x2[r11],r14
ram:00055c86  mov r15,r7
ram:00055c88  mov r16,r6
ram:00055c8a  add r27,r6
ram:00055c8c  ld.hu 0x4[r11],r13
ram:00055c90  st.w r12,0x0[sp]
ram:00055c94  st.w r0,0x4[sp]
ram:00055c98  st.w r0,0x8[sp]
ram:00055c9c  ld.w 0x54[r10],r11
ram:00055ca0  mov r14,r8
ram:00055ca2  mov r13,r9
ram:00055ca4  mov 0x55cac,lp
ram:00055caa  jmp [r11]
ram:00055cac  mov r29,r6
ram:00055cae  jarl 0x0005598c,lp
ram:00055cb2  mov r27,r6
ram:00055cb4  movea 0xc,sp,r7
ram:00055cb8  jarl 0x0004a9cc,lp
ram:00055cbc  mov r26,r6
ram:00055cbe  mov 0x1,r7
ram:00055cc0  jarl 0x0005d882,lp
ram:00055cc4  mov r10,r11
ram:00055cc6  mov 0x3,r10
ram:00055cc8  st.w r10,0xc[sp]
ram:00055ccc  ld.w 0x2c[r28],r10
ram:00055cd0  st.w r11,0x10[sp]
ram:00055cd4  ld.h 0x0[r11],r15
ram:00055cd8  ld.h 0x2[r11],r14
ram:00055cdc  ld.h 0x50[r10],r16
ram:00055ce0  ld.hu 0x6[r11],r12
ram:00055ce4  mov r15,r7
ram:00055ce6  mov r14,r8
ram:00055ce8  mov r16,r6
ram:00055cea  ld.hu 0x4[r11],r13
ram:00055cee  st.w r12,0x0[sp]
ram:00055cf2  st.w r0,0x4[sp]
ram:00055cf6  st.w r0,0x8[sp]
ram:00055cfa  ld.w 0x54[r10],r11
ram:00055cfe  add r28,r6
ram:00055d00  mov r13,r9
ram:00055d02  mov 0x55d0a,lp
ram:00055d08  jmp [r11]
ram:00055d0a  mov 0x10c27c8,r6
ram:00055d10  movea 0x9c,r0,r7
ram:00055d14  jarl 0x000a39ac,lp
ram:00055d18  mov r28,r6
ram:00055d1a  mov r10,r7
ram:00055d1c  jarl 0x0005ff1c,lp
ram:00055d20  mov r28,r6
ram:00055d22  movea 0xc,sp,r7
ram:00055d26  jarl 0x0004a9cc,lp
ram:00055d2a  movea 0x6a0,r29,r6
ram:00055d2e  mov 0x55a2e,r7
ram:00055d34  mov 0x5,r8
ram:00055d36  jarl 0x000384da,lp
ram:00055d3a  st.b r0,0x69c[r29]
ram:00055d3e  ld.w 0x20[sp],r26
ram:00055d42  ld.w 0x1c[sp],r27
ram:00055d46  ld.w 0x18[sp],r28
ram:00055d4a  ld.w 0x14[sp],r29
ram:00055d4e  ld.w 0x24[sp],lp
ram:00055d52  addi 0x28,sp,sp
ram:00055d56  jmp [lp]
*/
