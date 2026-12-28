// CWodSlider_SetMax @ ram:0008ac42  (112 bytes)

/* 16-bit maximum; inferred: read in the code, not tried in the emulator */

void CWodSlider_SetMax(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CWodSlider_GetMax(param_1);
  if (iVar1 != (short)param_2) {
    *(char *)(param_1 + 0x10) = (char)((uint)param_2 >> 8);
    *(char *)(param_1 + 0x11) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ac42  add -0xc,sp
ram:0008ac44  st.w lp,0x8[sp]
ram:0008ac48  st.w r28,0x4[sp]
ram:0008ac4c  st.w r29,0x0[sp]
ram:0008ac50  mov r6,r29
ram:0008ac52  mov r7,r28
ram:0008ac54  sxh r28
ram:0008ac56  mov r29,r6
ram:0008ac58  jarl 0x0008ac0c,lp
ram:0008ac5c  mov r28,r11
ram:0008ac5e  cmp r11,r10
ram:0008ac60  be 0x0008aca2
ram:0008ac62  movea 0xc,r29,r16
ram:0008ac66  addi 0x4,r16,r17
ram:0008ac6a  mov r28,r15
ram:0008ac6c  zxh r15
ram:0008ac6e  mov r15,r14
ram:0008ac70  mov r14,r13
ram:0008ac72  sar 0x8,r13
ram:0008ac74  andi 0xff,r13,r12
ram:0008ac78  mov r12,r11
ram:0008ac7a  zxb r11
ram:0008ac7c  st.b r11,0x0[r17]
ram:0008ac80  movea 0xc,r29,r17
ram:0008ac84  addi 0x5,r17,r10
ram:0008ac88  mov r28,r16
ram:0008ac8a  andi 0xff,r16,r15
ram:0008ac8e  mov r15,r14
ram:0008ac90  zxb r14
ram:0008ac92  st.b r14,0x0[r10]
ram:0008ac96  mov 0x4,r13
ram:0008ac98  st.b r13,0x5[r29]
ram:0008ac9c  mov 0x1,r12
ram:0008ac9e  st.b r12,0x8[r29]
ram:0008aca2  LAB_ram_0008aca2: ld.w 0x8[sp],lp
ram:0008aca6  ld.w 0x0[sp],r29
ram:0008acaa  ld.w 0x4[sp],r28
ram:0008acae  add 0xc,sp
ram:0008acb0  jmp [lp]
*/
