// FUN_ram_0006f0d0 @ ram:0006f0d0  (192 bytes)

void FUN_ram_0006f0d0(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    DAT_ram_01044f2c = *param_1 & 0x1f | (byte)(((int)(uint)*param_1 >> 5) << 5);
    DAT_ram_01044f2d = param_1[1];
    DAT_ram_01044f2e = param_1[2];
    DAT_ram_01044f2f = param_1[3];
    DAT_ram_01044f30 = param_1[4];
    DAT_ram_01044f31 = param_1[5];
    DAT_ram_01044f32 = param_1[6];
    FUN_ram_000120a4(0xe);
    FUN_ram_0003a638(0x70,param_1,8);
  }
  return;
}


/* ---- disassembly ----
ram:0006f0d0  add -0x8,sp
ram:0006f0d2  st.w lp,0x4[sp]
ram:0006f0d6  st.w r29,0x0[sp]
ram:0006f0da  mov r6,r29
ram:0006f0dc  cmp r0,r29
ram:0006f0de  be 0x0006f184
ram:0006f0e0  ld.bu 0x0[r29],r17
ram:0006f0e4  andi 0x1f,r17,r16
ram:0006f0e8  movhi 0x104,r0,r15
ram:0006f0ec  ld.b 0x4f2c[r15],r15
ram:0006f0f0  movea 0xe0,r0,r18
ram:0006f0f4  and r18,r15
ram:0006f0f6  andi 0x1f,r16,r14
ram:0006f0fa  or r14,r15
ram:0006f0fc  movhi 0x104,r0,r1
ram:0006f100  st.b r15,0x4f2c[r1]
ram:0006f104  ld.bu 0x0[r29],r13
ram:0006f108  mov r13,r12
ram:0006f10a  sar 0x5,r12
ram:0006f10c  movhi 0x104,r0,r11
ram:0006f110  ld.b 0x4f2c[r11],r11
ram:0006f114  movea 0x1f,r0,r18
ram:0006f118  and r18,r11
ram:0006f11a  andi 0x7,r12,r10
ram:0006f11e  shl 0x5,r10
ram:0006f120  or r10,r11
ram:0006f122  movhi 0x104,r0,r1
ram:0006f126  st.b r11,0x4f2c[r1]
ram:0006f12a  ld.bu 0x1[r29],r17
ram:0006f12e  movhi 0x104,r0,r1
ram:0006f132  st.b r17,0x4f2d[r1]
ram:0006f136  ld.bu 0x2[r29],r16
ram:0006f13a  movhi 0x104,r0,r1
ram:0006f13e  st.b r16,0x4f2e[r1]
ram:0006f142  ld.bu 0x3[r29],r15
ram:0006f146  movhi 0x104,r0,r1
ram:0006f14a  st.b r15,0x4f2f[r1]
ram:0006f14e  ld.bu 0x4[r29],r14
ram:0006f152  movhi 0x104,r0,r1
ram:0006f156  st.b r14,0x4f30[r1]
ram:0006f15a  ld.bu 0x5[r29],r13
ram:0006f15e  movhi 0x104,r0,r1
ram:0006f162  st.b r13,0x4f31[r1]
ram:0006f166  ld.bu 0x6[r29],r12
ram:0006f16a  movhi 0x104,r0,r1
ram:0006f16e  st.b r12,0x4f32[r1]
ram:0006f172  mov 0xe,r6
ram:0006f174  jarl 0x000120a4,lp
ram:0006f178  mov r29,r7
ram:0006f17a  movea 0x70,r0,r6
ram:0006f17e  mov 0x8,r8
ram:0006f180  jarl 0x0003a638,lp
ram:0006f184  LAB_ram_0006f184: ld.w 0x4[sp],lp
ram:0006f188  ld.w 0x0[sp],r29
ram:0006f18c  add 0x8,sp
ram:0006f18e  jmp [lp]
*/
