// FUN_ram_0000d64e @ ram:0000d64e  (202 bytes)

void FUN_ram_0000d64e(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (&DAT_ram_000c192d)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000c192c)[param_1]) break;
    if (((&DAT_ram_010030c8)[iVar2] & 0x88) == 0x80) {
      (&DAT_ram_010030c8)[iVar2] = (&DAT_ram_010030c8)[iVar2] & 0x7f;
      (&DAT_ram_010030c8)[iVar2] = (&DAT_ram_010030c8)[iVar2] | 0x20;
      (&DAT_ram_0100307e)[param_1 * 4] = (&DAT_ram_0100307e)[param_1 * 4] | 4;
      (&DAT_ram_010030a9)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c1930 + iVar2)] =
           (&DAT_ram_010030a9)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000c1930 + iVar2)] &
           (&DAT_ram_000c1940)[iVar2];
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000d64e  addi 0x1,r6,r17
ram:0000d652  mov 0xc192c,r15
ram:0000d658  mov r17,r16
ram:0000d65a  add r15,r16
ram:0000d65c  ld.b 0x0[r16],r14
ram:0000d660  mov r14,r13
ram:0000d662  addi -0x1,r13,r12
ram:0000d666  mov r12,r11
ram:0000d668  sxb r11
ram:0000d66a  mov r11,r9
ram:0000d66c  br 0x0000d700
ram:0000d66e  LAB_ram_0000d66e: mov 0x10030c8,r17
ram:0000d674  mov r9,r16
ram:0000d676  add r17,r16
ram:0000d678  mov r16,r10
ram:0000d67a  ld.bu 0x0[r10],r15
ram:0000d67e  andi 0x88,r15,r14
ram:0000d682  addi -0x80,r14,r0
ram:0000d686  bne 0x0000d6fc
ram:0000d688  mov 0x10030c8,r12
ram:0000d68e  mov r9,r11
ram:0000d690  add r12,r11
ram:0000d692  mov r11,r13
ram:0000d694  ld.bu 0x0[r13],r10
ram:0000d698  andi 0x7f,r10,r10
ram:0000d69c  st.b r10,0x0[r13]
ram:0000d6a0  mov 0x10030c8,r16
ram:0000d6a6  mov r9,r15
ram:0000d6a8  add r16,r15
ram:0000d6aa  mov r15,r17
ram:0000d6ac  mov r17,r14
ram:0000d6ae  set1 0x5,0x0[r14]
ram:0000d6b2  mov r6,r12
ram:0000d6b4  shl 0x2,r12
ram:0000d6b6  mov r12,r13
ram:0000d6b8  mov 0x100307c,r10
ram:0000d6be  mov r13,r11
ram:0000d6c0  add r10,r11
ram:0000d6c2  set1 0x2,0x2[r11]
ram:0000d6c6  mov 0xc1940,r16
ram:0000d6cc  mov r9,r15
ram:0000d6ce  add r16,r15
ram:0000d6d0  mov r15,r17
ram:0000d6d2  ld.bu 0x0[r17],r14
ram:0000d6d6  mov r14,r13
ram:0000d6d8  mov 0xc1930,r11
ram:0000d6de  mov r9,r10
ram:0000d6e0  add r11,r10
ram:0000d6e2  mov r10,r12
ram:0000d6e4  ld.bu 0x0[r12],r16
ram:0000d6e8  mov 0x10030a9,r15
ram:0000d6ee  mov r16,r17
ram:0000d6f0  add r15,r17
ram:0000d6f2  ld.bu 0x0[r17],r14
ram:0000d6f6  and r13,r14
ram:0000d6f8  st.b r14,0x0[r17]
ram:0000d6fc  LAB_ram_0000d6fc: add -0x1,r9
ram:0000d6fe  sxb r9
ram:0000d700  LAB_ram_0000d700: mov r9,r13
ram:0000d702  mov 0xc192c,r11
ram:0000d708  mov r6,r12
ram:0000d70a  add r11,r12
ram:0000d70c  ld.b 0x0[r12],r10
ram:0000d710  mov r10,r17
ram:0000d712  cmp r17,r13
ram:0000d714  bge 0x0000d66e
ram:0000d716  jmp [lp]
*/
