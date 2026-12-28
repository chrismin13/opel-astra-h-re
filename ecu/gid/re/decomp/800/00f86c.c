// FUN_ram_0000f86c @ ram:0000f86c  (182 bytes)

void FUN_ram_0000f86c(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  
  cVar1 = (&DAT_ram_000c192d)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000c192c)[param_1]) break;
    if (((&DAT_ram_010030c8)[iVar2] & 0xe) == 0) {
      pbVar3 = (byte *)((uint)*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c1930 + iVar2) + param_2);
      *pbVar3 = *pbVar3 & ~(&DAT_ram_000c1940)[iVar2];
    }
    else {
      pbVar3 = (byte *)((uint)*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c1930 + iVar2) + param_2);
      *pbVar3 = *pbVar3 | (&DAT_ram_000c1940)[iVar2];
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000f86c  addi 0x1,r6,r17
ram:0000f870  mov 0xc192c,r15
ram:0000f876  mov r17,r16
ram:0000f878  add r15,r16
ram:0000f87a  ld.b 0x0[r16],r14
ram:0000f87e  mov r14,r13
ram:0000f880  addi -0x1,r13,r12
ram:0000f884  mov r12,r11
ram:0000f886  sxb r11
ram:0000f888  mov r11,r9
ram:0000f88a  br 0x0000f90a
ram:0000f88c  LAB_ram_0000f88c: mov 0x10030c8,r17
ram:0000f892  mov r9,r16
ram:0000f894  add r17,r16
ram:0000f896  mov r16,r10
ram:0000f898  ld.bu 0x0[r10],r14
ram:0000f89c  andi 0xe,r14,r15
ram:0000f8a0  cmp r0,r15
ram:0000f8a2  be 0x0000f8d6
ram:0000f8a4  mov 0xc1940,r12
ram:0000f8aa  mov r9,r11
ram:0000f8ac  add r12,r11
ram:0000f8ae  mov r11,r13
ram:0000f8b0  ld.bu 0x0[r13],r10
ram:0000f8b4  mov r10,r17
ram:0000f8b6  mov 0xc1930,r15
ram:0000f8bc  mov r9,r14
ram:0000f8be  add r15,r14
ram:0000f8c0  mov r14,r16
ram:0000f8c2  ld.bu 0x0[r16],r12
ram:0000f8c6  mov r12,r13
ram:0000f8c8  add r7,r13
ram:0000f8ca  ld.bu 0x0[r13],r11
ram:0000f8ce  or r17,r11
ram:0000f8d0  st.b r11,0x0[r13]
ram:0000f8d4  br 0x0000f906
ram:0000f8d6  LAB_ram_0000f8d6: mov 0xc1940,r17
ram:0000f8dc  mov r9,r16
ram:0000f8de  add r17,r16
ram:0000f8e0  mov r16,r10
ram:0000f8e2  ld.bu 0x0[r10],r15
ram:0000f8e6  not r15,r14
ram:0000f8e8  mov 0xc1930,r12
ram:0000f8ee  mov r9,r11
ram:0000f8f0  add r12,r11
ram:0000f8f2  mov r11,r13
ram:0000f8f4  ld.bu 0x0[r13],r17
ram:0000f8f8  mov r17,r10
ram:0000f8fa  add r7,r10
ram:0000f8fc  ld.bu 0x0[r10],r16
ram:0000f900  and r14,r16
ram:0000f902  st.b r16,0x0[r10]
ram:0000f906  LAB_ram_0000f906: add -0x1,r9
ram:0000f908  sxb r9
ram:0000f90a  LAB_ram_0000f90a: mov r9,r15
ram:0000f90c  mov 0xc192c,r13
ram:0000f912  mov r6,r14
ram:0000f914  add r13,r14
ram:0000f916  ld.b 0x0[r14],r12
ram:0000f91a  mov r12,r11
ram:0000f91c  cmp r11,r15
ram:0000f91e  bge 0x0000f88c
ram:0000f920  jmp [lp]
*/
