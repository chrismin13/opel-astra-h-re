// CWodSlider_SetValue @ ram:0008a97e  (116 bytes)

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
ram:0008a97e  add -0x10,sp
ram:0008a980  st.w lp,0xc[sp]
ram:0008a984  st.w r27,0x8[sp]
ram:0008a988  st.w r28,0x4[sp]
ram:0008a98c  st.w r29,0x0[sp]
ram:0008a990  mov r6,r29
ram:0008a992  mov r7,r28
ram:0008a994  zxh r28
ram:0008a996  mov r28,r27
ram:0008a998  mov r29,r6
ram:0008a99a  jarl 0x0008a9f2,lp
ram:0008a99e  cmp r10,r27
ram:0008a9a0  be 0x0008a9dc
ram:0008a9a2  mov r28,r17
ram:0008a9a4  mov r17,r16
ram:0008a9a6  sar 0x8,r16
ram:0008a9a8  andi 0xff,r16,r15
ram:0008a9ac  mov r15,r14
ram:0008a9ae  zxb r14
ram:0008a9b0  st.b r14,0xc[r29]
ram:0008a9b4  movea 0xc,r29,r12
ram:0008a9b8  addi 0x1,r12,r13
ram:0008a9bc  mov r28,r11
ram:0008a9be  andi 0xff,r11,r10
ram:0008a9c2  mov r10,r17
ram:0008a9c4  zxb r17
ram:0008a9c6  st.b r17,0x0[r13]
ram:0008a9ca  ld.bu 0x8[r29],r16
ram:0008a9ce  cmp r0,r16
ram:0008a9d0  mov 0x4,r15
ram:0008a9d2  st.b r15,0x5[r29]
ram:0008a9d6  mov 0x1,r14
ram:0008a9d8  st.b r14,0x8[r29]
ram:0008a9dc  LAB_ram_0008a9dc: ld.w 0xc[sp],lp
ram:0008a9e0  ld.w 0x0[sp],r29
ram:0008a9e4  ld.w 0x4[sp],r28
ram:0008a9e8  ld.w 0x8[sp],r27
ram:0008a9ec  addi 0x10,sp,sp
ram:0008a9f0  jmp [lp]
*/
