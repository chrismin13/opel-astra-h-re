// vn_copy_active @ ram:0000f914  (182 bytes)

/* (channel, buffer) Bit list of the running networks */

void vn_copy_active(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  
  cVar1 = (&DAT_ram_000bbfc5)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000bbfc4)[param_1]) break;
    if (((&DAT_ram_010838b4)[iVar2] & 0xe) == 0) {
      pbVar3 = (byte *)((uint)*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar2) + param_2);
      *pbVar3 = *pbVar3 & ~(&DAT_ram_000bbfd8)[iVar2];
    }
    else {
      pbVar3 = (byte *)((uint)*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar2) + param_2);
      *pbVar3 = *pbVar3 | (&DAT_ram_000bbfd8)[iVar2];
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000f914  addi 0x1,r6,r17
ram:0000f918  mov 0xbbfc4,r15
ram:0000f91e  mov r17,r16
ram:0000f920  add r15,r16
ram:0000f922  ld.b 0x0[r16],r14
ram:0000f926  mov r14,r13
ram:0000f928  addi -0x1,r13,r12
ram:0000f92c  mov r12,r11
ram:0000f92e  sxb r11
ram:0000f930  mov r11,r9
ram:0000f932  br 0x0000f9b2
ram:0000f934  LAB_ram_0000f934: mov 0x10838b4,r17
ram:0000f93a  mov r9,r16
ram:0000f93c  add r17,r16
ram:0000f93e  mov r16,r10
ram:0000f940  ld.bu 0x0[r10],r14
ram:0000f944  andi 0xe,r14,r15
ram:0000f948  cmp r0,r15
ram:0000f94a  be 0x0000f97e
ram:0000f94c  mov 0xbbfd8,r12
ram:0000f952  mov r9,r11
ram:0000f954  add r12,r11
ram:0000f956  mov r11,r13
ram:0000f958  ld.bu 0x0[r13],r10
ram:0000f95c  mov r10,r17
ram:0000f95e  mov 0xbbfc8,r15
ram:0000f964  mov r9,r14
ram:0000f966  add r15,r14
ram:0000f968  mov r14,r16
ram:0000f96a  ld.bu 0x0[r16],r12
ram:0000f96e  mov r12,r13
ram:0000f970  add r7,r13
ram:0000f972  ld.bu 0x0[r13],r11
ram:0000f976  or r17,r11
ram:0000f978  st.b r11,0x0[r13]
ram:0000f97c  br 0x0000f9ae
ram:0000f97e  LAB_ram_0000f97e: mov 0xbbfd8,r17
ram:0000f984  mov r9,r16
ram:0000f986  add r17,r16
ram:0000f988  mov r16,r10
ram:0000f98a  ld.bu 0x0[r10],r15
ram:0000f98e  not r15,r14
ram:0000f990  mov 0xbbfc8,r12
ram:0000f996  mov r9,r11
ram:0000f998  add r12,r11
ram:0000f99a  mov r11,r13
ram:0000f99c  ld.bu 0x0[r13],r17
ram:0000f9a0  mov r17,r10
ram:0000f9a2  add r7,r10
ram:0000f9a4  ld.bu 0x0[r10],r16
ram:0000f9a8  and r14,r16
ram:0000f9aa  st.b r16,0x0[r10]
ram:0000f9ae  LAB_ram_0000f9ae: add -0x1,r9
ram:0000f9b0  sxb r9
ram:0000f9b2  LAB_ram_0000f9b2: mov r9,r15
ram:0000f9b4  mov 0xbbfc4,r13
ram:0000f9ba  mov r6,r14
ram:0000f9bc  add r13,r14
ram:0000f9be  ld.b 0x0[r14],r12
ram:0000f9c2  mov r12,r11
ram:0000f9c4  cmp r11,r15
ram:0000f9c6  bge 0x0000f934
ram:0000f9c8  jmp [lp]
*/
