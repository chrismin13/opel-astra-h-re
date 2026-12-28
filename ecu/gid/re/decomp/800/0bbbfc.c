// FUN_ram_000bbbfc @ ram:000bbbfc  (84 bytes)

void FUN_ram_000bbbfc(short *param_1,int param_2,int param_3)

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
ram:000bbbfc  ld.h 0x2[r6],r10
ram:000bbc00  ld.w 0x10[r6],r13
ram:000bbc04  addi 0x14,r6,r12
ram:000bbc08  ld.h 0x0[r6],r17
ram:000bbc0c  sub r10,r8
ram:000bbc0e  mov r8,r10
ram:000bbc10  shr 0xf,r10
ram:000bbc12  add 0x1,r10
ram:000bbc14  shr 0x1,r10
ram:000bbc16  mulh r13,r10
ram:000bbc18  mov r8,r11
ram:000bbc1a  mulh r13,r11
ram:000bbc1c  shl 0x10,r10
ram:000bbc1e  shr 0xf,r13
ram:000bbc20  add r10,r11
ram:000bbc22  addi 0x1,r13,r10
ram:000bbc26  shr 0x1,r10
ram:000bbc28  mulh r8,r10
ram:000bbc2a  sub r17,r7
ram:000bbc2c  mov r7,r15
ram:000bbc2e  shl 0x10,r10
ram:000bbc30  add r10,r11
ram:000bbc32  add r11,r12
ram:000bbc34  sar 0x3,r15
ram:000bbc36  add r15,r12
ram:000bbc38  ld.b 0x0[r12],r11
ram:000bbc3c  andi 0x7,r7,r14
ram:000bbc40  movea 0x80,r0,r13
ram:000bbc44  sar r14,r13
ram:000bbc48  or r13,r11
ram:000bbc4a  st.b r11,0x0[r12]
ram:000bbc4e  jmp [lp]
*/
