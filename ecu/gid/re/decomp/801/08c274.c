// FUN_ram_0008c274 @ ram:0008c274  (56 bytes)

uint FUN_ram_0008c274(undefined4 param_1,ushort *param_2,byte *param_3)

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
ram:0008c274  mov r8,r10
ram:0008c276  mov r7,r11
ram:0008c278  br 0x0008c286
ram:0008c27a  LAB_ram_0008c27a: ld.bu 0x0[r10],r17
ram:0008c27e  st.h r17,0x0[r11]
ram:0008c282  add 0x1,r10
ram:0008c284  add 0x2,r11
ram:0008c286  LAB_ram_0008c286: ld.bu 0x0[r10],r16
ram:0008c28a  cmp r0,r16
ram:0008c28c  bne 0x0008c290
ram:0008c28e  br 0x0008c29a
ram:0008c290  LAB_ram_0008c290: mov r10,r15
ram:0008c292  sub r8,r15
ram:0008c294  addi -0x80,r15,r0
ram:0008c298  bne 0x0008c27a
ram:0008c29a  LAB_ram_0008c29a: mov r10,r14
ram:0008c29c  sub r8,r14
ram:0008c29e  mov r14,r13
ram:0008c2a0  zxb r13
ram:0008c2a2  mov r13,r12
ram:0008c2a4  mov r12,r11
ram:0008c2a6  zxb r11
ram:0008c2a8  mov r11,r10
ram:0008c2aa  jmp [lp]
*/
