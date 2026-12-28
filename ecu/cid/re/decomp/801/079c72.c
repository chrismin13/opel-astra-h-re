// CBcScreen_dtor @ ram:00079c72  (244 bytes)

/* Destructor */

void CBcScreen_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x89a] = &CBCFunctionItem_vt;
    param_1[0x8de] = 0;
    param_1[0x852] = &CBCFunctionItem_vt;
    param_1[0x896] = 0;
    param_1[0x80a] = &CBCFunctionItem_vt;
    param_1[0x84e] = 0;
    param_1[0x7c2] = &CBCFunctionItem_vt;
    param_1[0x806] = 0;
    param_1[0x77d] = &CBcScreenResetText_vt;
    param_1[0x7c1] = 0;
    param_1[0x740] = &CWodPage_vt;
    param_1[0x741] = 0;
    param_1[0x5e0] = &CBCFunctionItem_vt;
    param_1[0x624] = 0;
    param_1[0x598] = &CBCFunctionItem_vt;
    param_1[0x5dc] = 0;
    param_1[0x550] = &CBCFunctionItem_vt;
    param_1[0x594] = 0;
    param_1[0x508] = &CBCFunctionItem_vt;
    param_1[0x54c] = 0;
    param_1[0x4c3] = &CBcScreenResetText_vt;
    param_1[0x507] = 0;
    param_1[0x486] = &CWodPage_vt;
    param_1[0x487] = 0;
    param_1[0x192] = &CWodPage_vt;
    param_1[0x193] = 0;
    param_1[3] = &CWodPage_vt;
    param_1[4] = 0;
    *param_1 = &CWodScreen_vt;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00079c72  add -0x4,sp
ram:00079c74  st.w lp,0x0[sp]
ram:00079c78  mov r6,r9
ram:00079c7a  cmp r0,r9
ram:00079c7c  be 0x00079d5e
ram:00079c7e  mov 0xd186c,r17
ram:00079c84  st.w r17,0x2268[r9]
ram:00079c88  st.w r0,0x2378[r9]
ram:00079c8c  mov 0xd186c,r16
ram:00079c92  st.w r16,0x2148[r9]
ram:00079c96  st.w r0,0x2258[r9]
ram:00079c9a  mov 0xd186c,r15
ram:00079ca0  st.w r15,0x2028[r9]
ram:00079ca4  st.w r0,0x2138[r9]
ram:00079ca8  mov 0xd186c,r14
ram:00079cae  st.w r14,0x1f08[r9]
ram:00079cb2  st.w r0,0x2018[r9]
ram:00079cb6  mov 0xd1a34,r13
ram:00079cbc  st.w r13,0x1df4[r9]
ram:00079cc0  st.w r0,0x1f04[r9]
ram:00079cc4  mov 0xd5688,r12
ram:00079cca  st.w r12,0x1d00[r9]
ram:00079cce  st.w r0,0x1d04[r9]
ram:00079cd2  mov 0xd186c,r11
ram:00079cd8  st.w r11,0x1780[r9]
ram:00079cdc  st.w r0,0x1890[r9]
ram:00079ce0  mov 0xd186c,r10
ram:00079ce6  st.w r10,0x1660[r9]
ram:00079cea  st.w r0,0x1770[r9]
ram:00079cee  mov 0xd186c,r17
ram:00079cf4  st.w r17,0x1540[r9]
ram:00079cf8  st.w r0,0x1650[r9]
ram:00079cfc  mov 0xd186c,r16
ram:00079d02  st.w r16,0x1420[r9]
ram:00079d06  st.w r0,0x1530[r9]
ram:00079d0a  mov 0xd1a34,r15
ram:00079d10  st.w r15,0x130c[r9]
ram:00079d14  st.w r0,0x141c[r9]
ram:00079d18  mov 0xd5688,r14
ram:00079d1e  st.w r14,0x1218[r9]
ram:00079d22  st.w r0,0x121c[r9]
ram:00079d26  mov 0xd5688,r13
ram:00079d2c  st.w r13,0x648[r9]
ram:00079d30  st.w r0,0x64c[r9]
ram:00079d34  mov 0xd5688,r12
ram:00079d3a  st.w r12,0xc[r9]
ram:00079d3e  st.w r0,0x10[r9]
ram:00079d42  mov 0xd5718,r11
ram:00079d48  st.w r11,0x0[r9]
ram:00079d4c  st.w r0,0x8[r9]
ram:00079d50  andi 0x1,r7,r10
ram:00079d54  cmp r0,r10
ram:00079d56  be 0x00079d5e
ram:00079d58  mov r9,r6
ram:00079d5a  jarl 0x000b0c1e,lp
ram:00079d5e  LAB_ram_00079d5e: ld.w 0x0[sp],lp
ram:00079d62  add 0x4,sp
ram:00079d64  jmp [lp]
*/
