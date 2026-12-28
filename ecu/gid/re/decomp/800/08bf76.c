// FUN_ram_0008bf76 @ ram:0008bf76  (44 bytes)

uint FUN_ram_0008bf76(undefined4 param_1,ushort *param_2,byte *param_3)

{
  byte *pbVar1;
  
  for (pbVar1 = param_3; *pbVar1 != 0; pbVar1 = pbVar1 + 1) {
    *param_2 = (ushort)*pbVar1;
    param_2 = param_2 + 1;
  }
  return (int)pbVar1 - (int)param_3 & 0xff;
}


/* ---- disassembly ----
ram:0008bf76  mov r8,r10
ram:0008bf78  mov r7,r11
ram:0008bf7a  br 0x0008bf88
ram:0008bf7c  LAB_ram_0008bf7c: ld.bu 0x0[r10],r17
ram:0008bf80  st.h r17,0x0[r11]
ram:0008bf84  add 0x1,r10
ram:0008bf86  add 0x2,r11
ram:0008bf88  LAB_ram_0008bf88: ld.bu 0x0[r10],r16
ram:0008bf8c  cmp r0,r16
ram:0008bf8e  bne 0x0008bf7c
ram:0008bf90  mov r10,r15
ram:0008bf92  sub r8,r15
ram:0008bf94  mov r15,r14
ram:0008bf96  zxb r14
ram:0008bf98  mov r14,r13
ram:0008bf9a  mov r13,r11
ram:0008bf9c  zxb r11
ram:0008bf9e  mov r11,r10
ram:0008bfa0  jmp [lp]
*/
