// GUI_ClearRect @ ram:000b1c70  (150 bytes)

/* Fills a rectangle with the background colour */

void GUI_ClearRect(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uVar1 = LCD_SetDrawMode(4);
  param_3 = param_3 + DAT_ram_010d46f4;
  param_1 = param_1 + DAT_ram_010d46f4;
  local_20 = (undefined2)param_1;
  uStack_1c = (undefined2)param_3;
  param_2 = param_2 + DAT_ram_010d46f8;
  uStack_1e = (undefined2)param_2;
  param_4 = param_4 + DAT_ram_010d46f8;
  uStack_1a = (undefined2)param_4;
  iVar2 = WM_InitIVRSearch(&local_20);
  while (iVar2 != 0) {
    LCD_FillRect(param_1,param_2,param_3,param_4);
    iVar2 = WM_GetNextIVR();
  }
  LCD_SetDrawMode(uVar1);
  return;
}


/* ---- disassembly ----
ram:000b1c70  addi -0x20,sp,sp
ram:000b1c74  st.w lp,0x1c[sp]
ram:000b1c78  st.w r25,0x18[sp]
ram:000b1c7c  st.w r28,0xc[sp]
ram:000b1c80  mov r7,r28
ram:000b1c82  st.w r27,0x10[sp]
ram:000b1c86  mov r8,r27
ram:000b1c88  st.w r26,0x14[sp]
ram:000b1c8c  mov r9,r26
ram:000b1c8e  st.w r29,0x8[sp]
ram:000b1c92  mov r6,r29
ram:000b1c94  mov 0x4,r6
ram:000b1c96  jarl 0x000b1e5e,lp
ram:000b1c9a  mov r10,r25
ram:000b1c9c  movhi 0x10d,r0,r10
ram:000b1ca0  ld.w 0x46f4[r10],r10
ram:000b1ca4  movhi 0x10d,r0,r11
ram:000b1ca8  ld.w 0x46f8[r11],r11
ram:000b1cac  mov sp,r6
ram:000b1cae  add r10,r27
ram:000b1cb0  add r10,r29
ram:000b1cb2  st.h r29,0x0[sp]
ram:000b1cb6  st.h r27,0x4[sp]
ram:000b1cba  add r11,r28
ram:000b1cbc  st.h r28,0x2[sp]
ram:000b1cc0  add r11,r26
ram:000b1cc2  st.h r26,0x6[sp]
ram:000b1cc6  jarl 0x000b3f30,lp
ram:000b1cca  cmp r0,r10
ram:000b1ccc  be 0x000b1ce2
ram:000b1cce  LAB_ram_000b1cce: mov r29,r6
ram:000b1cd0  mov r28,r7
ram:000b1cd2  mov r27,r8
ram:000b1cd4  mov r26,r9
ram:000b1cd6  jarl 0x000b1e8e,lp
ram:000b1cda  jarl 0x000b3ed6,lp
ram:000b1cde  cmp r0,r10
ram:000b1ce0  bne 0x000b1cce
ram:000b1ce2  LAB_ram_000b1ce2: mov r25,r6
ram:000b1ce4  jarl 0x000b1e5e,lp
ram:000b1ce8  ld.w 0x18[sp],r25
ram:000b1cec  ld.w 0x14[sp],r26
ram:000b1cf0  ld.w 0x10[sp],r27
ram:000b1cf4  ld.w 0xc[sp],r28
ram:000b1cf8  ld.w 0x8[sp],r29
ram:000b1cfc  ld.w 0x1c[sp],lp
ram:000b1d00  addi 0x20,sp,sp
ram:000b1d04  jmp [lp]
*/
