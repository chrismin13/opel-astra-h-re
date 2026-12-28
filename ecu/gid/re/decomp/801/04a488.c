// FUN_ram_0004a488 @ ram:0004a488  (76 bytes)

uint FUN_ram_0004a488(int param_1,uint param_2,short *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  *param_3 = 0;
  while( true ) {
    uVar1 = *(ushort *)((uVar2 + (param_2 & 0xffff)) * 2 + *(int *)(param_1 + 4));
    if ((9 < uVar1 - 0x30) || (3 < uVar2)) break;
    uVar2 = uVar2 + 1 & 0xffff;
    *param_3 = (uVar1 - 0x30) + *param_3 * 10;
  }
  uVar3 = 0;
  if (uVar1 == 0x6d) {
    uVar3 = uVar2;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0004a488  zxh r7
ram:0004a48a  mov 0x0,r16
ram:0004a48c  st.h r0,0x0[r8]
ram:0004a490  br 0x0004a4a8
ram:0004a492  LAB_ram_0004a492: ld.hu 0x0[r8],r15
ram:0004a496  add 0x1,r16
ram:0004a498  mul 0xa,r15,r0
ram:0004a49c  addi -0x30,r10,r14
ram:0004a4a0  zxh r16
ram:0004a4a2  add r15,r14
ram:0004a4a4  st.h r14,0x0[r8]
ram:0004a4a8  LAB_ram_0004a4a8: ld.w 0x4[r6],r13
ram:0004a4ac  mov r16,r10
ram:0004a4ae  add r7,r10
ram:0004a4b0  shl 0x1,r10
ram:0004a4b2  add r13,r10
ram:0004a4b4  ld.hu 0x0[r10],r10
ram:0004a4b8  addi -0x30,r10,r12
ram:0004a4bc  cmp 0xa,r12
ram:0004a4be  bnc 0x0004a4c4
ram:0004a4c0  cmp 0x4,r16
ram:0004a4c2  bc 0x0004a492
ram:0004a4c4  LAB_ram_0004a4c4: mov 0x0,r17
ram:0004a4c6  addi -0x6d,r10,r0
ram:0004a4ca  bne 0x0004a4d0
ram:0004a4cc  mov r16,r17
ram:0004a4ce  zxh r17
ram:0004a4d0  LAB_ram_0004a4d0: mov r17,r10
ram:0004a4d2  jmp [lp]
*/
