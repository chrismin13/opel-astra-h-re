// FUN_ram_0006f18c @ ram:0006f18c  (192 bytes)

void FUN_ram_0006f18c(byte *param_1)

{
  if (param_1 != (byte *)0x0) {
    DAT_ram_01045854 = *param_1 & 0x1f | (byte)(((int)(uint)*param_1 >> 5) << 5);
    DAT_ram_01045855 = param_1[1];
    DAT_ram_01045856 = param_1[2];
    DAT_ram_01045857 = param_1[3];
    DAT_ram_01045858 = param_1[4];
    DAT_ram_01045859 = param_1[5];
    DAT_ram_0104585a = param_1[6];
    FUN_ram_000120a4(0xe);
    FUN_ram_0003a3a2(0x70,param_1,8);
  }
  return;
}


/* ---- disassembly ----
ram:0006f18c  add -0x8,sp
ram:0006f18e  st.w lp,0x4[sp]
ram:0006f192  st.w r29,0x0[sp]
ram:0006f196  mov r6,r29
ram:0006f198  cmp r0,r29
ram:0006f19a  be 0x0006f240
ram:0006f19c  ld.bu 0x0[r29],r17
ram:0006f1a0  andi 0x1f,r17,r16
ram:0006f1a4  movhi 0x104,r0,r15
ram:0006f1a8  ld.b 0x5854[r15],r15
ram:0006f1ac  movea 0xe0,r0,r18
ram:0006f1b0  and r18,r15
ram:0006f1b2  andi 0x1f,r16,r14
ram:0006f1b6  or r14,r15
ram:0006f1b8  movhi 0x104,r0,r1
ram:0006f1bc  st.b r15,0x5854[r1]
ram:0006f1c0  ld.bu 0x0[r29],r13
ram:0006f1c4  mov r13,r12
ram:0006f1c6  sar 0x5,r12
ram:0006f1c8  movhi 0x104,r0,r11
ram:0006f1cc  ld.b 0x5854[r11],r11
ram:0006f1d0  movea 0x1f,r0,r18
ram:0006f1d4  and r18,r11
ram:0006f1d6  andi 0x7,r12,r10
ram:0006f1da  shl 0x5,r10
ram:0006f1dc  or r10,r11
ram:0006f1de  movhi 0x104,r0,r1
ram:0006f1e2  st.b r11,0x5854[r1]
ram:0006f1e6  ld.bu 0x1[r29],r17
ram:0006f1ea  movhi 0x104,r0,r1
ram:0006f1ee  st.b r17,0x5855[r1]
ram:0006f1f2  ld.bu 0x2[r29],r16
ram:0006f1f6  movhi 0x104,r0,r1
ram:0006f1fa  st.b r16,0x5856[r1]
ram:0006f1fe  ld.bu 0x3[r29],r15
ram:0006f202  movhi 0x104,r0,r1
ram:0006f206  st.b r15,0x5857[r1]
ram:0006f20a  ld.bu 0x4[r29],r14
ram:0006f20e  movhi 0x104,r0,r1
ram:0006f212  st.b r14,0x5858[r1]
ram:0006f216  ld.bu 0x5[r29],r13
ram:0006f21a  movhi 0x104,r0,r1
ram:0006f21e  st.b r13,0x5859[r1]
ram:0006f222  ld.bu 0x6[r29],r12
ram:0006f226  movhi 0x104,r0,r1
ram:0006f22a  st.b r12,0x585a[r1]
ram:0006f22e  mov 0xe,r6
ram:0006f230  jarl 0x000120a4,lp
ram:0006f234  mov r29,r7
ram:0006f236  movea 0x70,r0,r6
ram:0006f23a  mov 0x8,r8
ram:0006f23c  jarl 0x0003a3a2,lp
ram:0006f240  LAB_ram_0006f240: ld.w 0x4[sp],lp
ram:0006f244  ld.w 0x0[sp],r29
ram:0006f248  add 0x8,sp
ram:0006f24a  jmp [lp]
*/
