// CFuMain_dtor @ ram:000905fa  (346 bytes)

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
ram:000905fa  addi -0x14,sp,sp
ram:000905fe  st.w lp,0x10[sp]
ram:00090602  st.w r28,0xc[sp]
ram:00090606  st.w r29,0x8[sp]
ram:0009060a  mov r6,r29
ram:0009060c  mov r7,r28
ram:0009060e  cmp r0,r29
ram:00090610  bne 0x00090616
ram:00090612  jr 0x00090742
ram:00090616  LAB_ram_00090616: mov 0xd44f8,r17
ram:0009061c  st.w r17,0x2328[r29]
ram:00090620  st.w r0,0x232c[r29]
ram:00090624  mov 0xd44f8,r16
ram:0009062a  st.w r16,0x2148[r29]
ram:0009062e  st.w r0,0x214c[r29]
ram:00090632  mov 0xd44f8,r15
ram:00090638  st.w r15,0x19d4[r29]
ram:0009063c  st.w r0,0x19d8[r29]
ram:00090640  mov 0xd44f8,r14
ram:00090646  st.w r14,0x1948[r29]
ram:0009064a  st.w r0,0x194c[r29]
ram:0009064e  movea 0x17e8,r29,r6
ram:00090652  mov 0x8f70a,r9
ram:00090658  st.w r0,0x0[sp]
ram:0009065c  st.w r0,0x4[sp]
ram:00090660  mov 0x5,r7
ram:00090662  movea 0x10,r0,r8
ram:00090666  jarl 0x000af612,lp
ram:0009066a  mov 0xd44f8,r13
ram:00090670  st.w r13,0x175c[r29]
ram:00090674  st.w r0,0x1760[r29]
ram:00090678  movea 0x163c,r29,r6
ram:0009067c  mov 0x8f70a,r9
ram:00090682  st.w r0,0x0[sp]
ram:00090686  st.w r0,0x4[sp]
ram:0009068a  movea 0x12,r0,r7
ram:0009068e  movea 0x10,r0,r8
ram:00090692  jarl 0x000af612,lp
ram:00090696  mov 0xd44f8,r12
ram:0009069c  st.w r12,0x1550[r29]
ram:000906a0  st.w r0,0x1554[r29]
ram:000906a4  mov 0xd44f8,r11
ram:000906aa  st.w r11,0x1464[r29]
ram:000906ae  st.w r0,0x1468[r29]
ram:000906b2  mov 0xd44f8,r10
ram:000906b8  st.w r10,0x12e8[r29]
ram:000906bc  st.w r0,0x12ec[r29]
ram:000906c0  mov 0xd44f8,r17
ram:000906c6  st.w r17,0x116c[r29]
ram:000906ca  st.w r0,0x1170[r29]
ram:000906ce  mov 0xd44f8,r16
ram:000906d4  st.w r16,0x1010[r29]
ram:000906d8  st.w r0,0x1014[r29]
ram:000906dc  mov 0xd44f8,r15
ram:000906e2  st.w r15,0xeb4[r29]
ram:000906e6  st.w r0,0xeb8[r29]
ram:000906ea  mov 0xd44f8,r14
ram:000906f0  st.w r14,0xd18[r29]
ram:000906f4  st.w r0,0xd1c[r29]
ram:000906f8  movea 0x5f8,r29,r6
ram:000906fc  mov 0x8f7e2,r9
ram:00090702  st.w r0,0x0[sp]
ram:00090706  st.w r0,0x4[sp]
ram:0009070a  mov 0x2,r7
ram:0009070c  movea 0x118,r0,r8
ram:00090710  jarl 0x000af612,lp
ram:00090714  mov 0xd4588,r13
ram:0009071a  st.w r13,0x74[r29]
ram:0009071e  st.w r0,0x7c[r29]
ram:00090722  mov 0xd47b4,r12
ram:00090728  st.w r12,0x70[r29]
ram:0009072c  st.w r0,0x60[r29]
ram:00090730  st.w r0,0x64[r29]
ram:00090734  andi 0x1,r28,r11
ram:00090738  cmp r0,r11
ram:0009073a  be 0x00090742
ram:0009073c  mov r29,r6
ram:0009073e  jarl 0x000afd6e,lp
ram:00090742  LAB_ram_00090742: ld.w 0x10[sp],lp
ram:00090746  ld.w 0x8[sp],r29
ram:0009074a  ld.w 0xc[sp],r28
ram:0009074e  addi 0x14,sp,sp
ram:00090752  jmp [lp]
*/
