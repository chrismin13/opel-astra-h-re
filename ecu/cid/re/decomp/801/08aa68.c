// CWodTextItem_AsciiToUtf16 @ ram:0008aa68  (56 bytes)

/* Copies up to 128 characters */

uint CWodTextItem_AsciiToUtf16(undefined4 param_1,ushort *param_2,byte *param_3)

{
  byte *pbVar1;
  
  for (pbVar1 = param_3; (*pbVar1 != 0 && ((int)pbVar1 - (int)param_3 != 0x80)); pbVar1 = pbVar1 + 1
      ) {
    *param_2 = (ushort)*pbVar1;
    param_2 = param_2 + 1;
  }
  return (int)pbVar1 - (int)param_3 & 0xff;
}


/* ---- disassembly ----
ram:0008aa68  mov r8,r10
ram:0008aa6a  mov r7,r11
ram:0008aa6c  br 0x0008aa7a
ram:0008aa6e  LAB_ram_0008aa6e: ld.bu 0x0[r10],r17
ram:0008aa72  st.h r17,0x0[r11]
ram:0008aa76  add 0x1,r10
ram:0008aa78  add 0x2,r11
ram:0008aa7a  LAB_ram_0008aa7a: ld.bu 0x0[r10],r16
ram:0008aa7e  cmp r0,r16
ram:0008aa80  bne 0x0008aa84
ram:0008aa82  br 0x0008aa8e
ram:0008aa84  LAB_ram_0008aa84: mov r10,r15
ram:0008aa86  sub r8,r15
ram:0008aa88  addi -0x80,r15,r0
ram:0008aa8c  bne 0x0008aa6e
ram:0008aa8e  LAB_ram_0008aa8e: mov r10,r14
ram:0008aa90  sub r8,r14
ram:0008aa92  mov r14,r13
ram:0008aa94  zxb r13
ram:0008aa96  mov r13,r12
ram:0008aa98  mov r12,r11
ram:0008aa9a  zxb r11
ram:0008aa9c  mov r11,r10
ram:0008aa9e  jmp [lp]
*/
