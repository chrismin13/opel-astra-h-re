// CWodSlider_SetMax @ ram:0008b6f0  (112 bytes)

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
ram:0008b6f0  add -0xc,sp
ram:0008b6f2  st.w lp,0x8[sp]
ram:0008b6f6  st.w r28,0x4[sp]
ram:0008b6fa  st.w r29,0x0[sp]
ram:0008b6fe  mov r6,r29
ram:0008b700  mov r7,r28
ram:0008b702  sxh r28
ram:0008b704  mov r29,r6
ram:0008b706  jarl 0x0008b6ba,lp
ram:0008b70a  mov r28,r11
ram:0008b70c  cmp r11,r10
ram:0008b70e  be 0x0008b750
ram:0008b710  movea 0xc,r29,r16
ram:0008b714  addi 0x4,r16,r17
ram:0008b718  mov r28,r15
ram:0008b71a  zxh r15
ram:0008b71c  mov r15,r14
ram:0008b71e  mov r14,r13
ram:0008b720  sar 0x8,r13
ram:0008b722  andi 0xff,r13,r12
ram:0008b726  mov r12,r11
ram:0008b728  zxb r11
ram:0008b72a  st.b r11,0x0[r17]
ram:0008b72e  movea 0xc,r29,r17
ram:0008b732  addi 0x5,r17,r10
ram:0008b736  mov r28,r16
ram:0008b738  andi 0xff,r16,r15
ram:0008b73c  mov r15,r14
ram:0008b73e  zxb r14
ram:0008b740  st.b r14,0x0[r10]
ram:0008b744  mov 0x4,r13
ram:0008b746  st.b r13,0x5[r29]
ram:0008b74a  mov 0x1,r12
ram:0008b74c  st.b r12,0x8[r29]
ram:0008b750  LAB_ram_0008b750: ld.w 0x8[sp],lp
ram:0008b754  ld.w 0x0[sp],r29
ram:0008b758  ld.w 0x4[sp],r28
ram:0008b75c  add 0xc,sp
ram:0008b75e  jmp [lp]
*/
