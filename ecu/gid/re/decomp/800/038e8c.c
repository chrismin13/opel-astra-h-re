// FUN_ram_00038e8c @ ram:00038e8c  (62 bytes)

uint FUN_ram_00038e8c(ushort *param_1,byte *param_2)

{
  byte *pbVar1;
  ushort *puVar2;
  
  puVar2 = param_1;
  for (pbVar1 = param_2; *pbVar1 != 0; pbVar1 = pbVar1 + 1) {
    *puVar2 = (ushort)*pbVar1;
    puVar2 = puVar2 + 1;
  }
  param_1[(int)pbVar1 - (int)param_2] = 0;
  return (int)pbVar1 - (int)param_2 & 0xff;
}


/* ---- disassembly ----
ram:00038e8c  mov r7,r10
ram:00038e8e  mov r6,r11
ram:00038e90  br 0x00038e9e
ram:00038e92  LAB_ram_00038e92: ld.bu 0x0[r10],r17
ram:00038e96  st.h r17,0x0[r11]
ram:00038e9a  add 0x1,r10
ram:00038e9c  add 0x2,r11
ram:00038e9e  LAB_ram_00038e9e: ld.bu 0x0[r10],r16
ram:00038ea2  cmp r0,r16
ram:00038ea4  bne 0x00038e92
ram:00038ea6  mov r10,r15
ram:00038ea8  sub r7,r15
ram:00038eaa  mov r15,r13
ram:00038eac  shl 0x1,r13
ram:00038eae  mov r13,r14
ram:00038eb0  mov r14,r12
ram:00038eb2  add r6,r12
ram:00038eb4  st.h r0,0x0[r12]
ram:00038eb8  mov r10,r11
ram:00038eba  sub r7,r11
ram:00038ebc  mov r11,r10
ram:00038ebe  zxb r10
ram:00038ec0  mov r10,r17
ram:00038ec2  mov r17,r11
ram:00038ec4  zxb r11
ram:00038ec6  mov r11,r10
ram:00038ec8  jmp [lp]
*/
