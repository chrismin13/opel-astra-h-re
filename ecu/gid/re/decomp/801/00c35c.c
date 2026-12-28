// FUN_ram_0000c35c @ ram:0000c35c  (132 bytes)

void FUN_ram_0000c35c(short param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 local_4;
  undefined2 uStack_2;
  
  uVar1 = (uint)(byte)(&DAT_ram_000c2223)[param_1 * 0x98] +
          ((param_2 & 0xffff) - (uint)*(ushort *)(&DAT_ram_000c225c + param_1 * 0x98)) & 0xff;
  local_4 = (undefined2)param_3;
  *(undefined2 *)(uVar1 * 0x20 + DAT_ram_000c18c4 + 0x10) = local_4;
  uStack_2 = (undefined2)((uint)param_3 >> 0x10);
  *(undefined2 *)(uVar1 * 0x20 + DAT_ram_000c18c4 + 0x12) = uStack_2;
  return;
}


/* ---- disassembly ----
ram:0000c35c  add -0x4,sp
ram:0000c35e  zxh r7
ram:0000c360  st.w r8,0x0[sp]
ram:0000c364  mov r7,r17
ram:0000c366  mov r6,r16
ram:0000c368  sxh r16
ram:0000c36a  mulhi 0x98,r16,r15
ram:0000c36e  mov 0xc2208,r13
ram:0000c374  mov r15,r14
ram:0000c376  add r13,r14
ram:0000c378  ld.hu 0x54[r14],r12
ram:0000c37c  mov r17,r11
ram:0000c37e  sub r12,r11
ram:0000c380  mov r6,r10
ram:0000c382  sxh r10
ram:0000c384  mulhi 0x98,r10,r17
ram:0000c388  mov 0xc2208,r15
ram:0000c38e  mov r17,r16
ram:0000c390  add r15,r16
ram:0000c392  ld.bu 0x1b[r16],r14
ram:0000c396  mov r14,r13
ram:0000c398  mov r13,r12
ram:0000c39a  add r11,r12
ram:0000c39c  mov r12,r10
ram:0000c39e  zxb r10
ram:0000c3a0  mov r10,r16
ram:0000c3a2  shl 0x5,r16
ram:0000c3a4  mov r16,r17
ram:0000c3a6  movhi 0xc,r0,r14
ram:0000c3aa  ld.w 0x18c4[r14],r14
ram:0000c3ae  mov r17,r15
ram:0000c3b0  add r14,r15
ram:0000c3b2  ld.hu 0x0[sp],r13
ram:0000c3b6  st.h r13,0x10[r15]
ram:0000c3ba  mov r10,r11
ram:0000c3bc  shl 0x5,r11
ram:0000c3be  mov r11,r12
ram:0000c3c0  movhi 0xc,r0,r17
ram:0000c3c4  ld.w 0x18c4[r17],r17
ram:0000c3c8  mov r12,r10
ram:0000c3ca  add r17,r10
ram:0000c3cc  movea 0x0,sp,r15
ram:0000c3d0  addi 0x2,r15,r16
ram:0000c3d4  ld.hu 0x0[r16],r14
ram:0000c3d8  st.h r14,0x12[r10]
ram:0000c3dc  add 0x4,sp
ram:0000c3de  jmp [lp]
*/
