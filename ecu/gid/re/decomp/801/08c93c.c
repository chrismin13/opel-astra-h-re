// FUN_ram_0008c93c @ ram:0008c93c  (44 bytes)

uint FUN_ram_0008c93c(undefined4 param_1,ushort *param_2,byte *param_3)

{
  byte *pbVar1;
  
  for (pbVar1 = param_3; *pbVar1 != 0; pbVar1 = pbVar1 + 1) {
    *param_2 = (ushort)*pbVar1;
    param_2 = param_2 + 1;
  }
  return (int)pbVar1 - (int)param_3 & 0xff;
}


/* ---- disassembly ----
ram:0008c93c  mov r8,r10
ram:0008c93e  mov r7,r11
ram:0008c940  br 0x0008c94e
ram:0008c942  LAB_ram_0008c942: ld.bu 0x0[r10],r17
ram:0008c946  st.h r17,0x0[r11]
ram:0008c94a  add 0x1,r10
ram:0008c94c  add 0x2,r11
ram:0008c94e  LAB_ram_0008c94e: ld.bu 0x0[r10],r16
ram:0008c952  cmp r0,r16
ram:0008c954  bne 0x0008c942
ram:0008c956  mov r10,r15
ram:0008c958  sub r8,r15
ram:0008c95a  mov r15,r14
ram:0008c95c  zxb r14
ram:0008c95e  mov r14,r13
ram:0008c960  mov r13,r11
ram:0008c962  zxb r11
ram:0008c964  mov r11,r10
ram:0008c966  jmp [lp]
*/
