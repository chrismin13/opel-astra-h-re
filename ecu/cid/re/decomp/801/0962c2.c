// CDisplaySafePopup_ctor @ ram:000962c2  (222 bytes)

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
ram:000962c2  add -0xc,sp
ram:000962c4  st.w lp,0x8[sp]
ram:000962c8  st.w r28,0x4[sp]
ram:000962cc  st.w r29,0x0[sp]
ram:000962d0  mov r6,r29
ram:000962d2  mov r7,r28
ram:000962d4  zxb r28
ram:000962d6  cmp r0,r29
ram:000962d8  bne 0x000962ea
ram:000962da  movea 0x1a4,r0,r6
ram:000962de  jarl 0x000b0a9c,lp
ram:000962e2  mov r10,r11
ram:000962e4  mov r11,r29
ram:000962e6  cmp r0,r29
ram:000962e8  be 0x0009638c
ram:000962ea  LAB_ram_000962ea: mov r29,r6
ram:000962ec  mov r28,r17
ram:000962ee  mov r17,r7
ram:000962f0  jarl 0x0008e116,lp
ram:000962f4  mov 0xd66fc,r16
ram:000962fa  st.w r16,0x0[r29]
ram:000962fe  mov 0xd66e4,r15
ram:00096304  st.w r15,0x90[r29]
ram:00096308  mov 0xd5440,r14
ram:0009630e  st.w r14,0x90[r29]
ram:00096312  st.b r0,0x94[r29]
ram:00096316  st.b r0,0x95[r29]
ram:0009631a  st.h r0,0x96[r29]
ram:0009631e  mov 0x1,r13
ram:00096320  st.b r13,0x98[r29]
ram:00096324  mov 0xd5540,r12
ram:0009632a  st.w r12,0x90[r29]
ram:0009632e  st.b r0,0x1a0[r29]
ram:00096332  movea 0x12,r0,r11
ram:00096336  st.b r11,0xc[r29]
ram:0009633a  mov r29,r6
ram:0009633c  mov 0x0,r7
ram:0009633e  jarl 0x0008daae,lp
ram:00096342  mov r29,r6
ram:00096344  mov 0x0,r7
ram:00096346  jarl 0x0008da96,lp
ram:0009634a  mov 0x5,r10
ram:0009634c  st.b r10,0x94[r29]
ram:00096350  movea 0x90,r29,r6
ram:00096354  mov 0x0,r7
ram:00096356  jarl 0x0008a598,lp
ram:0009635a  movea 0x90,r29,r6
ram:0009635e  mov 0x0,r7
ram:00096360  mov 0x0,r8
ram:00096362  jarl 0x0008a754,lp
ram:00096366  movea 0x90,r29,r6
ram:0009636a  mov 0x2,r7
ram:0009636c  jarl 0x0008ae06,lp
ram:00096370  movea 0x90,r29,r6
ram:00096374  movea 0x2d,r0,r7
ram:00096378  jarl 0x0008a850,lp
ram:0009637c  mov r29,r6
ram:0009637e  movea 0x90,r29,r7
ram:00096382  jarl 0x0008d89a,lp
ram:00096386  mov 0x1,r17
ram:00096388  st.b r17,0xa[r29]
ram:0009638c  LAB_ram_0009638c: mov r29,r11
ram:0009638e  mov r11,r10
ram:00096390  ld.w 0x8[sp],lp
ram:00096394  ld.w 0x0[sp],r29
ram:00096398  ld.w 0x4[sp],r28
ram:0009639c  add 0xc,sp
ram:0009639e  jmp [lp]
*/
