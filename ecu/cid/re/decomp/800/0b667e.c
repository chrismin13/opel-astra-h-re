// usage_AddPixel @ ram:000b667e  (84 bytes)

/* Marks one pixel */

void usage_AddPixel(short *param_1,int param_2,int param_3)

{
  short sVar1;
  byte *pbVar2;
  short sVar3;
  
  sVar3 = (short)*(uint *)(param_1 + 8);
  sVar1 = (short)(param_3 - param_1[1]);
  pbVar2 = (byte *)((int)param_1 +
                   (param_2 - *param_1 >> 3) +
                   (int)sVar1 * (int)sVar3 +
                   (int)(short)(((uint)(param_3 - param_1[1]) >> 0xf) + 1 >> 1) * (int)sVar3 *
                   0x10000 + (int)(short)((*(uint *)(param_1 + 8) >> 0xf) + 1 >> 1) * (int)sVar1 *
                             0x10000 + 0x14);
  *pbVar2 = *pbVar2 | (byte)(0x80 >> (param_2 - *param_1 & 7U));
  return;
}


/* ---- disassembly ----
ram:000b667e  ld.h 0x2[r6],r10
ram:000b6682  ld.w 0x10[r6],r13
ram:000b6686  addi 0x14,r6,r12
ram:000b668a  ld.h 0x0[r6],r17
ram:000b668e  sub r10,r8
ram:000b6690  mov r8,r10
ram:000b6692  shr 0xf,r10
ram:000b6694  add 0x1,r10
ram:000b6696  shr 0x1,r10
ram:000b6698  mulh r13,r10
ram:000b669a  mov r8,r11
ram:000b669c  mulh r13,r11
ram:000b669e  shl 0x10,r10
ram:000b66a0  shr 0xf,r13
ram:000b66a2  add r10,r11
ram:000b66a4  addi 0x1,r13,r10
ram:000b66a8  shr 0x1,r10
ram:000b66aa  mulh r8,r10
ram:000b66ac  sub r17,r7
ram:000b66ae  mov r7,r15
ram:000b66b0  shl 0x10,r10
ram:000b66b2  add r10,r11
ram:000b66b4  add r11,r12
ram:000b66b6  sar 0x3,r15
ram:000b66b8  add r15,r12
ram:000b66ba  ld.b 0x0[r12],r11
ram:000b66be  andi 0x7,r7,r14
ram:000b66c2  movea 0x80,r0,r13
ram:000b66c6  sar r14,r13
ram:000b66ca  or r13,r11
ram:000b66cc  st.b r11,0x0[r12]
ram:000b66d0  jmp [lp]
*/
