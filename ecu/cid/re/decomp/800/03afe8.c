// cputime_msg @ ram:0003afe8  (214 bytes)

/* (task, n) Counters of one message */

void cputime_msg(short param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  *param_3 = *(undefined4 *)(&DAT_ram_010e62e4 + param_2 * 0x14 + param_1 * 0x27c);
  iVar1 = param_2 * 0x14 + param_1 * 0x27c;
  *param_4 = *(undefined4 *)(&DAT_ram_010e62c0 + iVar1 + 0x28);
  param_4[1] = *(undefined4 *)(&DAT_ram_010e62c0 + iVar1 + 0x2c);
  *param_5 = *(undefined4 *)(param_2 * 0x14 + param_1 * 0x27c + 0x10e62f0);
  *param_6 = *(undefined4 *)(param_2 * 0x14 + param_1 * 0x27c + 0x10e62f4);
  return;
}


/* ---- disassembly ----
ram:0003afe8  add -0x8,sp
ram:0003afea  st.w r28,0x4[sp]
ram:0003afee  st.w r29,0x0[sp]
ram:0003aff2  zxh r7
ram:0003aff4  ld.w 0x8[sp],r29
ram:0003aff8  ld.w 0xc[sp],r28
ram:0003affc  mov r6,r17
ram:0003affe  sxh r17
ram:0003b000  mulhi 0x27c,r17,r16
ram:0003b004  mov 0x10e62c0,r14
ram:0003b00a  mov r16,r15
ram:0003b00c  add r14,r15
ram:0003b00e  mov r7,r12
ram:0003b010  mul 0x14,r12,r0
ram:0003b014  mov r12,r13
ram:0003b016  movea 0x24,r15,r10
ram:0003b01a  mov r13,r11
ram:0003b01c  add r10,r11
ram:0003b01e  ld.w 0x0[r11],r17
ram:0003b022  st.w r17,0x0[r8]
ram:0003b026  mov r6,r16
ram:0003b028  sxh r16
ram:0003b02a  mulhi 0x27c,r16,r15
ram:0003b02e  mov 0x10e62c0,r13
ram:0003b034  mov r15,r14
ram:0003b036  add r13,r14
ram:0003b038  mov r7,r11
ram:0003b03a  mul 0x14,r11,r0
ram:0003b03e  mov r11,r12
ram:0003b040  movea 0x24,r14,r17
ram:0003b044  mov r12,r10
ram:0003b046  add r17,r10
ram:0003b048  movea 0x4,r10,r16
ram:0003b04c  mov r9,r15
ram:0003b04e  ld.w 0x0[r16],r14
ram:0003b052  st.w r14,0x0[r15]
ram:0003b056  ld.w 0x4[r16],r13
ram:0003b05a  st.w r13,0x4[r15]
ram:0003b05e  mov r6,r12
ram:0003b060  sxh r12
ram:0003b062  mulhi 0x27c,r12,r11
ram:0003b066  mov 0x10e62c0,r17
ram:0003b06c  mov r11,r10
ram:0003b06e  add r17,r10
ram:0003b070  mov r7,r15
ram:0003b072  mul 0x14,r15,r0
ram:0003b076  mov r15,r16
ram:0003b078  movea 0x24,r10,r13
ram:0003b07c  mov r16,r14
ram:0003b07e  add r13,r14
ram:0003b080  ld.w 0xc[r14],r12
ram:0003b084  st.w r12,0x0[r29]
ram:0003b088  mov r6,r11
ram:0003b08a  sxh r11
ram:0003b08c  mulhi 0x27c,r11,r10
ram:0003b090  mov 0x10e62c0,r16
ram:0003b096  mov r10,r17
ram:0003b098  add r16,r17
ram:0003b09a  mov r7,r14
ram:0003b09c  mul 0x14,r14,r0
ram:0003b0a0  mov r14,r15
ram:0003b0a2  movea 0x24,r17,r12
ram:0003b0a6  mov r15,r13
ram:0003b0a8  add r12,r13
ram:0003b0aa  ld.w 0x10[r13],r11
ram:0003b0ae  st.w r11,0x0[r28]
ram:0003b0b2  ld.w 0x0[sp],r29
ram:0003b0b6  ld.w 0x4[sp],r28
ram:0003b0ba  add 0x8,sp
ram:0003b0bc  jmp [lp]
*/
