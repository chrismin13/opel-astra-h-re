// GUI_ClearRect @ ram:000b2b20  (150 bytes)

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
  param_3 = param_3 + DAT_ram_010d501c;
  param_1 = param_1 + DAT_ram_010d501c;
  local_20 = (undefined2)param_1;
  uStack_1c = (undefined2)param_3;
  param_2 = param_2 + DAT_ram_010d5020;
  uStack_1e = (undefined2)param_2;
  param_4 = param_4 + DAT_ram_010d5020;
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
ram:000b2b20  addi -0x20,sp,sp
ram:000b2b24  st.w lp,0x1c[sp]
ram:000b2b28  st.w r25,0x18[sp]
ram:000b2b2c  st.w r28,0xc[sp]
ram:000b2b30  mov r7,r28
ram:000b2b32  st.w r27,0x10[sp]
ram:000b2b36  mov r8,r27
ram:000b2b38  st.w r26,0x14[sp]
ram:000b2b3c  mov r9,r26
ram:000b2b3e  st.w r29,0x8[sp]
ram:000b2b42  mov r6,r29
ram:000b2b44  mov 0x4,r6
ram:000b2b46  jarl 0x000b2d0e,lp
ram:000b2b4a  mov r10,r25
ram:000b2b4c  movhi 0x10d,r0,r10
ram:000b2b50  ld.w 0x501c[r10],r10
ram:000b2b54  movhi 0x10d,r0,r11
ram:000b2b58  ld.w 0x5020[r11],r11
ram:000b2b5c  mov sp,r6
ram:000b2b5e  add r10,r27
ram:000b2b60  add r10,r29
ram:000b2b62  st.h r29,0x0[sp]
ram:000b2b66  st.h r27,0x4[sp]
ram:000b2b6a  add r11,r28
ram:000b2b6c  st.h r28,0x2[sp]
ram:000b2b70  add r11,r26
ram:000b2b72  st.h r26,0x6[sp]
ram:000b2b76  jarl 0x000b4de0,lp
ram:000b2b7a  cmp r0,r10
ram:000b2b7c  be 0x000b2b92
ram:000b2b7e  LAB_ram_000b2b7e: mov r29,r6
ram:000b2b80  mov r28,r7
ram:000b2b82  mov r27,r8
ram:000b2b84  mov r26,r9
ram:000b2b86  jarl 0x000b2d3e,lp
ram:000b2b8a  jarl 0x000b4d86,lp
ram:000b2b8e  cmp r0,r10
ram:000b2b90  bne 0x000b2b7e
ram:000b2b92  LAB_ram_000b2b92: mov r25,r6
ram:000b2b94  jarl 0x000b2d0e,lp
ram:000b2b98  ld.w 0x18[sp],r25
ram:000b2b9c  ld.w 0x14[sp],r26
ram:000b2ba0  ld.w 0x10[sp],r27
ram:000b2ba4  ld.w 0xc[sp],r28
ram:000b2ba8  ld.w 0x8[sp],r29
ram:000b2bac  ld.w 0x1c[sp],lp
ram:000b2bb0  addi 0x20,sp,sp
ram:000b2bb4  jmp [lp]
*/
