// CFuMain_dtor @ ram:000910a8  (346 bytes)

/* Destructor */

void CFuMain_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 9000) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x232c) = 0;
    *(undefined **)(param_1 + 0x2148) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x214c) = 0;
    *(undefined **)(param_1 + 0x19d4) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x19d8) = 0;
    *(undefined **)(param_1 + 0x1948) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x194c) = 0;
    cxx_vec_delete_default(param_1 + 0x17e8,5,0x10,CMainItem_dtor2,0,0);
    *(undefined **)(param_1 + 0x175c) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1760) = 0;
    cxx_vec_delete_default(param_1 + 0x163c,0x12,0x10,CMainItem_dtor2,0,0);
    *(undefined **)(param_1 + 0x1550) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1554) = 0;
    *(undefined **)(param_1 + 0x1464) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1468) = 0;
    *(undefined **)(param_1 + 0x12e8) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x12ec) = 0;
    *(undefined **)(param_1 + 0x116c) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1170) = 0;
    *(undefined **)(param_1 + 0x1010) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1014) = 0;
    *(undefined **)(param_1 + 0xeb4) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0xeb8) = 0;
    *(undefined **)(param_1 + 0xd18) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0xd1c) = 0;
    cxx_vec_delete_default(param_1 + 0x5f8,2,0x118,CMainItem_dtor3,0,0);
    *(undefined **)(param_1 + 0x74) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0x70) = &CFuBase_vt;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000910a8  addi -0x14,sp,sp
ram:000910ac  st.w lp,0x10[sp]
ram:000910b0  st.w r28,0xc[sp]
ram:000910b4  st.w r29,0x8[sp]
ram:000910b8  mov r6,r29
ram:000910ba  mov r7,r28
ram:000910bc  cmp r0,r29
ram:000910be  bne 0x000910c4
ram:000910c0  jr 0x000911f0
ram:000910c4  LAB_ram_000910c4: mov 0xd5688,r17
ram:000910ca  st.w r17,0x2328[r29]
ram:000910ce  st.w r0,0x232c[r29]
ram:000910d2  mov 0xd5688,r16
ram:000910d8  st.w r16,0x2148[r29]
ram:000910dc  st.w r0,0x214c[r29]
ram:000910e0  mov 0xd5688,r15
ram:000910e6  st.w r15,0x19d4[r29]
ram:000910ea  st.w r0,0x19d8[r29]
ram:000910ee  mov 0xd5688,r14
ram:000910f4  st.w r14,0x1948[r29]
ram:000910f8  st.w r0,0x194c[r29]
ram:000910fc  movea 0x17e8,r29,r6
ram:00091100  mov 0x901b8,r9
ram:00091106  st.w r0,0x0[sp]
ram:0009110a  st.w r0,0x4[sp]
ram:0009110e  mov 0x5,r7
ram:00091110  movea 0x10,r0,r8
ram:00091114  jarl 0x000b04c2,lp
ram:00091118  mov 0xd5688,r13
ram:0009111e  st.w r13,0x175c[r29]
ram:00091122  st.w r0,0x1760[r29]
ram:00091126  movea 0x163c,r29,r6
ram:0009112a  mov 0x901b8,r9
ram:00091130  st.w r0,0x0[sp]
ram:00091134  st.w r0,0x4[sp]
ram:00091138  movea 0x12,r0,r7
ram:0009113c  movea 0x10,r0,r8
ram:00091140  jarl 0x000b04c2,lp
ram:00091144  mov 0xd5688,r12
ram:0009114a  st.w r12,0x1550[r29]
ram:0009114e  st.w r0,0x1554[r29]
ram:00091152  mov 0xd5688,r11
ram:00091158  st.w r11,0x1464[r29]
ram:0009115c  st.w r0,0x1468[r29]
ram:00091160  mov 0xd5688,r10
ram:00091166  st.w r10,0x12e8[r29]
ram:0009116a  st.w r0,0x12ec[r29]
ram:0009116e  mov 0xd5688,r17
ram:00091174  st.w r17,0x116c[r29]
ram:00091178  st.w r0,0x1170[r29]
ram:0009117c  mov 0xd5688,r16
ram:00091182  st.w r16,0x1010[r29]
ram:00091186  st.w r0,0x1014[r29]
ram:0009118a  mov 0xd5688,r15
ram:00091190  st.w r15,0xeb4[r29]
ram:00091194  st.w r0,0xeb8[r29]
ram:00091198  mov 0xd5688,r14
ram:0009119e  st.w r14,0xd18[r29]
ram:000911a2  st.w r0,0xd1c[r29]
ram:000911a6  movea 0x5f8,r29,r6
ram:000911aa  mov 0x90290,r9
ram:000911b0  st.w r0,0x0[sp]
ram:000911b4  st.w r0,0x4[sp]
ram:000911b8  mov 0x2,r7
ram:000911ba  movea 0x118,r0,r8
ram:000911be  jarl 0x000b04c2,lp
ram:000911c2  mov 0xd5718,r13
ram:000911c8  st.w r13,0x74[r29]
ram:000911cc  st.w r0,0x7c[r29]
ram:000911d0  mov 0xd5944,r12
ram:000911d6  st.w r12,0x70[r29]
ram:000911da  st.w r0,0x60[r29]
ram:000911de  st.w r0,0x64[r29]
ram:000911e2  andi 0x1,r28,r11
ram:000911e6  cmp r0,r11
ram:000911e8  be 0x000911f0
ram:000911ea  mov r29,r6
ram:000911ec  jarl 0x000b0c1e,lp
ram:000911f0  LAB_ram_000911f0: ld.w 0x10[sp],lp
ram:000911f4  ld.w 0x8[sp],r29
ram:000911f8  ld.w 0xc[sp],r28
ram:000911fc  addi 0x14,sp,sp
ram:00091200  jmp [lp]
*/
