// CCcPopup_ctor @ ram:000859fa  (506 bytes)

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
ram:000859fa  add -0xc,sp
ram:000859fc  st.w lp,0x8[sp]
ram:00085a00  st.w r28,0x4[sp]
ram:00085a04  st.w r29,0x0[sp]
ram:00085a08  mov r6,r29
ram:00085a0a  mov r7,r28
ram:00085a0c  zxb r28
ram:00085a0e  cmp r0,r29
ram:00085a10  bne 0x00085a26
ram:00085a12  movea 0x3e8,r0,r6
ram:00085a16  jarl 0x000b0a9c,lp
ram:00085a1a  mov r10,r11
ram:00085a1c  mov r11,r29
ram:00085a1e  cmp r0,r29
ram:00085a20  bne 0x00085a26
ram:00085a22  jr 0x00085be0
ram:00085a26  LAB_ram_00085a26: mov r29,r6
ram:00085a28  mov 0xb,r7
ram:00085a2a  jarl 0x0008e116,lp
ram:00085a2e  mov 0xd4c40,r17
ram:00085a34  st.w r17,0x0[r29]
ram:00085a38  mov 0xd4b28,r16
ram:00085a3e  st.w r16,0x90[r29]
ram:00085a42  mov 0xd5440,r15
ram:00085a48  st.w r15,0x90[r29]
ram:00085a4c  st.b r0,0x94[r29]
ram:00085a50  st.b r0,0x95[r29]
ram:00085a54  st.h r0,0x96[r29]
ram:00085a58  mov 0x1,r14
ram:00085a5a  st.b r14,0x98[r29]
ram:00085a5e  mov 0xd5480,r13
ram:00085a64  st.w r13,0x90[r29]
ram:00085a68  st.b r0,0x9c[r29]
ram:00085a6c  movea 0x9c,r29,r11
ram:00085a70  addi 0x1,r11,r12
ram:00085a74  st.b r0,0x0[r12]
ram:00085a78  mov 0xd4b28,r10
ram:00085a7e  st.w r10,0xa0[r29]
ram:00085a82  mov 0xd5440,r17
ram:00085a88  st.w r17,0xa0[r29]
ram:00085a8c  st.b r0,0xa4[r29]
ram:00085a90  st.b r0,0xa5[r29]
ram:00085a94  st.h r0,0xa6[r29]
ram:00085a98  mov 0x1,r16
ram:00085a9a  st.b r16,0xa8[r29]
ram:00085a9e  mov 0xd5540,r15
ram:00085aa4  st.w r15,0xa0[r29]
ram:00085aa8  mov 0xd4b28,r14
ram:00085aae  st.w r14,0x1b0[r29]
ram:00085ab2  mov 0xd5440,r13
ram:00085ab8  st.w r13,0x1b0[r29]
ram:00085abc  st.b r0,0x1b4[r29]
ram:00085ac0  st.b r0,0x1b5[r29]
ram:00085ac4  st.h r0,0x1b6[r29]
ram:00085ac8  mov 0x1,r12
ram:00085aca  st.b r12,0x1b8[r29]
ram:00085ace  mov 0xd5540,r11
ram:00085ad4  st.w r11,0x1b0[r29]
ram:00085ad8  mov 0xd4b28,r10
ram:00085ade  st.w r10,0x2c0[r29]
ram:00085ae2  mov 0xd5440,r17
ram:00085ae8  st.w r17,0x2c0[r29]
ram:00085aec  st.b r0,0x2c4[r29]
ram:00085af0  st.b r0,0x2c5[r29]
ram:00085af4  st.h r0,0x2c6[r29]
ram:00085af8  mov 0x1,r16
ram:00085afa  st.b r16,0x2c8[r29]
ram:00085afe  mov 0xd5540,r15
ram:00085b04  st.w r15,0x2c0[r29]
ram:00085b08  mov 0xd4b28,r14
ram:00085b0e  st.w r14,0x3d0[r29]
ram:00085b12  mov 0xd5440,r13
ram:00085b18  st.w r13,0x3d0[r29]
ram:00085b1c  st.b r0,0x3d4[r29]
ram:00085b20  st.b r0,0x3d5[r29]
ram:00085b24  st.h r0,0x3d6[r29]
ram:00085b28  mov 0x1,r12
ram:00085b2a  st.b r12,0x3d8[r29]
ram:00085b2e  mov 0xd5480,r11
ram:00085b34  st.w r11,0x3d0[r29]
ram:00085b38  st.b r0,0x3dc[r29]
ram:00085b3c  movea 0x3dc,r29,r17
ram:00085b40  addi 0x1,r17,r10
ram:00085b44  st.b r0,0x0[r10]
ram:00085b48  mov 0xd4b40,r16
ram:00085b4e  st.w r16,0x3d0[r29]
ram:00085b52  st.b r0,0x3e4[r29]
ram:00085b56  st.b r28,0xc[r29]
ram:00085b5a  mov r29,r6
ram:00085b5c  mov 0x0,r7
ram:00085b5e  jarl 0x0008daae,lp
ram:00085b62  mov r29,r6
ram:00085b64  mov 0x0,r7
ram:00085b66  jarl 0x0008da96,lp
ram:00085b6a  mov 0x1,r15
ram:00085b6c  st.b r15,0x94[r29]
ram:00085b70  movea 0x90,r29,r6
ram:00085b74  mov 0x0,r7
ram:00085b76  jarl 0x0008a598,lp
ram:00085b7a  mov 0x2,r14
ram:00085b7c  st.b r14,0xa4[r29]
ram:00085b80  movea 0xa0,r29,r6
ram:00085b84  ori 0x8000,r0,r7
ram:00085b88  jarl 0x0008a598,lp
ram:00085b8c  movea 0xa0,r29,r6
ram:00085b90  movea 0x29,r0,r7
ram:00085b94  jarl 0x0008a810,lp
ram:00085b98  mov 0x4,r13
ram:00085b9a  st.b r13,0x1b4[r29]
ram:00085b9e  movea 0x1b0,r29,r6
ram:00085ba2  mov 0x0,r7
ram:00085ba4  jarl 0x0008a598,lp
ram:00085ba8  mov 0x5,r12
ram:00085baa  st.b r12,0x2c4[r29]
ram:00085bae  movea 0x2c0,r29,r6
ram:00085bb2  mov 0x0,r7
ram:00085bb4  jarl 0x0008a598,lp
ram:00085bb8  mov r29,r6
ram:00085bba  movea 0x90,r29,r7
ram:00085bbe  jarl 0x0008d89a,lp
ram:00085bc2  mov r29,r6
ram:00085bc4  movea 0xa0,r29,r7
ram:00085bc8  jarl 0x0008d89a,lp
ram:00085bcc  mov r29,r6
ram:00085bce  movea 0x1b0,r29,r7
ram:00085bd2  jarl 0x0008d89a,lp
ram:00085bd6  mov r29,r6
ram:00085bd8  movea 0x2c0,r29,r7
ram:00085bdc  jarl 0x0008d89a,lp
ram:00085be0  LAB_ram_00085be0: mov r29,r11
ram:00085be2  mov r11,r10
ram:00085be4  ld.w 0x8[sp],lp
ram:00085be8  ld.w 0x0[sp],r29
ram:00085bec  ld.w 0x4[sp],r28
ram:00085bf0  add 0xc,sp
ram:00085bf2  jmp [lp]
*/
