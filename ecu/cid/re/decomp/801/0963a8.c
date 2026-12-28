// CDisplaySafePopup_BuildUpdate @ ram:000963a8  (184 bytes)

/* Texts 44 Display SAFE and 45 Program Display, centred */

undefined2
CDisplaySafePopup_BuildUpdate(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  CWodTextItem_SetText(param_1 + 0x90,0,0);
  CWodTextItem_AppendAlign(param_1 + 0x90,2);
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    CWodTextItem_AppendNewline(param_1 + 0x90);
    CWodTextItem_AppendNewline(param_1 + 0x90);
    CWodTextItem_AppendTextId(param_1 + 0x90,0x2d);
  }
  else {
    CWodTextItem_AppendTextId(param_1 + 0x90,0x2c);
    CWodTextItem_AppendNewline(param_1 + 0x90);
    CWodTextItem_AppendNewline(param_1 + 0x90);
    CWodTextItem_AppendTextId(param_1 + 0x90,0x2d);
  }
  uVar1 = CWodPopup_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:000963a8  addi -0x14,sp,sp
ram:000963ac  st.w lp,0x10[sp]
ram:000963b0  st.w r26,0xc[sp]
ram:000963b4  st.w r27,0x8[sp]
ram:000963b8  st.w r28,0x4[sp]
ram:000963bc  st.w r29,0x0[sp]
ram:000963c0  mov r6,r29
ram:000963c2  mov r7,r27
ram:000963c4  mov r8,r28
ram:000963c6  zxb r28
ram:000963c8  mov r9,r26
ram:000963ca  movea 0x90,r29,r6
ram:000963ce  mov 0x0,r7
ram:000963d0  mov 0x0,r8
ram:000963d2  jarl 0x0008a754,lp
ram:000963d6  movea 0x90,r29,r6
ram:000963da  mov 0x2,r7
ram:000963dc  jarl 0x0008ae06,lp
ram:000963e0  ld.bu 0x1a0[r29],r17
ram:000963e4  cmp r0,r17
ram:000963e6  be 0x00096412
ram:000963e8  movea 0x90,r29,r6
ram:000963ec  movea 0x2c,r0,r7
ram:000963f0  jarl 0x0008a850,lp
ram:000963f4  movea 0x90,r29,r6
ram:000963f8  jarl 0x0008a87e,lp
ram:000963fc  movea 0x90,r29,r6
ram:00096400  jarl 0x0008a87e,lp
ram:00096404  movea 0x90,r29,r6
ram:00096408  movea 0x2d,r0,r7
ram:0009640c  jarl 0x0008a850,lp
ram:00096410  br 0x0009642e
ram:00096412  LAB_ram_00096412: movea 0x90,r29,r6
ram:00096416  jarl 0x0008a87e,lp
ram:0009641a  movea 0x90,r29,r6
ram:0009641e  jarl 0x0008a87e,lp
ram:00096422  movea 0x90,r29,r6
ram:00096426  movea 0x2d,r0,r7
ram:0009642a  jarl 0x0008a850,lp
ram:0009642e  LAB_ram_0009642e: mov r29,r6
ram:00096430  mov r27,r7
ram:00096432  mov r28,r16
ram:00096434  mov r16,r8
ram:00096436  mov r26,r9
ram:00096438  jarl 0x0008e190,lp
ram:0009643c  mov r10,r11
ram:0009643e  mov r11,r15
ram:00096440  mov r15,r11
ram:00096442  zxh r11
ram:00096444  mov r11,r10
ram:00096446  ld.w 0x10[sp],lp
ram:0009644a  ld.w 0x0[sp],r29
ram:0009644e  ld.w 0x4[sp],r28
ram:00096452  ld.w 0x8[sp],r27
ram:00096456  ld.w 0xc[sp],r26
ram:0009645a  addi 0x14,sp,sp
ram:0009645e  jmp [lp]
*/
