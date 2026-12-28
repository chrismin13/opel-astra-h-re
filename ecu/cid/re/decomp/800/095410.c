// CDisplaySafePopup_ctor @ ram:00095410  (222 bytes)

/* Popup layout 0x12 with one text */

undefined4 * CDisplaySafePopup_ctor(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x1a4), param_1 != (undefined4 *)0x0)) {
    CWodPopup_ctor(param_1,param_2);
    *param_1 = &CDisplaySafePopup_vt;
    param_1[0x24] = &CDisplaySafePopupItem_vt;
    param_1[0x24] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &CWodTextItem_vt;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 3) = 0x12;
    CWodPage_SetCursor(param_1,0);
    CWodPage_SetSize(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 5;
    CWodItem_SetAttribute(param_1 + 0x24,0);
    CWodTextItem_SetText(param_1 + 0x24,0,0);
    CWodTextItem_AppendAlign(param_1 + 0x24,2);
    CWodTextItem_AppendTextId(param_1 + 0x24,0x2d);
    CWodPage_AddItem(param_1,param_1 + 0x24);
    *(undefined1 *)((int)param_1 + 10) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00095410  add -0xc,sp
ram:00095412  st.w lp,0x8[sp]
ram:00095416  st.w r28,0x4[sp]
ram:0009541a  st.w r29,0x0[sp]
ram:0009541e  mov r6,r29
ram:00095420  mov r7,r28
ram:00095422  zxb r28
ram:00095424  cmp r0,r29
ram:00095426  bne 0x00095438
ram:00095428  movea 0x1a4,r0,r6
ram:0009542c  jarl 0x000afbec,lp
ram:00095430  mov r10,r11
ram:00095432  mov r11,r29
ram:00095434  cmp r0,r29
ram:00095436  be 0x000954da
ram:00095438  LAB_ram_00095438: mov r29,r6
ram:0009543a  mov r28,r17
ram:0009543c  mov r17,r7
ram:0009543e  jarl 0x0008d668,lp
ram:00095442  mov 0xd556c,r16
ram:00095448  st.w r16,0x0[r29]
ram:0009544c  mov 0xd5554,r15
ram:00095452  st.w r15,0x90[r29]
ram:00095456  mov 0xd42b0,r14
ram:0009545c  st.w r14,0x90[r29]
ram:00095460  st.b r0,0x94[r29]
ram:00095464  st.b r0,0x95[r29]
ram:00095468  st.h r0,0x96[r29]
ram:0009546c  mov 0x1,r13
ram:0009546e  st.b r13,0x98[r29]
ram:00095472  mov 0xd43b0,r12
ram:00095478  st.w r12,0x90[r29]
ram:0009547c  st.b r0,0x1a0[r29]
ram:00095480  movea 0x12,r0,r11
ram:00095484  st.b r11,0xc[r29]
ram:00095488  mov r29,r6
ram:0009548a  mov 0x0,r7
ram:0009548c  jarl 0x0008d000,lp
ram:00095490  mov r29,r6
ram:00095492  mov 0x0,r7
ram:00095494  jarl 0x0008cfe8,lp
ram:00095498  mov 0x5,r10
ram:0009549a  st.b r10,0x94[r29]
ram:0009549e  movea 0x90,r29,r6
ram:000954a2  mov 0x0,r7
ram:000954a4  jarl 0x00089aea,lp
ram:000954a8  movea 0x90,r29,r6
ram:000954ac  mov 0x0,r7
ram:000954ae  mov 0x0,r8
ram:000954b0  jarl 0x00089ca6,lp
ram:000954b4  movea 0x90,r29,r6
ram:000954b8  mov 0x2,r7
ram:000954ba  jarl 0x0008a358,lp
ram:000954be  movea 0x90,r29,r6
ram:000954c2  movea 0x2d,r0,r7
ram:000954c6  jarl 0x00089da2,lp
ram:000954ca  mov r29,r6
ram:000954cc  movea 0x90,r29,r7
ram:000954d0  jarl 0x0008cdec,lp
ram:000954d4  mov 0x1,r17
ram:000954d6  st.b r17,0xa[r29]
ram:000954da  LAB_ram_000954da: mov r29,r11
ram:000954dc  mov r11,r10
ram:000954de  ld.w 0x8[sp],lp
ram:000954e2  ld.w 0x0[sp],r29
ram:000954e6  ld.w 0x4[sp],r28
ram:000954ea  add 0xc,sp
ram:000954ec  jmp [lp]
*/
