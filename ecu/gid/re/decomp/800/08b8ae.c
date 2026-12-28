// FUN_ram_0008b8ae @ ram:0008b8ae  (56 bytes)

uint FUN_ram_0008b8ae(undefined4 param_1,ushort *param_2,byte *param_3)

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
ram:0008b8ae  mov r8,r10
ram:0008b8b0  mov r7,r11
ram:0008b8b2  br 0x0008b8c0
ram:0008b8b4  LAB_ram_0008b8b4: ld.bu 0x0[r10],r17
ram:0008b8b8  st.h r17,0x0[r11]
ram:0008b8bc  add 0x1,r10
ram:0008b8be  add 0x2,r11
ram:0008b8c0  LAB_ram_0008b8c0: ld.bu 0x0[r10],r16
ram:0008b8c4  cmp r0,r16
ram:0008b8c6  bne 0x0008b8ca
ram:0008b8c8  br 0x0008b8d4
ram:0008b8ca  LAB_ram_0008b8ca: mov r10,r15
ram:0008b8cc  sub r8,r15
ram:0008b8ce  addi -0x80,r15,r0
ram:0008b8d2  bne 0x0008b8b4
ram:0008b8d4  LAB_ram_0008b8d4: mov r10,r14
ram:0008b8d6  sub r8,r14
ram:0008b8d8  mov r14,r13
ram:0008b8da  zxb r13
ram:0008b8dc  mov r13,r12
ram:0008b8de  mov r12,r11
ram:0008b8e0  zxb r11
ram:0008b8e2  mov r11,r10
ram:0008b8e4  jmp [lp]
*/
