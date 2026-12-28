// Txt_ParseNumber @ ram:00047f86  (76 bytes)

/* up to 4 decimal digits followed by 'm' */

uint Txt_ParseNumber(int param_1,uint param_2,short *param_3)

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
ram:00047f86  zxh r7
ram:00047f88  mov 0x0,r16
ram:00047f8a  st.h r0,0x0[r8]
ram:00047f8e  br 0x00047fa6
ram:00047f90  LAB_ram_00047f90: ld.hu 0x0[r8],r15
ram:00047f94  add 0x1,r16
ram:00047f96  mul 0xa,r15,r0
ram:00047f9a  addi -0x30,r10,r14
ram:00047f9e  zxh r16
ram:00047fa0  add r15,r14
ram:00047fa2  st.h r14,0x0[r8]
ram:00047fa6  LAB_ram_00047fa6: ld.w 0x4[r6],r13
ram:00047faa  mov r16,r10
ram:00047fac  add r7,r10
ram:00047fae  shl 0x1,r10
ram:00047fb0  add r13,r10
ram:00047fb2  ld.hu 0x0[r10],r10
ram:00047fb6  addi -0x30,r10,r12
ram:00047fba  cmp 0xa,r12
ram:00047fbc  bnc 0x00047fc2
ram:00047fbe  cmp 0x4,r16
ram:00047fc0  bc 0x00047f90
ram:00047fc2  LAB_ram_00047fc2: mov 0x0,r17
ram:00047fc4  addi -0x6d,r10,r0
ram:00047fc8  bne 0x00047fce
ram:00047fca  mov r16,r17
ram:00047fcc  zxh r17
ram:00047fce  LAB_ram_00047fce: mov r17,r10
ram:00047fd0  jmp [lp]
*/
