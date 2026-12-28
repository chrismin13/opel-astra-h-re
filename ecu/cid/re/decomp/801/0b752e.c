// usage_AddPixel @ ram:000b752e  (84 bytes)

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
ram:000b752e  ld.h 0x2[r6],r10
ram:000b7532  ld.w 0x10[r6],r13
ram:000b7536  addi 0x14,r6,r12
ram:000b753a  ld.h 0x0[r6],r17
ram:000b753e  sub r10,r8
ram:000b7540  mov r8,r10
ram:000b7542  shr 0xf,r10
ram:000b7544  add 0x1,r10
ram:000b7546  shr 0x1,r10
ram:000b7548  mulh r13,r10
ram:000b754a  mov r8,r11
ram:000b754c  mulh r13,r11
ram:000b754e  shl 0x10,r10
ram:000b7550  shr 0xf,r13
ram:000b7552  add r10,r11
ram:000b7554  addi 0x1,r13,r10
ram:000b7558  shr 0x1,r10
ram:000b755a  mulh r8,r10
ram:000b755c  sub r17,r7
ram:000b755e  mov r7,r15
ram:000b7560  shl 0x10,r10
ram:000b7562  add r10,r11
ram:000b7564  add r11,r12
ram:000b7566  sar 0x3,r15
ram:000b7568  add r15,r12
ram:000b756a  ld.b 0x0[r12],r11
ram:000b756e  andi 0x7,r7,r14
ram:000b7572  movea 0x80,r0,r13
ram:000b7576  sar r14,r13
ram:000b757a  or r13,r11
ram:000b757c  st.b r11,0x0[r12]
ram:000b7580  jmp [lp]
*/
