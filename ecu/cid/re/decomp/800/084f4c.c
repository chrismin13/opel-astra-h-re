// CCcPopup_ctor @ ram:00084f4c  (506 bytes)

/* Popup: title, OK button, two text items */

undefined4 * CCcPopup_ctor(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(1000), param_1 != (undefined4 *)0x0)) {
    CWodPopup_ctor(param_1,0xb);
    *param_1 = &CCcPopupBase_vt;
    param_1[0x24] = &CCcPopupItemA_vt;
    param_1[0x24] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)((int)param_1 + 0x95) = 0;
    *(undefined2 *)((int)param_1 + 0x96) = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    param_1[0x24] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)((int)param_1 + 0x9d) = 0;
    param_1[0x28] = &CCcPopupItemA_vt;
    param_1[0x28] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x29) = 0;
    *(undefined1 *)((int)param_1 + 0xa5) = 0;
    *(undefined2 *)((int)param_1 + 0xa6) = 0;
    *(undefined1 *)(param_1 + 0x2a) = 1;
    param_1[0x28] = &CWodTextItem_vt;
    param_1[0x6c] = &CCcPopupItemA_vt;
    param_1[0x6c] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x6d) = 0;
    *(undefined1 *)((int)param_1 + 0x1b5) = 0;
    *(undefined2 *)((int)param_1 + 0x1b6) = 0;
    *(undefined1 *)(param_1 + 0x6e) = 1;
    param_1[0x6c] = &CWodTextItem_vt;
    param_1[0xb0] = &CCcPopupItemA_vt;
    param_1[0xb0] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xb1) = 0;
    *(undefined1 *)((int)param_1 + 0x2c5) = 0;
    *(undefined2 *)((int)param_1 + 0x2c6) = 0;
    *(undefined1 *)(param_1 + 0xb2) = 1;
    param_1[0xb0] = &CWodTextItem_vt;
    param_1[0xf4] = &CCcPopupItemA_vt;
    param_1[0xf4] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xf5) = 0;
    *(undefined1 *)((int)param_1 + 0x3d5) = 0;
    *(undefined2 *)((int)param_1 + 0x3d6) = 0;
    *(undefined1 *)(param_1 + 0xf6) = 1;
    param_1[0xf4] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xf7) = 0;
    *(undefined1 *)((int)param_1 + 0x3dd) = 0;
    param_1[0xf4] = &CCcPopupItemB_vt;
    *(undefined1 *)(param_1 + 0xf9) = 0;
    *(undefined1 *)(param_1 + 3) = param_2;
    CWodPage_SetCursor(param_1,0);
    CWodPage_SetSize(param_1,0);
    *(undefined1 *)(param_1 + 0x25) = 1;
    CWodItem_SetAttribute(param_1 + 0x24,0);
    *(undefined1 *)(param_1 + 0x29) = 2;
    CWodItem_SetAttribute(param_1 + 0x28,0x8000);
    CWodTextItem_SetTextId(param_1 + 0x28,0x29);
    *(undefined1 *)(param_1 + 0x6d) = 4;
    CWodItem_SetAttribute(param_1 + 0x6c,0);
    *(undefined1 *)(param_1 + 0xb1) = 5;
    CWodItem_SetAttribute(param_1 + 0xb0,0);
    CWodPage_AddItem(param_1,param_1 + 0x24);
    CWodPage_AddItem(param_1,param_1 + 0x28);
    CWodPage_AddItem(param_1,param_1 + 0x6c);
    CWodPage_AddItem(param_1,param_1 + 0xb0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00084f4c  add -0xc,sp
ram:00084f4e  st.w lp,0x8[sp]
ram:00084f52  st.w r28,0x4[sp]
ram:00084f56  st.w r29,0x0[sp]
ram:00084f5a  mov r6,r29
ram:00084f5c  mov r7,r28
ram:00084f5e  zxb r28
ram:00084f60  cmp r0,r29
ram:00084f62  bne 0x00084f78
ram:00084f64  movea 0x3e8,r0,r6
ram:00084f68  jarl 0x000afbec,lp
ram:00084f6c  mov r10,r11
ram:00084f6e  mov r11,r29
ram:00084f70  cmp r0,r29
ram:00084f72  bne 0x00084f78
ram:00084f74  jr 0x00085132
ram:00084f78  LAB_ram_00084f78: mov r29,r6
ram:00084f7a  mov 0xb,r7
ram:00084f7c  jarl 0x0008d668,lp
ram:00084f80  mov 0xd3ab0,r17
ram:00084f86  st.w r17,0x0[r29]
ram:00084f8a  mov 0xd3998,r16
ram:00084f90  st.w r16,0x90[r29]
ram:00084f94  mov 0xd42b0,r15
ram:00084f9a  st.w r15,0x90[r29]
ram:00084f9e  st.b r0,0x94[r29]
ram:00084fa2  st.b r0,0x95[r29]
ram:00084fa6  st.h r0,0x96[r29]
ram:00084faa  mov 0x1,r14
ram:00084fac  st.b r14,0x98[r29]
ram:00084fb0  mov 0xd42f0,r13
ram:00084fb6  st.w r13,0x90[r29]
ram:00084fba  st.b r0,0x9c[r29]
ram:00084fbe  movea 0x9c,r29,r11
ram:00084fc2  addi 0x1,r11,r12
ram:00084fc6  st.b r0,0x0[r12]
ram:00084fca  mov 0xd3998,r10
ram:00084fd0  st.w r10,0xa0[r29]
ram:00084fd4  mov 0xd42b0,r17
ram:00084fda  st.w r17,0xa0[r29]
ram:00084fde  st.b r0,0xa4[r29]
ram:00084fe2  st.b r0,0xa5[r29]
ram:00084fe6  st.h r0,0xa6[r29]
ram:00084fea  mov 0x1,r16
ram:00084fec  st.b r16,0xa8[r29]
ram:00084ff0  mov 0xd43b0,r15
ram:00084ff6  st.w r15,0xa0[r29]
ram:00084ffa  mov 0xd3998,r14
ram:00085000  st.w r14,0x1b0[r29]
ram:00085004  mov 0xd42b0,r13
ram:0008500a  st.w r13,0x1b0[r29]
ram:0008500e  st.b r0,0x1b4[r29]
ram:00085012  st.b r0,0x1b5[r29]
ram:00085016  st.h r0,0x1b6[r29]
ram:0008501a  mov 0x1,r12
ram:0008501c  st.b r12,0x1b8[r29]
ram:00085020  mov 0xd43b0,r11
ram:00085026  st.w r11,0x1b0[r29]
ram:0008502a  mov 0xd3998,r10
ram:00085030  st.w r10,0x2c0[r29]
ram:00085034  mov 0xd42b0,r17
ram:0008503a  st.w r17,0x2c0[r29]
ram:0008503e  st.b r0,0x2c4[r29]
ram:00085042  st.b r0,0x2c5[r29]
ram:00085046  st.h r0,0x2c6[r29]
ram:0008504a  mov 0x1,r16
ram:0008504c  st.b r16,0x2c8[r29]
ram:00085050  mov 0xd43b0,r15
ram:00085056  st.w r15,0x2c0[r29]
ram:0008505a  mov 0xd3998,r14
ram:00085060  st.w r14,0x3d0[r29]
ram:00085064  mov 0xd42b0,r13
ram:0008506a  st.w r13,0x3d0[r29]
ram:0008506e  st.b r0,0x3d4[r29]
ram:00085072  st.b r0,0x3d5[r29]
ram:00085076  st.h r0,0x3d6[r29]
ram:0008507a  mov 0x1,r12
ram:0008507c  st.b r12,0x3d8[r29]
ram:00085080  mov 0xd42f0,r11
ram:00085086  st.w r11,0x3d0[r29]
ram:0008508a  st.b r0,0x3dc[r29]
ram:0008508e  movea 0x3dc,r29,r17
ram:00085092  addi 0x1,r17,r10
ram:00085096  st.b r0,0x0[r10]
ram:0008509a  mov 0xd39b0,r16
ram:000850a0  st.w r16,0x3d0[r29]
ram:000850a4  st.b r0,0x3e4[r29]
ram:000850a8  st.b r28,0xc[r29]
ram:000850ac  mov r29,r6
ram:000850ae  mov 0x0,r7
ram:000850b0  jarl 0x0008d000,lp
ram:000850b4  mov r29,r6
ram:000850b6  mov 0x0,r7
ram:000850b8  jarl 0x0008cfe8,lp
ram:000850bc  mov 0x1,r15
ram:000850be  st.b r15,0x94[r29]
ram:000850c2  movea 0x90,r29,r6
ram:000850c6  mov 0x0,r7
ram:000850c8  jarl 0x00089aea,lp
ram:000850cc  mov 0x2,r14
ram:000850ce  st.b r14,0xa4[r29]
ram:000850d2  movea 0xa0,r29,r6
ram:000850d6  ori 0x8000,r0,r7
ram:000850da  jarl 0x00089aea,lp
ram:000850de  movea 0xa0,r29,r6
ram:000850e2  movea 0x29,r0,r7
ram:000850e6  jarl 0x00089d62,lp
ram:000850ea  mov 0x4,r13
ram:000850ec  st.b r13,0x1b4[r29]
ram:000850f0  movea 0x1b0,r29,r6
ram:000850f4  mov 0x0,r7
ram:000850f6  jarl 0x00089aea,lp
ram:000850fa  mov 0x5,r12
ram:000850fc  st.b r12,0x2c4[r29]
ram:00085100  movea 0x2c0,r29,r6
ram:00085104  mov 0x0,r7
ram:00085106  jarl 0x00089aea,lp
ram:0008510a  mov r29,r6
ram:0008510c  movea 0x90,r29,r7
ram:00085110  jarl 0x0008cdec,lp
ram:00085114  mov r29,r6
ram:00085116  movea 0xa0,r29,r7
ram:0008511a  jarl 0x0008cdec,lp
ram:0008511e  mov r29,r6
ram:00085120  movea 0x1b0,r29,r7
ram:00085124  jarl 0x0008cdec,lp
ram:00085128  mov r29,r6
ram:0008512a  movea 0x2c0,r29,r7
ram:0008512e  jarl 0x0008cdec,lp
ram:00085132  LAB_ram_00085132: mov r29,r11
ram:00085134  mov r11,r10
ram:00085136  ld.w 0x8[sp],lp
ram:0008513a  ld.w 0x0[sp],r29
ram:0008513e  ld.w 0x4[sp],r28
ram:00085142  add 0xc,sp
ram:00085144  jmp [lp]
*/
