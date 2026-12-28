// CTokenLine_SetTokens @ ram:00062a12  (188 bytes)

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
ram:00062a12  addi -0x24,sp,sp
ram:00062a16  st.w lp,0x20[sp]
ram:00062a1a  st.w r26,0x1c[sp]
ram:00062a1e  st.w r27,0x18[sp]
ram:00062a22  st.w r28,0x14[sp]
ram:00062a26  st.w r29,0x10[sp]
ram:00062a2a  mov r6,r29
ram:00062a2c  ld.w 0x2c[r29],r10
ram:00062a30  zxb r8
ram:00062a32  st.b r8,0xcc[r29]
ram:00062a36  st.w r7,0xc8[r29]
ram:00062a3a  ld.h 0x48[r10],r16
ram:00062a3e  ld.w 0x4c[r10],r15
ram:00062a42  mov sp,r6
ram:00062a44  mov 0x62a50,lp
ram:00062a4a  mov r16,r7
ram:00062a4c  add r29,r7
ram:00062a4e  jmp [r15]
ram:00062a50  ld.w 0x4[sp],r11
ram:00062a54  ld.w 0x0[sp],r27
ram:00062a58  mov 0x0,r6
ram:00062a5a  st.w r11,0xc[sp]
ram:00062a5e  st.w r27,0x8[sp]
ram:00062a62  sxh r27
ram:00062a64  jarl 0x000b0f94,lp
ram:00062a68  ld.bu 0x8a[r29],r7
ram:00062a6c  mov 0x10a9004,r6
ram:00062a72  jarl 0x0005d58a,lp
ram:00062a76  mov r10,r6
ram:00062a78  jarl 0x000b0e74,lp
ram:00062a7c  mov 0x0,r26
ram:00062a7e  br 0x00062aac
ram:00062a80  LAB_ram_00062a80: mov r26,r28
ram:00062a82  ld.w 0xc8[r29],r10
ram:00062a86  mul 0x14,r28,r0
ram:00062a8a  add r28,r10
ram:00062a8c  ld.hu 0xc[r10],r6
ram:00062a90  jarl 0x000b0fb6,lp
ram:00062a94  ld.w 0xc8[r29],r14
ram:00062a98  mov r28,r11
ram:00062a9a  add 0x1,r26
ram:00062a9c  add r14,r11
ram:00062a9e  add r14,r28
ram:00062aa0  st.h r27,0x10[r11]
ram:00062aa4  st.h r10,0x12[r28]
ram:00062aa8  add r10,r27
ram:00062aaa  sxh r27
ram:00062aac  LAB_ram_00062aac: ld.bu 0xcc[r29],r11
ram:00062ab0  cmp r11,r26
ram:00062ab2  blt 0x00062a80
ram:00062ab4  ld.w 0x1c[sp],r26
ram:00062ab8  ld.w 0x18[sp],r27
ram:00062abc  ld.w 0x14[sp],r28
ram:00062ac0  ld.w 0x10[sp],r29
ram:00062ac4  ld.w 0x20[sp],lp
ram:00062ac8  addi 0x24,sp,sp
ram:00062acc  jmp [lp]
*/
