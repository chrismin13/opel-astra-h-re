// Txt_ParseNumber @ ram:00047e7c  (76 bytes)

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
ram:00047e7c  zxh r7
ram:00047e7e  mov 0x0,r16
ram:00047e80  st.h r0,0x0[r8]
ram:00047e84  br 0x00047e9c
ram:00047e86  LAB_ram_00047e86: ld.hu 0x0[r8],r15
ram:00047e8a  add 0x1,r16
ram:00047e8c  mul 0xa,r15,r0
ram:00047e90  addi -0x30,r10,r14
ram:00047e94  zxh r16
ram:00047e96  add r15,r14
ram:00047e98  st.h r14,0x0[r8]
ram:00047e9c  LAB_ram_00047e9c: ld.w 0x4[r6],r13
ram:00047ea0  mov r16,r10
ram:00047ea2  add r7,r10
ram:00047ea4  shl 0x1,r10
ram:00047ea6  add r13,r10
ram:00047ea8  ld.hu 0x0[r10],r10
ram:00047eac  addi -0x30,r10,r12
ram:00047eb0  cmp 0xa,r12
ram:00047eb2  bnc 0x00047eb8
ram:00047eb4  cmp 0x4,r16
ram:00047eb6  bc 0x00047e86
ram:00047eb8  LAB_ram_00047eb8: mov 0x0,r17
ram:00047eba  addi -0x6d,r10,r0
ram:00047ebe  bne 0x00047ec4
ram:00047ec0  mov r16,r17
ram:00047ec2  zxh r17
ram:00047ec4  LAB_ram_00047ec4: mov r17,r10
ram:00047ec6  jmp [lp]
*/
