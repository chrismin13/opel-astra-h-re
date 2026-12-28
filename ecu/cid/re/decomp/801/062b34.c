// CTokenLine_SetTokens @ ram:00062b34  (188 bytes)

/* x position of each letter */

void CTokenLine_SetTokens(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  *(undefined1 *)(param_1 + 0xcc) = param_3;
  *(undefined4 *)(param_1 + 200) = param_2;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&local_24,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_18 = uStack_20;
  uStack_1c = local_24;
  sVar6 = (short)local_24;
  GUI_SetTextStyle(0);
  uVar3 = Tpl_Font(&g_template_db,*(undefined1 *)(param_1 + 0x8a));
  GUI_SetFont(uVar3);
  for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(param_1 + 0xcc); iVar5 = iVar5 + 1) {
    iVar1 = iVar5 * 0x14;
    sVar2 = GUI_GetCharDistX(*(undefined2 *)(*(int *)(param_1 + 200) + iVar1 + 0xc));
    iVar4 = *(int *)(param_1 + 200);
    *(short *)(iVar1 + iVar4 + 0x10) = sVar6;
    *(short *)(iVar1 + iVar4 + 0x12) = sVar2;
    sVar6 = sVar6 + sVar2;
  }
  return;
}


/* ---- disassembly ----
ram:00062b34  addi -0x24,sp,sp
ram:00062b38  st.w lp,0x20[sp]
ram:00062b3c  st.w r26,0x1c[sp]
ram:00062b40  st.w r27,0x18[sp]
ram:00062b44  st.w r28,0x14[sp]
ram:00062b48  st.w r29,0x10[sp]
ram:00062b4c  mov r6,r29
ram:00062b4e  ld.w 0x2c[r29],r10
ram:00062b52  zxb r8
ram:00062b54  st.b r8,0xcc[r29]
ram:00062b58  st.w r7,0xc8[r29]
ram:00062b5c  ld.h 0x48[r10],r16
ram:00062b60  ld.w 0x4c[r10],r15
ram:00062b64  mov sp,r6
ram:00062b66  mov 0x62b72,lp
ram:00062b6c  mov r16,r7
ram:00062b6e  add r29,r7
ram:00062b70  jmp [r15]
ram:00062b72  ld.w 0x4[sp],r11
ram:00062b76  ld.w 0x0[sp],r27
ram:00062b7a  mov 0x0,r6
ram:00062b7c  st.w r11,0xc[sp]
ram:00062b80  st.w r27,0x8[sp]
ram:00062b84  sxh r27
ram:00062b86  jarl 0x000b1e44,lp
ram:00062b8a  ld.bu 0x8a[r29],r7
ram:00062b8e  mov 0x10a9130,r6
ram:00062b94  jarl 0x0005d6ac,lp
ram:00062b98  mov r10,r6
ram:00062b9a  jarl 0x000b1d24,lp
ram:00062b9e  mov 0x0,r26
ram:00062ba0  br 0x00062bce
ram:00062ba2  LAB_ram_00062ba2: mov r26,r28
ram:00062ba4  ld.w 0xc8[r29],r10
ram:00062ba8  mul 0x14,r28,r0
ram:00062bac  add r28,r10
ram:00062bae  ld.hu 0xc[r10],r6
ram:00062bb2  jarl 0x000b1e66,lp
ram:00062bb6  ld.w 0xc8[r29],r14
ram:00062bba  mov r28,r11
ram:00062bbc  add 0x1,r26
ram:00062bbe  add r14,r11
ram:00062bc0  add r14,r28
ram:00062bc2  st.h r27,0x10[r11]
ram:00062bc6  st.h r10,0x12[r28]
ram:00062bca  add r10,r27
ram:00062bcc  sxh r27
ram:00062bce  LAB_ram_00062bce: ld.bu 0xcc[r29],r11
ram:00062bd2  cmp r11,r26
ram:00062bd4  blt 0x00062ba2
ram:00062bd6  ld.w 0x1c[sp],r26
ram:00062bda  ld.w 0x18[sp],r27
ram:00062bde  ld.w 0x14[sp],r28
ram:00062be2  ld.w 0x10[sp],r29
ram:00062be6  ld.w 0x20[sp],lp
ram:00062bea  addi 0x24,sp,sp
ram:00062bee  jmp [lp]
*/
