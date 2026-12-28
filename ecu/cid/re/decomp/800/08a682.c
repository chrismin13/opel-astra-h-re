// CWodTitleItem_AsciiToUtf16 @ ram:0008a682  (44 bytes)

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
ram:0008a682  mov r8,r10
ram:0008a684  mov r7,r11
ram:0008a686  br 0x0008a694
ram:0008a688  LAB_ram_0008a688: ld.bu 0x0[r10],r17
ram:0008a68c  st.h r17,0x0[r11]
ram:0008a690  add 0x1,r10
ram:0008a692  add 0x2,r11
ram:0008a694  LAB_ram_0008a694: ld.bu 0x0[r10],r16
ram:0008a698  cmp r0,r16
ram:0008a69a  bne 0x0008a688
ram:0008a69c  mov r10,r15
ram:0008a69e  sub r8,r15
ram:0008a6a0  mov r15,r14
ram:0008a6a2  zxb r14
ram:0008a6a4  mov r14,r13
ram:0008a6a6  mov r13,r11
ram:0008a6a8  zxb r11
ram:0008a6aa  mov r11,r10
ram:0008a6ac  jmp [lp]
*/
