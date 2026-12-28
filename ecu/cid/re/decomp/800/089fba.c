// CWodTextItem_AsciiToUtf16 @ ram:00089fba  (56 bytes)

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
ram:00089fba  mov r8,r10
ram:00089fbc  mov r7,r11
ram:00089fbe  br 0x00089fcc
ram:00089fc0  LAB_ram_00089fc0: ld.bu 0x0[r10],r17
ram:00089fc4  st.h r17,0x0[r11]
ram:00089fc8  add 0x1,r10
ram:00089fca  add 0x2,r11
ram:00089fcc  LAB_ram_00089fcc: ld.bu 0x0[r10],r16
ram:00089fd0  cmp r0,r16
ram:00089fd2  bne 0x00089fd6
ram:00089fd4  br 0x00089fe0
ram:00089fd6  LAB_ram_00089fd6: mov r10,r15
ram:00089fd8  sub r8,r15
ram:00089fda  addi -0x80,r15,r0
ram:00089fde  bne 0x00089fc0
ram:00089fe0  LAB_ram_00089fe0: mov r10,r14
ram:00089fe2  sub r8,r14
ram:00089fe4  mov r14,r13
ram:00089fe6  zxb r13
ram:00089fe8  mov r13,r12
ram:00089fea  mov r12,r11
ram:00089fec  zxb r11
ram:00089fee  mov r11,r10
ram:00089ff0  jmp [lp]
*/
