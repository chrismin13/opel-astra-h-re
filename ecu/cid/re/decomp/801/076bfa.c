// CIceWarningPopup_ctor @ ram:00076bfa  (612 bytes)

/* Popup template 5: icon, warning text, temperature */

undefined4 * CIceWarningPopup_ctor(undefined4 *param_1,undefined1 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(1000), param_1 != (undefined4 *)0x0)) {
    CWodPopup_ctor(param_1,param_2);
    *param_1 = &CIceWarningPopup_vt;
    param_1[0x24] = 2000;
    param_1[0x25] = &CIceWarningStringItem_vt;
    param_1[0x25] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    *(undefined2 *)((int)param_1 + 0x9a) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    param_1[0x25] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    param_1[0x29] = &CIceWarningStringItem_vt;
    param_1[0x29] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    *(undefined2 *)((int)param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x29] = &CWodTextItem_vt;
    param_1[0x6d] = &CIceWarningStringItem_vt;
    param_1[0x6d] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x6e) = 0;
    *(undefined1 *)((int)param_1 + 0x1b9) = 0;
    *(undefined2 *)((int)param_1 + 0x1ba) = 0;
    *(undefined1 *)(param_1 + 0x6f) = 1;
    param_1[0x6d] = &CWodTextItem_vt;
    param_1[0xb1] = &CIceWarningStringItem_vt;
    param_1[0xb1] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xb2) = 0;
    *(undefined1 *)((int)param_1 + 0x2c9) = 0;
    *(undefined2 *)((int)param_1 + 0x2ca) = 0;
    *(undefined1 *)(param_1 + 0xb3) = 1;
    param_1[0xb1] = &CWodTextItem_vt;
    param_1[0xf5] = &CIceWarningStringItem_vt;
    param_1[0xf5] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0xf6) = 0;
    *(undefined1 *)((int)param_1 + 0x3d9) = 0;
    *(undefined2 *)((int)param_1 + 0x3da) = 0;
    *(undefined1 *)(param_1 + 0xf7) = 1;
    param_1[0xf5] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0xf8) = 0;
    *(undefined1 *)((int)param_1 + 0x3e1) = 0;
    param_1[0xf5] = &CIceWarningTextItem_vt;
    *(undefined1 *)(param_1 + 3) = 5;
    CWodPage_SetCursor(param_1,0);
    CWodPage_SetSize(param_1,0);
    *(undefined1 *)(param_1 + 0x26) = 1;
    CWodItem_SetAttribute(param_1 + 0x25,0);
    CWodItem_SetIcon(param_1 + 0x25,0x70,0);
    *(undefined1 *)(param_1 + 0x2a) = 2;
    CWodItem_SetAttribute(param_1 + 0x29,0x8000);
    CWodTextItem_SetText(param_1 + 0x29,0,0);
    CWodTextItem_AppendAlign(param_1 + 0x29,2);
    CWodTextItem_AppendTextId(param_1 + 0x29,0x29);
    *(undefined1 *)(param_1 + 0x6e) = 4;
    CWodItem_SetAttribute(param_1 + 0x6d,0);
    CWodTextItem_SetText(param_1 + 0x6d,0,0);
    CWodTextItem_AppendTextId(param_1 + 0x6d,0x28);
    *(undefined1 *)(param_1 + 0xb2) = 5;
    CWodItem_SetAttribute(param_1 + 0xb1,0);
    CWodTextItem_SetText(param_1 + 0xb1,0,0);
    CWodPage_AddItem(param_1,param_1 + 0x25);
    CWodPage_AddItem(param_1,param_1 + 0x29);
    CWodPage_AddItem(param_1,param_1 + 0x6d);
    CWodPage_AddItem(param_1,param_1 + 0xb1);
    CWodItem_SetIcon(param_1 + 0xf5,0x70,0);
    *(undefined1 *)(param_1 + 0xf9) = 1;
    *(undefined1 *)((int)param_1 + 0x3e5) = 4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00076bfa  add -0xc,sp
ram:00076bfc  st.w lp,0x8[sp]
ram:00076c00  st.w r28,0x4[sp]
ram:00076c04  st.w r29,0x0[sp]
ram:00076c08  mov r6,r29
ram:00076c0a  mov r7,r28
ram:00076c0c  zxb r28
ram:00076c0e  cmp r0,r29
ram:00076c10  bne 0x00076c26
ram:00076c12  movea 0x3e8,r0,r6
ram:00076c16  jarl 0x000b0a9c,lp
ram:00076c1a  mov r10,r11
ram:00076c1c  mov r11,r29
ram:00076c1e  cmp r0,r29
ram:00076c20  bne 0x00076c26
ram:00076c22  jr 0x00076e4a
ram:00076c26  LAB_ram_00076c26: mov r29,r6
ram:00076c28  mov r28,r17
ram:00076c2a  mov r17,r7
ram:00076c2c  jarl 0x0008e116,lp
ram:00076c30  mov 0xd1418,r16
ram:00076c36  st.w r16,0x0[r29]
ram:00076c3a  movea 0x7d0,r0,r15
ram:00076c3e  st.w r15,0x90[r29]
ram:00076c42  mov 0xd13c0,r14
ram:00076c48  st.w r14,0x94[r29]
ram:00076c4c  mov 0xd5440,r13
ram:00076c52  st.w r13,0x94[r29]
ram:00076c56  st.b r0,0x98[r29]
ram:00076c5a  st.b r0,0x99[r29]
ram:00076c5e  st.h r0,0x9a[r29]
ram:00076c62  mov 0x1,r12
ram:00076c64  st.b r12,0x9c[r29]
ram:00076c68  mov 0xd5480,r11
ram:00076c6e  st.w r11,0x94[r29]
ram:00076c72  st.b r0,0xa0[r29]
ram:00076c76  movea 0xa0,r29,r17
ram:00076c7a  addi 0x1,r17,r10
ram:00076c7e  st.b r0,0x0[r10]
ram:00076c82  mov 0xd13c0,r16
ram:00076c88  st.w r16,0xa4[r29]
ram:00076c8c  mov 0xd5440,r15
ram:00076c92  st.w r15,0xa4[r29]
ram:00076c96  st.b r0,0xa8[r29]
ram:00076c9a  st.b r0,0xa9[r29]
ram:00076c9e  st.h r0,0xaa[r29]
ram:00076ca2  mov 0x1,r14
ram:00076ca4  st.b r14,0xac[r29]
ram:00076ca8  mov 0xd5540,r13
ram:00076cae  st.w r13,0xa4[r29]
ram:00076cb2  mov 0xd13c0,r12
ram:00076cb8  st.w r12,0x1b4[r29]
ram:00076cbc  mov 0xd5440,r11
ram:00076cc2  st.w r11,0x1b4[r29]
ram:00076cc6  st.b r0,0x1b8[r29]
ram:00076cca  st.b r0,0x1b9[r29]
ram:00076cce  st.h r0,0x1ba[r29]
ram:00076cd2  mov 0x1,r10
ram:00076cd4  st.b r10,0x1bc[r29]
ram:00076cd8  mov 0xd5540,r17
ram:00076cde  st.w r17,0x1b4[r29]
ram:00076ce2  mov 0xd13c0,r16
ram:00076ce8  st.w r16,0x2c4[r29]
ram:00076cec  mov 0xd5440,r15
ram:00076cf2  st.w r15,0x2c4[r29]
ram:00076cf6  st.b r0,0x2c8[r29]
ram:00076cfa  st.b r0,0x2c9[r29]
ram:00076cfe  st.h r0,0x2ca[r29]
ram:00076d02  mov 0x1,r14
ram:00076d04  st.b r14,0x2cc[r29]
ram:00076d08  mov 0xd5540,r13
ram:00076d0e  st.w r13,0x2c4[r29]
ram:00076d12  mov 0xd13c0,r12
ram:00076d18  st.w r12,0x3d4[r29]
ram:00076d1c  mov 0xd5440,r11
ram:00076d22  st.w r11,0x3d4[r29]
ram:00076d26  st.b r0,0x3d8[r29]
ram:00076d2a  st.b r0,0x3d9[r29]
ram:00076d2e  st.h r0,0x3da[r29]
ram:00076d32  mov 0x1,r10
ram:00076d34  st.b r10,0x3dc[r29]
ram:00076d38  mov 0xd5480,r17
ram:00076d3e  st.w r17,0x3d4[r29]
ram:00076d42  st.b r0,0x3e0[r29]
ram:00076d46  movea 0x3e0,r29,r15
ram:00076d4a  addi 0x1,r15,r16
ram:00076d4e  st.b r0,0x0[r16]
ram:00076d52  mov 0xd13d8,r14
ram:00076d58  st.w r14,0x3d4[r29]
ram:00076d5c  mov 0x5,r13
ram:00076d5e  st.b r13,0xc[r29]
ram:00076d62  mov r29,r6
ram:00076d64  mov 0x0,r7
ram:00076d66  jarl 0x0008daae,lp
ram:00076d6a  mov r29,r6
ram:00076d6c  mov 0x0,r7
ram:00076d6e  jarl 0x0008da96,lp
ram:00076d72  mov 0x1,r12
ram:00076d74  st.b r12,0x98[r29]
ram:00076d78  movea 0x94,r29,r6
ram:00076d7c  mov 0x0,r7
ram:00076d7e  jarl 0x0008a598,lp
ram:00076d82  movea 0x94,r29,r6
ram:00076d86  movea 0x70,r0,r7
ram:00076d8a  mov 0x0,r8
ram:00076d8c  jarl 0x0008a712,lp
ram:00076d90  mov 0x2,r11
ram:00076d92  st.b r11,0xa8[r29]
ram:00076d96  movea 0xa4,r29,r6
ram:00076d9a  ori 0x8000,r0,r7
ram:00076d9e  jarl 0x0008a598,lp
ram:00076da2  movea 0xa4,r29,r6
ram:00076da6  mov 0x0,r7
ram:00076da8  mov 0x0,r8
ram:00076daa  jarl 0x0008a754,lp
ram:00076dae  movea 0xa4,r29,r6
ram:00076db2  mov 0x2,r7
ram:00076db4  jarl 0x0008ae06,lp
ram:00076db8  movea 0xa4,r29,r6
ram:00076dbc  movea 0x29,r0,r7
ram:00076dc0  jarl 0x0008a850,lp
ram:00076dc4  mov 0x4,r10
ram:00076dc6  st.b r10,0x1b8[r29]
ram:00076dca  movea 0x1b4,r29,r6
ram:00076dce  mov 0x0,r7
ram:00076dd0  jarl 0x0008a598,lp
ram:00076dd4  movea 0x1b4,r29,r6
ram:00076dd8  mov 0x0,r7
ram:00076dda  mov 0x0,r8
ram:00076ddc  jarl 0x0008a754,lp
ram:00076de0  movea 0x1b4,r29,r6
ram:00076de4  movea 0x28,r0,r7
ram:00076de8  jarl 0x0008a850,lp
ram:00076dec  mov 0x5,r17
ram:00076dee  st.b r17,0x2c8[r29]
ram:00076df2  movea 0x2c4,r29,r6
ram:00076df6  mov 0x0,r7
ram:00076df8  jarl 0x0008a598,lp
ram:00076dfc  movea 0x2c4,r29,r6
ram:00076e00  mov 0x0,r7
ram:00076e02  mov 0x0,r8
ram:00076e04  jarl 0x0008a754,lp
ram:00076e08  mov r29,r6
ram:00076e0a  movea 0x94,r29,r7
ram:00076e0e  jarl 0x0008d89a,lp
ram:00076e12  mov r29,r6
ram:00076e14  movea 0xa4,r29,r7
ram:00076e18  jarl 0x0008d89a,lp
ram:00076e1c  mov r29,r6
ram:00076e1e  movea 0x1b4,r29,r7
ram:00076e22  jarl 0x0008d89a,lp
ram:00076e26  mov r29,r6
ram:00076e28  movea 0x2c4,r29,r7
ram:00076e2c  jarl 0x0008d89a,lp
ram:00076e30  movea 0x3d4,r29,r6
ram:00076e34  movea 0x70,r0,r7
ram:00076e38  mov 0x0,r8
ram:00076e3a  jarl 0x0008a712,lp
ram:00076e3e  mov 0x1,r16
ram:00076e40  st.b r16,0x3e4[r29]
ram:00076e44  mov 0x4,r15
ram:00076e46  st.b r15,0x3e5[r29]
ram:00076e4a  LAB_ram_00076e4a: mov r29,r11
ram:00076e4c  mov r11,r10
ram:00076e4e  ld.w 0x8[sp],lp
ram:00076e52  ld.w 0x0[sp],r29
ram:00076e56  ld.w 0x4[sp],r28
ram:00076e5a  add 0xc,sp
ram:00076e5c  jmp [lp]
*/
