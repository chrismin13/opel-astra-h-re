// CTokenLine_OnPaint @ ram:0006291e  (244 bytes)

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
  
  local_2c = DAT_ram_000ca8f8;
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
ram:0006291e  addi -0x2c,sp,sp
ram:00062922  st.w lp,0x28[sp]
ram:00062926  st.w r25,0x24[sp]
ram:0006292a  st.w r26,0x20[sp]
ram:0006292e  st.w r27,0x1c[sp]
ram:00062932  st.w r28,0x18[sp]
ram:00062936  st.w r29,0x14[sp]
ram:0006293a  movhi 0xd,r0,r17
ram:0006293e  ld.w -0x5708[r17],r17
ram:00062942  mov r6,r28
ram:00062944  ld.w 0x2c[r28],r10
ram:00062948  st.w r17,0x0[sp]
ram:0006294c  ld.h 0x48[r10],r15
ram:00062950  ld.w 0x4c[r10],r14
ram:00062954  movea 0x4,sp,r6
ram:00062958  mov 0x62964,lp
ram:0006295e  mov r15,r7
ram:00062960  add r28,r7
ram:00062962  jmp [r14]
ram:00062964  ld.w 0x4[sp],r11
ram:00062968  mov 0x10a9004,r29
ram:0006296e  ld.w 0x8[sp],r10
ram:00062972  mov r29,r6
ram:00062974  st.w r11,0xc[sp]
ram:00062978  mov 0x1,r7
ram:0006297a  st.w r10,0x10[sp]
ram:0006297e  jarl 0x0005d560,lp
ram:00062982  mov r10,r26
ram:00062984  mov r28,r6
ram:00062986  mov 0xff00ff,r7
ram:0006298c  jarl 0x00067368,lp
ram:00062990  mov r29,r6
ram:00062992  mov 0x3,r7
ram:00062994  jarl 0x0005d560,lp
ram:00062998  mov r10,r25
ram:0006299a  mov 0x0,r27
ram:0006299c  br 0x000629ea
ram:0006299e  LAB_ram_0006299e: mov r27,r29
ram:000629a0  ld.w 0xc8[r28],r6
ram:000629a4  mul 0x14,r29,r0
ram:000629a8  add r29,r6
ram:000629aa  jarl 0x00062902,lp
ram:000629ae  cmp r0,r10
ram:000629b0  be 0x000629b6
ram:000629b2  mov r25,r7
ram:000629b4  br 0x000629b8
ram:000629b6  LAB_ram_000629b6: mov r26,r7
ram:000629b8  LAB_ram_000629b8: mov r28,r6
ram:000629ba  jarl 0x0006736e,lp
ram:000629be  ld.w 0xc8[r28],r14
ram:000629c2  mov r28,r6
ram:000629c4  movea 0xc,sp,r7
ram:000629c8  add r14,r29
ram:000629ca  ld.hu 0xc[r29],r13
ram:000629ce  ld.h 0x10[r29],r12
ram:000629d2  ld.hu 0x12[r29],r11
ram:000629d6  mov sp,r8
ram:000629d8  st.h r13,0x0[sp]
ram:000629dc  st.h r12,0xc[sp]
ram:000629e0  st.h r11,0x10[sp]
ram:000629e4  jarl 0x00060428,lp
ram:000629e8  add 0x1,r27
ram:000629ea  LAB_ram_000629ea: ld.bu 0xcc[r28],r10
ram:000629ee  cmp r10,r27
ram:000629f0  blt 0x0006299e
ram:000629f2  ld.w 0x1c[sp],r27
ram:000629f6  ld.w 0x28[sp],lp
ram:000629fa  ld.w 0x14[sp],r29
ram:000629fe  ld.w 0x18[sp],r28
ram:00062a02  ld.w 0x20[sp],r26
ram:00062a06  ld.w 0x24[sp],r25
ram:00062a0a  mov 0x1,r10
ram:00062a0c  addi 0x2c,sp,sp
ram:00062a10  jmp [lp]
*/
