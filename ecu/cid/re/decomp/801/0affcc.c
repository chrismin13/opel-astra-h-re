// FuMain_MenuPanel_ctor @ ram:000affcc  (218 bytes)

/* 0x1A0-byte panel with a list control made by FuMain_ctor; unknown: which menu it shows, belongs
   to the FuMain area */

undefined4 * FuMain_MenuPanel_ctor(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x1a0), param_1 != (undefined4 *)0x0)) {
    CWodPopup_ctor(param_1,param_2);
    *param_1 = &DAT_ram_001172bc;
    param_1[0x24] = &DAT_ram_001172a4;
    param_1[0x24] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &CWodTextItem_vt;
    *(undefined1 *)(param_1 + 3) = 0x12;
    CWodPage_SetCursor(param_1,0);
    CWodPage_SetSize(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 5;
    CWodItem_SetAttribute(param_1 + 0x24,0);
    CWodTextItem_SetText(param_1 + 0x24,0,0);
    CWodTextItem_AppendAlign(param_1 + 0x24,2);
    CWodTextItem_AppendTextId(param_1 + 0x24,0x2c);
    CWodPage_AddItem(param_1,param_1 + 0x24);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000affcc  add -0xc,sp
ram:000affce  st.w lp,0x8[sp]
ram:000affd2  st.w r28,0x4[sp]
ram:000affd6  st.w r29,0x0[sp]
ram:000affda  mov r6,r29
ram:000affdc  mov r7,r28
ram:000affde  zxb r28
ram:000affe0  cmp r0,r29
ram:000affe2  bne 0x000afff4
ram:000affe4  movea 0x1a0,r0,r6
ram:000affe8  jarl 0x000b0a9c,lp
ram:000affec  mov r10,r11
ram:000affee  mov r11,r29
ram:000afff0  cmp r0,r29
ram:000afff2  be 0x000b0092
ram:000afff4  LAB_ram_000afff4: mov r29,r6
ram:000afff6  mov r28,r17
ram:000afff8  mov r17,r7
ram:000afffa  jarl 0x0008e116,lp
ram:000afffe  mov 0x1172bc,r16
ram:000b0004  st.w r16,0x0[r29]
ram:000b0008  mov 0x1172a4,r15
ram:000b000e  st.w r15,0x90[r29]
ram:000b0012  mov 0xd5440,r14
ram:000b0018  st.w r14,0x90[r29]
ram:000b001c  st.b r0,0x94[r29]
ram:000b0020  st.b r0,0x95[r29]
ram:000b0024  st.h r0,0x96[r29]
ram:000b0028  mov 0x1,r13
ram:000b002a  st.b r13,0x98[r29]
ram:000b002e  mov 0xd5540,r12
ram:000b0034  st.w r12,0x90[r29]
ram:000b0038  movea 0x12,r0,r11
ram:000b003c  st.b r11,0xc[r29]
ram:000b0040  mov r29,r6
ram:000b0042  mov 0x0,r7
ram:000b0044  jarl 0x0008daae,lp
ram:000b0048  mov r29,r6
ram:000b004a  mov 0x0,r7
ram:000b004c  jarl 0x0008da96,lp
ram:000b0050  mov 0x5,r10
ram:000b0052  st.b r10,0x94[r29]
ram:000b0056  movea 0x90,r29,r6
ram:000b005a  mov 0x0,r7
ram:000b005c  jarl 0x0008a598,lp
ram:000b0060  movea 0x90,r29,r6
ram:000b0064  mov 0x0,r7
ram:000b0066  mov 0x0,r8
ram:000b0068  jarl 0x0008a754,lp
ram:000b006c  movea 0x90,r29,r6
ram:000b0070  mov 0x2,r7
ram:000b0072  jarl 0x0008ae06,lp
ram:000b0076  movea 0x90,r29,r6
ram:000b007a  movea 0x2c,r0,r7
ram:000b007e  jarl 0x0008a850,lp
ram:000b0082  mov r29,r6
ram:000b0084  movea 0x90,r29,r7
ram:000b0088  jarl 0x0008d89a,lp
ram:000b008c  mov 0x1,r17
ram:000b008e  st.b r17,0xa[r29]
ram:000b0092  LAB_ram_000b0092: mov r29,r11
ram:000b0094  mov r11,r10
ram:000b0096  ld.w 0x8[sp],lp
ram:000b009a  ld.w 0x0[sp],r29
ram:000b009e  ld.w 0x4[sp],r28
ram:000b00a2  add 0xc,sp
ram:000b00a4  jmp [lp]
*/
