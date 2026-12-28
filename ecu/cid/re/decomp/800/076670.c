// CIceWarningPopup_ctor @ ram:00076670  (612 bytes)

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
ram:00076670  add -0xc,sp
ram:00076672  st.w lp,0x8[sp]
ram:00076676  st.w r28,0x4[sp]
ram:0007667a  st.w r29,0x0[sp]
ram:0007667e  mov r6,r29
ram:00076680  mov r7,r28
ram:00076682  zxb r28
ram:00076684  cmp r0,r29
ram:00076686  bne 0x0007669c
ram:00076688  movea 0x3e8,r0,r6
ram:0007668c  jarl 0x000afbec,lp
ram:00076690  mov r10,r11
ram:00076692  mov r11,r29
ram:00076694  cmp r0,r29
ram:00076696  bne 0x0007669c
ram:00076698  jr 0x000768c0
ram:0007669c  LAB_ram_0007669c: mov r29,r6
ram:0007669e  mov r28,r17
ram:000766a0  mov r17,r7
ram:000766a2  jarl 0x0008d668,lp
ram:000766a6  mov 0xd03c4,r16
ram:000766ac  st.w r16,0x0[r29]
ram:000766b0  movea 0x7d0,r0,r15
ram:000766b4  st.w r15,0x90[r29]
ram:000766b8  mov 0xd036c,r14
ram:000766be  st.w r14,0x94[r29]
ram:000766c2  mov 0xd42b0,r13
ram:000766c8  st.w r13,0x94[r29]
ram:000766cc  st.b r0,0x98[r29]
ram:000766d0  st.b r0,0x99[r29]
ram:000766d4  st.h r0,0x9a[r29]
ram:000766d8  mov 0x1,r12
ram:000766da  st.b r12,0x9c[r29]
ram:000766de  mov 0xd42f0,r11
ram:000766e4  st.w r11,0x94[r29]
ram:000766e8  st.b r0,0xa0[r29]
ram:000766ec  movea 0xa0,r29,r17
ram:000766f0  addi 0x1,r17,r10
ram:000766f4  st.b r0,0x0[r10]
ram:000766f8  mov 0xd036c,r16
ram:000766fe  st.w r16,0xa4[r29]
ram:00076702  mov 0xd42b0,r15
ram:00076708  st.w r15,0xa4[r29]
ram:0007670c  st.b r0,0xa8[r29]
ram:00076710  st.b r0,0xa9[r29]
ram:00076714  st.h r0,0xaa[r29]
ram:00076718  mov 0x1,r14
ram:0007671a  st.b r14,0xac[r29]
ram:0007671e  mov 0xd43b0,r13
ram:00076724  st.w r13,0xa4[r29]
ram:00076728  mov 0xd036c,r12
ram:0007672e  st.w r12,0x1b4[r29]
ram:00076732  mov 0xd42b0,r11
ram:00076738  st.w r11,0x1b4[r29]
ram:0007673c  st.b r0,0x1b8[r29]
ram:00076740  st.b r0,0x1b9[r29]
ram:00076744  st.h r0,0x1ba[r29]
ram:00076748  mov 0x1,r10
ram:0007674a  st.b r10,0x1bc[r29]
ram:0007674e  mov 0xd43b0,r17
ram:00076754  st.w r17,0x1b4[r29]
ram:00076758  mov 0xd036c,r16
ram:0007675e  st.w r16,0x2c4[r29]
ram:00076762  mov 0xd42b0,r15
ram:00076768  st.w r15,0x2c4[r29]
ram:0007676c  st.b r0,0x2c8[r29]
ram:00076770  st.b r0,0x2c9[r29]
ram:00076774  st.h r0,0x2ca[r29]
ram:00076778  mov 0x1,r14
ram:0007677a  st.b r14,0x2cc[r29]
ram:0007677e  mov 0xd43b0,r13
ram:00076784  st.w r13,0x2c4[r29]
ram:00076788  mov 0xd036c,r12
ram:0007678e  st.w r12,0x3d4[r29]
ram:00076792  mov 0xd42b0,r11
ram:00076798  st.w r11,0x3d4[r29]
ram:0007679c  st.b r0,0x3d8[r29]
ram:000767a0  st.b r0,0x3d9[r29]
ram:000767a4  st.h r0,0x3da[r29]
ram:000767a8  mov 0x1,r10
ram:000767aa  st.b r10,0x3dc[r29]
ram:000767ae  mov 0xd42f0,r17
ram:000767b4  st.w r17,0x3d4[r29]
ram:000767b8  st.b r0,0x3e0[r29]
ram:000767bc  movea 0x3e0,r29,r15
ram:000767c0  addi 0x1,r15,r16
ram:000767c4  st.b r0,0x0[r16]
ram:000767c8  mov 0xd0384,r14
ram:000767ce  st.w r14,0x3d4[r29]
ram:000767d2  mov 0x5,r13
ram:000767d4  st.b r13,0xc[r29]
ram:000767d8  mov r29,r6
ram:000767da  mov 0x0,r7
ram:000767dc  jarl 0x0008d000,lp
ram:000767e0  mov r29,r6
ram:000767e2  mov 0x0,r7
ram:000767e4  jarl 0x0008cfe8,lp
ram:000767e8  mov 0x1,r12
ram:000767ea  st.b r12,0x98[r29]
ram:000767ee  movea 0x94,r29,r6
ram:000767f2  mov 0x0,r7
ram:000767f4  jarl 0x00089aea,lp
ram:000767f8  movea 0x94,r29,r6
ram:000767fc  movea 0x70,r0,r7
ram:00076800  mov 0x0,r8
ram:00076802  jarl 0x00089c64,lp
ram:00076806  mov 0x2,r11
ram:00076808  st.b r11,0xa8[r29]
ram:0007680c  movea 0xa4,r29,r6
ram:00076810  ori 0x8000,r0,r7
ram:00076814  jarl 0x00089aea,lp
ram:00076818  movea 0xa4,r29,r6
ram:0007681c  mov 0x0,r7
ram:0007681e  mov 0x0,r8
ram:00076820  jarl 0x00089ca6,lp
ram:00076824  movea 0xa4,r29,r6
ram:00076828  mov 0x2,r7
ram:0007682a  jarl 0x0008a358,lp
ram:0007682e  movea 0xa4,r29,r6
ram:00076832  movea 0x29,r0,r7
ram:00076836  jarl 0x00089da2,lp
ram:0007683a  mov 0x4,r10
ram:0007683c  st.b r10,0x1b8[r29]
ram:00076840  movea 0x1b4,r29,r6
ram:00076844  mov 0x0,r7
ram:00076846  jarl 0x00089aea,lp
ram:0007684a  movea 0x1b4,r29,r6
ram:0007684e  mov 0x0,r7
ram:00076850  mov 0x0,r8
ram:00076852  jarl 0x00089ca6,lp
ram:00076856  movea 0x1b4,r29,r6
ram:0007685a  movea 0x28,r0,r7
ram:0007685e  jarl 0x00089da2,lp
ram:00076862  mov 0x5,r17
ram:00076864  st.b r17,0x2c8[r29]
ram:00076868  movea 0x2c4,r29,r6
ram:0007686c  mov 0x0,r7
ram:0007686e  jarl 0x00089aea,lp
ram:00076872  movea 0x2c4,r29,r6
ram:00076876  mov 0x0,r7
ram:00076878  mov 0x0,r8
ram:0007687a  jarl 0x00089ca6,lp
ram:0007687e  mov r29,r6
ram:00076880  movea 0x94,r29,r7
ram:00076884  jarl 0x0008cdec,lp
ram:00076888  mov r29,r6
ram:0007688a  movea 0xa4,r29,r7
ram:0007688e  jarl 0x0008cdec,lp
ram:00076892  mov r29,r6
ram:00076894  movea 0x1b4,r29,r7
ram:00076898  jarl 0x0008cdec,lp
ram:0007689c  mov r29,r6
ram:0007689e  movea 0x2c4,r29,r7
ram:000768a2  jarl 0x0008cdec,lp
ram:000768a6  movea 0x3d4,r29,r6
ram:000768aa  movea 0x70,r0,r7
ram:000768ae  mov 0x0,r8
ram:000768b0  jarl 0x00089c64,lp
ram:000768b4  mov 0x1,r16
ram:000768b6  st.b r16,0x3e4[r29]
ram:000768ba  mov 0x4,r15
ram:000768bc  st.b r15,0x3e5[r29]
ram:000768c0  LAB_ram_000768c0: mov r29,r11
ram:000768c2  mov r11,r10
ram:000768c4  ld.w 0x8[sp],lp
ram:000768c8  ld.w 0x0[sp],r29
ram:000768cc  ld.w 0x4[sp],r28
ram:000768d0  add 0xc,sp
ram:000768d2  jmp [lp]
*/
