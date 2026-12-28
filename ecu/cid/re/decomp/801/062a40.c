// CTokenLine_OnPaint @ ram:00062a40  (244 bytes)

/* Input line, cursor letter in the selected colour */

undefined4 CTokenLine_OnPaint(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_2c = DAT_ram_000cb834;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&uStack_28,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_20 = uStack_28;
  uStack_1c = uStack_24;
  uVar2 = Tpl_MenuItemColor(&g_template_db,1);
  CWnd_SetBkColor(param_1,0xff00ff);
  uVar3 = Tpl_MenuItemColor(&g_template_db,3);
  for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0xcc); iVar5 = iVar5 + 1) {
    iVar4 = CCursorPosition_IsValid(*(int *)(param_1 + 200) + iVar5 * 0x14);
    uVar1 = uVar2;
    if (iVar4 != 0) {
      uVar1 = uVar3;
    }
    CWnd_SetColor(param_1,uVar1);
    iVar4 = iVar5 * 0x14 + *(int *)(param_1 + 200);
    local_2c = CONCAT22(local_2c._2_2_,*(undefined2 *)(iVar4 + 0xc));
    uStack_20 = CONCAT22(uStack_20._2_2_,*(undefined2 *)(iVar4 + 0x10));
    uStack_1c = CONCAT22(uStack_1c._2_2_,*(undefined2 *)(iVar4 + 0x12));
    CTextBase_DrawStyled(param_1,&uStack_20,&local_2c);
  }
  return 1;
}


/* ---- disassembly ----
ram:00062a40  addi -0x2c,sp,sp
ram:00062a44  st.w lp,0x28[sp]
ram:00062a48  st.w r25,0x24[sp]
ram:00062a4c  st.w r26,0x20[sp]
ram:00062a50  st.w r27,0x1c[sp]
ram:00062a54  st.w r28,0x18[sp]
ram:00062a58  st.w r29,0x14[sp]
ram:00062a5c  movhi 0xd,r0,r17
ram:00062a60  ld.w -0x47cc[r17],r17
ram:00062a64  mov r6,r28
ram:00062a66  ld.w 0x2c[r28],r10
ram:00062a6a  st.w r17,0x0[sp]
ram:00062a6e  ld.h 0x48[r10],r15
ram:00062a72  ld.w 0x4c[r10],r14
ram:00062a76  movea 0x4,sp,r6
ram:00062a7a  mov 0x62a86,lp
ram:00062a80  mov r15,r7
ram:00062a82  add r28,r7
ram:00062a84  jmp [r14]
ram:00062a86  ld.w 0x4[sp],r11
ram:00062a8a  mov 0x10a9130,r29
ram:00062a90  ld.w 0x8[sp],r10
ram:00062a94  mov r29,r6
ram:00062a96  st.w r11,0xc[sp]
ram:00062a9a  mov 0x1,r7
ram:00062a9c  st.w r10,0x10[sp]
ram:00062aa0  jarl 0x0005d682,lp
ram:00062aa4  mov r10,r26
ram:00062aa6  mov r28,r6
ram:00062aa8  mov 0xff00ff,r7
ram:00062aae  jarl 0x0006748a,lp
ram:00062ab2  mov r29,r6
ram:00062ab4  mov 0x3,r7
ram:00062ab6  jarl 0x0005d682,lp
ram:00062aba  mov r10,r25
ram:00062abc  mov 0x0,r27
ram:00062abe  br 0x00062b0c
ram:00062ac0  LAB_ram_00062ac0: mov r27,r29
ram:00062ac2  ld.w 0xc8[r28],r6
ram:00062ac6  mul 0x14,r29,r0
ram:00062aca  add r29,r6
ram:00062acc  jarl 0x00062a24,lp
ram:00062ad0  cmp r0,r10
ram:00062ad2  be 0x00062ad8
ram:00062ad4  mov r25,r7
ram:00062ad6  br 0x00062ada
ram:00062ad8  LAB_ram_00062ad8: mov r26,r7
ram:00062ada  LAB_ram_00062ada: mov r28,r6
ram:00062adc  jarl 0x00067490,lp
ram:00062ae0  ld.w 0xc8[r28],r14
ram:00062ae4  mov r28,r6
ram:00062ae6  movea 0xc,sp,r7
ram:00062aea  add r14,r29
ram:00062aec  ld.hu 0xc[r29],r13
ram:00062af0  ld.h 0x10[r29],r12
ram:00062af4  ld.hu 0x12[r29],r11
ram:00062af8  mov sp,r8
ram:00062afa  st.h r13,0x0[sp]
ram:00062afe  st.h r12,0xc[sp]
ram:00062b02  st.h r11,0x10[sp]
ram:00062b06  jarl 0x0006054a,lp
ram:00062b0a  add 0x1,r27
ram:00062b0c  LAB_ram_00062b0c: ld.bu 0xcc[r28],r10
ram:00062b10  cmp r10,r27
ram:00062b12  blt 0x00062ac0
ram:00062b14  ld.w 0x1c[sp],r27
ram:00062b18  ld.w 0x28[sp],lp
ram:00062b1c  ld.w 0x14[sp],r29
ram:00062b20  ld.w 0x18[sp],r28
ram:00062b24  ld.w 0x20[sp],r26
ram:00062b28  ld.w 0x24[sp],r25
ram:00062b2c  mov 0x1,r10
ram:00062b2e  addi 0x2c,sp,sp
ram:00062b32  jmp [lp]
*/
