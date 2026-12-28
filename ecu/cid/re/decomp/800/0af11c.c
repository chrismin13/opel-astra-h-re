// FuMain_MenuPanel_ctor @ ram:000af11c  (218 bytes)

/* 0x1A0-byte panel with a list control made by FuMain_ctor; unknown: which menu it shows, belongs
   to the FuMain area */

undefined4 * FuMain_MenuPanel_ctor(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x1a0), param_1 != (undefined4 *)0x0)) {
    CWodPopup_ctor(param_1,param_2);
    *param_1 = &DAT_ram_001208b4;
    param_1[0x24] = &DAT_ram_0012089c;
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
ram:000af11c  add -0xc,sp
ram:000af11e  st.w lp,0x8[sp]
ram:000af122  st.w r28,0x4[sp]
ram:000af126  st.w r29,0x0[sp]
ram:000af12a  mov r6,r29
ram:000af12c  mov r7,r28
ram:000af12e  zxb r28
ram:000af130  cmp r0,r29
ram:000af132  bne 0x000af144
ram:000af134  movea 0x1a0,r0,r6
ram:000af138  jarl 0x000afbec,lp
ram:000af13c  mov r10,r11
ram:000af13e  mov r11,r29
ram:000af140  cmp r0,r29
ram:000af142  be 0x000af1e2
ram:000af144  LAB_ram_000af144: mov r29,r6
ram:000af146  mov r28,r17
ram:000af148  mov r17,r7
ram:000af14a  jarl 0x0008d668,lp
ram:000af14e  mov 0x1208b4,r16
ram:000af154  st.w r16,0x0[r29]
ram:000af158  mov 0x12089c,r15
ram:000af15e  st.w r15,0x90[r29]
ram:000af162  mov 0xd42b0,r14
ram:000af168  st.w r14,0x90[r29]
ram:000af16c  st.b r0,0x94[r29]
ram:000af170  st.b r0,0x95[r29]
ram:000af174  st.h r0,0x96[r29]
ram:000af178  mov 0x1,r13
ram:000af17a  st.b r13,0x98[r29]
ram:000af17e  mov 0xd43b0,r12
ram:000af184  st.w r12,0x90[r29]
ram:000af188  movea 0x12,r0,r11
ram:000af18c  st.b r11,0xc[r29]
ram:000af190  mov r29,r6
ram:000af192  mov 0x0,r7
ram:000af194  jarl 0x0008d000,lp
ram:000af198  mov r29,r6
ram:000af19a  mov 0x0,r7
ram:000af19c  jarl 0x0008cfe8,lp
ram:000af1a0  mov 0x5,r10
ram:000af1a2  st.b r10,0x94[r29]
ram:000af1a6  movea 0x90,r29,r6
ram:000af1aa  mov 0x0,r7
ram:000af1ac  jarl 0x00089aea,lp
ram:000af1b0  movea 0x90,r29,r6
ram:000af1b4  mov 0x0,r7
ram:000af1b6  mov 0x0,r8
ram:000af1b8  jarl 0x00089ca6,lp
ram:000af1bc  movea 0x90,r29,r6
ram:000af1c0  mov 0x2,r7
ram:000af1c2  jarl 0x0008a358,lp
ram:000af1c6  movea 0x90,r29,r6
ram:000af1ca  movea 0x2c,r0,r7
ram:000af1ce  jarl 0x00089da2,lp
ram:000af1d2  mov r29,r6
ram:000af1d4  movea 0x90,r29,r7
ram:000af1d8  jarl 0x0008cdec,lp
ram:000af1dc  mov 0x1,r17
ram:000af1de  st.b r17,0xa[r29]
ram:000af1e2  LAB_ram_000af1e2: mov r29,r11
ram:000af1e4  mov r11,r10
ram:000af1e6  ld.w 0x8[sp],lp
ram:000af1ea  ld.w 0x0[sp],r29
ram:000af1ee  ld.w 0x4[sp],r28
ram:000af1f2  add 0xc,sp
ram:000af1f4  jmp [lp]
*/
