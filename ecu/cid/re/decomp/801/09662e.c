// CFuSettings_dtor @ ram:0009662e  (306 bytes)

/* Destructor */

void CFuSettings_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &CFuSettings_vt;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0x74c4) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x74c8) = 0;
    *(undefined **)(param_1 + 0x6d94) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x6d98) = 0;
    *(undefined **)(param_1 + 0x6664) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x6668) = 0;
    *(undefined **)(param_1 + 0x62e8) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x62f0) = 0;
    *(undefined **)(param_1 + 0x5a9c) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x5aa0) = 0;
    *(undefined **)(param_1 + 0x5590) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x5594) = 0;
    *(undefined **)(param_1 + 0x50a0) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x50a4) = 0;
    *(undefined **)(param_1 + 0x4b90) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x4b94) = 0;
    cxx_vec_delete_default(param_1 + 0x30c0,0x19,0x110,CSettingsItem_dtor2,0,0);
    cxx_vec_delete_default(param_1 + 0x1630,0x19,0x110,CSettingsItem_dtor2,0,0);
    *(undefined **)(param_1 + 0x1224) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1228) = 0;
    *(undefined **)(param_1 + 0x744) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x748) = 0;
    *(undefined **)(param_1 + 0x80) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x88) = 0;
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
ram:0009662e  addi -0x14,sp,sp
ram:00096632  st.w lp,0x10[sp]
ram:00096636  st.w r28,0xc[sp]
ram:0009663a  st.w r29,0x8[sp]
ram:0009663e  mov r6,r29
ram:00096640  mov r7,r28
ram:00096642  cmp r0,r29
ram:00096644  bne 0x0009664a
ram:00096646  jr 0x0009674e
ram:0009664a  LAB_ram_0009664a: mov 0xd6918,r17
ram:00096650  st.w r17,0x70[r29]
ram:00096654  st.w r0,0x7c[r29]
ram:00096658  mov 0xd5688,r16
ram:0009665e  st.w r16,0x74c4[r29]
ram:00096662  st.w r0,0x74c8[r29]
ram:00096666  mov 0xd5688,r15
ram:0009666c  st.w r15,0x6d94[r29]
ram:00096670  st.w r0,0x6d98[r29]
ram:00096674  mov 0xd5688,r14
ram:0009667a  st.w r14,0x6664[r29]
ram:0009667e  st.w r0,0x6668[r29]
ram:00096682  mov 0xd5718,r13
ram:00096688  st.w r13,0x62e8[r29]
ram:0009668c  st.w r0,0x62f0[r29]
ram:00096690  mov 0xd5688,r12
ram:00096696  st.w r12,0x5a9c[r29]
ram:0009669a  st.w r0,0x5aa0[r29]
ram:0009669e  mov 0xd5688,r11
ram:000966a4  st.w r11,0x5590[r29]
ram:000966a8  st.w r0,0x5594[r29]
ram:000966ac  mov 0xd5688,r10
ram:000966b2  st.w r10,0x50a0[r29]
ram:000966b6  st.w r0,0x50a4[r29]
ram:000966ba  mov 0xd5688,r17
ram:000966c0  st.w r17,0x4b90[r29]
ram:000966c4  st.w r0,0x4b94[r29]
ram:000966c8  movea 0x30c0,r29,r6
ram:000966cc  mov 0x965bc,r9
ram:000966d2  st.w r0,0x0[sp]
ram:000966d6  st.w r0,0x4[sp]
ram:000966da  movea 0x19,r0,r7
ram:000966de  movea 0x110,r0,r8
ram:000966e2  jarl 0x000b04c2,lp
ram:000966e6  movea 0x1630,r29,r6
ram:000966ea  mov 0x965bc,r9
ram:000966f0  st.w r0,0x0[sp]
ram:000966f4  st.w r0,0x4[sp]
ram:000966f8  movea 0x19,r0,r7
ram:000966fc  movea 0x110,r0,r8
ram:00096700  jarl 0x000b04c2,lp
ram:00096704  mov 0xd5688,r16
ram:0009670a  st.w r16,0x1224[r29]
ram:0009670e  st.w r0,0x1228[r29]
ram:00096712  mov 0xd5688,r15
ram:00096718  st.w r15,0x744[r29]
ram:0009671c  st.w r0,0x748[r29]
ram:00096720  mov 0xd5718,r14
ram:00096726  st.w r14,0x80[r29]
ram:0009672a  st.w r0,0x88[r29]
ram:0009672e  mov 0xd5944,r13
ram:00096734  st.w r13,0x70[r29]
ram:00096738  st.w r0,0x60[r29]
ram:0009673c  st.w r0,0x64[r29]
ram:00096740  andi 0x1,r28,r12
ram:00096744  cmp r0,r12
ram:00096746  be 0x0009674e
ram:00096748  mov r29,r6
ram:0009674a  jarl 0x000b0c1e,lp
ram:0009674e  LAB_ram_0009674e: ld.w 0x10[sp],lp
ram:00096752  ld.w 0x8[sp],r29
ram:00096756  ld.w 0xc[sp],r28
ram:0009675a  addi 0x14,sp,sp
ram:0009675e  jmp [lp]
*/
