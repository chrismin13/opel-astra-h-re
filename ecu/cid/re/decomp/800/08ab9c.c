// CWodSlider_SetMin @ ram:0008ab9c  (112 bytes)

/* 16-bit minimum; inferred: read in the code, not tried in the emulator */

void CWodSlider_SetMin(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CWodSlider_GetMin(param_1);
  if (iVar1 != (short)param_2) {
    *(char *)(param_1 + 0xe) = (char)((uint)param_2 >> 8);
    *(char *)(param_1 + 0xf) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ab9c  add -0xc,sp
ram:0008ab9e  st.w lp,0x8[sp]
ram:0008aba2  st.w r28,0x4[sp]
ram:0008aba6  st.w r29,0x0[sp]
ram:0008abaa  mov r6,r29
ram:0008abac  mov r7,r28
ram:0008abae  sxh r28
ram:0008abb0  mov r29,r6
ram:0008abb2  jarl 0x0008ab66,lp
ram:0008abb6  mov r28,r11
ram:0008abb8  cmp r11,r10
ram:0008abba  be 0x0008abfc
ram:0008abbc  movea 0xc,r29,r16
ram:0008abc0  addi 0x2,r16,r17
ram:0008abc4  mov r28,r15
ram:0008abc6  zxh r15
ram:0008abc8  mov r15,r14
ram:0008abca  mov r14,r13
ram:0008abcc  sar 0x8,r13
ram:0008abce  andi 0xff,r13,r12
ram:0008abd2  mov r12,r11
ram:0008abd4  zxb r11
ram:0008abd6  st.b r11,0x0[r17]
ram:0008abda  movea 0xc,r29,r17
ram:0008abde  addi 0x3,r17,r10
ram:0008abe2  mov r28,r16
ram:0008abe4  andi 0xff,r16,r15
ram:0008abe8  mov r15,r14
ram:0008abea  zxb r14
ram:0008abec  st.b r14,0x0[r10]
ram:0008abf0  mov 0x4,r13
ram:0008abf2  st.b r13,0x5[r29]
ram:0008abf6  mov 0x1,r12
ram:0008abf8  st.b r12,0x8[r29]
ram:0008abfc  LAB_ram_0008abfc: ld.w 0x8[sp],lp
ram:0008ac00  ld.w 0x0[sp],r29
ram:0008ac04  ld.w 0x4[sp],r28
ram:0008ac08  add 0xc,sp
ram:0008ac0a  jmp [lp]
*/
