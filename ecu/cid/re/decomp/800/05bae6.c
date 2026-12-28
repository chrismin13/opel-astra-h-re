// CScaleText_OnPaint @ ram:0005bae6  (162 bytes)

/* Text in the item colours */

undefined4 CScaleText_OnPaint(int param_1)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (&local_1c,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  uStack_14 = local_1c;
  uStack_10 = uStack_18;
  if (*(char *)(param_1 + 200) == '\0') {
    if (*(char *)(param_1 + 0x6a) == '\0') {
      uVar1 = 2;
      if (*(int *)(param_1 + 0x6c) == 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 4;
  }
  uVar1 = Tpl_MenuItemColor(&g_template_db,uVar1);
  CWnd_SetBkColor(param_1,0xff00ff);
  CWnd_SetColor(param_1,uVar1);
  CTextBase_DrawString(param_1,&uStack_14,param_1 + 0x9c);
  return 1;
}


/* ---- disassembly ----
ram:0005bae6  addi -0x1c,sp,sp
ram:0005baea  st.w lp,0x18[sp]
ram:0005baee  st.w r28,0x14[sp]
ram:0005baf2  st.w r29,0x10[sp]
ram:0005baf6  mov r6,r29
ram:0005baf8  ld.w 0x2c[r29],r10
ram:0005bafc  ld.h 0x48[r10],r16
ram:0005bb00  ld.w 0x4c[r10],r15
ram:0005bb04  mov sp,r6
ram:0005bb06  mov 0x5bb12,lp
ram:0005bb0c  mov r16,r7
ram:0005bb0e  add r29,r7
ram:0005bb10  jmp [r15]
ram:0005bb12  ld.w 0x0[sp],r12
ram:0005bb16  ld.w 0x4[sp],r11
ram:0005bb1a  st.w r12,0x8[sp]
ram:0005bb1e  st.w r11,0xc[sp]
ram:0005bb22  ld.bu 0xc8[r29],r10
ram:0005bb26  cmp r0,r10
ram:0005bb28  be 0x0005bb2e
ram:0005bb2a  mov 0x4,r7
ram:0005bb2c  br 0x0005bb46
ram:0005bb2e  LAB_ram_0005bb2e: ld.bu 0x6a[r29],r17
ram:0005bb32  cmp r0,r17
ram:0005bb34  be 0x0005bb3a
ram:0005bb36  mov 0x3,r7
ram:0005bb38  br 0x0005bb46
ram:0005bb3a  LAB_ram_0005bb3a: ld.w 0x6c[r29],r16
ram:0005bb3e  mov 0x2,r7
ram:0005bb40  cmp r0,r16
ram:0005bb42  bne 0x0005bb46
ram:0005bb44  mov 0x1,r7
ram:0005bb46  LAB_ram_0005bb46: mov 0x10a9004,r6
ram:0005bb4c  jarl 0x0005d560,lp
ram:0005bb50  mov r10,r28
ram:0005bb52  mov r29,r6
ram:0005bb54  mov 0xff00ff,r7
ram:0005bb5a  jarl 0x00067368,lp
ram:0005bb5e  mov r29,r6
ram:0005bb60  mov r28,r7
ram:0005bb62  jarl 0x0006736e,lp
ram:0005bb66  mov r29,r6
ram:0005bb68  movea 0x9c,r29,r8
ram:0005bb6c  movea 0x8,sp,r7
ram:0005bb70  jarl 0x0006049e,lp
ram:0005bb74  ld.w 0x18[sp],lp
ram:0005bb78  ld.w 0x10[sp],r29
ram:0005bb7c  ld.w 0x14[sp],r28
ram:0005bb80  mov 0x1,r10
ram:0005bb82  addi 0x1c,sp,sp
ram:0005bb86  jmp [lp]
*/
