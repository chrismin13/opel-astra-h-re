// CWodSlider_SetValue @ ram:0008b42c  (116 bytes)

/* 16-bit value */

void CWodSlider_SetValue(int param_1,uint param_2)

{
  uint uVar1;
  
  param_2 = param_2 & 0xffff;
  uVar1 = CWodSlider_GetValue(param_1);
  if (param_2 != uVar1) {
    *(char *)(param_1 + 0xc) = (char)(param_2 >> 8);
    *(char *)(param_1 + 0xd) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b42c  add -0x10,sp
ram:0008b42e  st.w lp,0xc[sp]
ram:0008b432  st.w r27,0x8[sp]
ram:0008b436  st.w r28,0x4[sp]
ram:0008b43a  st.w r29,0x0[sp]
ram:0008b43e  mov r6,r29
ram:0008b440  mov r7,r28
ram:0008b442  zxh r28
ram:0008b444  mov r28,r27
ram:0008b446  mov r29,r6
ram:0008b448  jarl 0x0008b4a0,lp
ram:0008b44c  cmp r10,r27
ram:0008b44e  be 0x0008b48a
ram:0008b450  mov r28,r17
ram:0008b452  mov r17,r16
ram:0008b454  sar 0x8,r16
ram:0008b456  andi 0xff,r16,r15
ram:0008b45a  mov r15,r14
ram:0008b45c  zxb r14
ram:0008b45e  st.b r14,0xc[r29]
ram:0008b462  movea 0xc,r29,r12
ram:0008b466  addi 0x1,r12,r13
ram:0008b46a  mov r28,r11
ram:0008b46c  andi 0xff,r11,r10
ram:0008b470  mov r10,r17
ram:0008b472  zxb r17
ram:0008b474  st.b r17,0x0[r13]
ram:0008b478  ld.bu 0x8[r29],r16
ram:0008b47c  cmp r0,r16
ram:0008b47e  mov 0x4,r15
ram:0008b480  st.b r15,0x5[r29]
ram:0008b484  mov 0x1,r14
ram:0008b486  st.b r14,0x8[r29]
ram:0008b48a  LAB_ram_0008b48a: ld.w 0xc[sp],lp
ram:0008b48e  ld.w 0x0[sp],r29
ram:0008b492  ld.w 0x4[sp],r28
ram:0008b496  ld.w 0x8[sp],r27
ram:0008b49a  addi 0x10,sp,sp
ram:0008b49e  jmp [lp]
*/
