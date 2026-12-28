// FUN_ram_0004a466 @ ram:0004a466  (76 bytes)

uint FUN_ram_0004a466(int param_1,uint param_2,short *param_3)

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
ram:0004a466  zxh r7
ram:0004a468  mov 0x0,r16
ram:0004a46a  st.h r0,0x0[r8]
ram:0004a46e  br 0x0004a486
ram:0004a470  LAB_ram_0004a470: ld.hu 0x0[r8],r15
ram:0004a474  add 0x1,r16
ram:0004a476  mul 0xa,r15,r0
ram:0004a47a  addi -0x30,r10,r14
ram:0004a47e  zxh r16
ram:0004a480  add r15,r14
ram:0004a482  st.h r14,0x0[r8]
ram:0004a486  LAB_ram_0004a486: ld.w 0x4[r6],r13
ram:0004a48a  mov r16,r10
ram:0004a48c  add r7,r10
ram:0004a48e  shl 0x1,r10
ram:0004a490  add r13,r10
ram:0004a492  ld.hu 0x0[r10],r10
ram:0004a496  addi -0x30,r10,r12
ram:0004a49a  cmp 0xa,r12
ram:0004a49c  bnc 0x0004a4a2
ram:0004a49e  cmp 0x4,r16
ram:0004a4a0  bc 0x0004a470
ram:0004a4a2  LAB_ram_0004a4a2: mov 0x0,r17
ram:0004a4a4  addi -0x6d,r10,r0
ram:0004a4a8  bne 0x0004a4ae
ram:0004a4aa  mov r16,r17
ram:0004a4ac  zxh r17
ram:0004a4ae  LAB_ram_0004a4ae: mov r17,r10
ram:0004a4b0  jmp [lp]
*/
