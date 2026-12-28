// FUN_ram_000bcabc @ ram:000bcabc  (84 bytes)

void FUN_ram_000bcabc(short *param_1,int param_2,int param_3)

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
ram:000bcabc  ld.h 0x2[r6],r10
ram:000bcac0  ld.w 0x10[r6],r13
ram:000bcac4  addi 0x14,r6,r12
ram:000bcac8  ld.h 0x0[r6],r17
ram:000bcacc  sub r10,r8
ram:000bcace  mov r8,r10
ram:000bcad0  shr 0xf,r10
ram:000bcad2  add 0x1,r10
ram:000bcad4  shr 0x1,r10
ram:000bcad6  mulh r13,r10
ram:000bcad8  mov r8,r11
ram:000bcada  mulh r13,r11
ram:000bcadc  shl 0x10,r10
ram:000bcade  shr 0xf,r13
ram:000bcae0  add r10,r11
ram:000bcae2  addi 0x1,r13,r10
ram:000bcae6  shr 0x1,r10
ram:000bcae8  mulh r8,r10
ram:000bcaea  sub r17,r7
ram:000bcaec  mov r7,r15
ram:000bcaee  shl 0x10,r10
ram:000bcaf0  add r10,r11
ram:000bcaf2  add r11,r12
ram:000bcaf4  sar 0x3,r15
ram:000bcaf6  add r15,r12
ram:000bcaf8  ld.b 0x0[r12],r11
ram:000bcafc  andi 0x7,r7,r14
ram:000bcb00  movea 0x80,r0,r13
ram:000bcb04  sar r14,r13
ram:000bcb08  or r13,r11
ram:000bcb0a  st.b r11,0x0[r12]
ram:000bcb0e  jmp [lp]
*/
