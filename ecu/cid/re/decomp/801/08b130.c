// CWodTitleItem_AsciiToUtf16 @ ram:0008b130  (44 bytes)

/* Copies */

uint CWodTitleItem_AsciiToUtf16(undefined4 param_1,ushort *param_2,byte *param_3)

{
  byte *pbVar1;
  
  for (pbVar1 = param_3; *pbVar1 != 0; pbVar1 = pbVar1 + 1) {
    *param_2 = (ushort)*pbVar1;
    param_2 = param_2 + 1;
  }
  return (int)pbVar1 - (int)param_3 & 0xff;
}


/* ---- disassembly ----
ram:0008b130  mov r8,r10
ram:0008b132  mov r7,r11
ram:0008b134  br 0x0008b142
ram:0008b136  LAB_ram_0008b136: ld.bu 0x0[r10],r17
ram:0008b13a  st.h r17,0x0[r11]
ram:0008b13e  add 0x1,r10
ram:0008b140  add 0x2,r11
ram:0008b142  LAB_ram_0008b142: ld.bu 0x0[r10],r16
ram:0008b146  cmp r0,r16
ram:0008b148  bne 0x0008b136
ram:0008b14a  mov r10,r15
ram:0008b14c  sub r8,r15
ram:0008b14e  mov r15,r14
ram:0008b150  zxb r14
ram:0008b152  mov r14,r13
ram:0008b154  mov r13,r11
ram:0008b156  zxb r11
ram:0008b158  mov r11,r10
ram:0008b15a  jmp [lp]
*/
