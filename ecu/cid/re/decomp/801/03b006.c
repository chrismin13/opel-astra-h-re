// cputime_msg @ ram:0003b006  (214 bytes)

/* (task, n) Counters of one message */

void cputime_msg(short param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  
  param_2 = param_2 & 0xffff;
  *param_3 = *(undefined4 *)(&DAT_ram_010e6c0c + param_2 * 0x14 + param_1 * 0x27c);
  iVar1 = param_2 * 0x14 + param_1 * 0x27c;
  *param_4 = *(undefined4 *)(&DAT_ram_010e6be8 + iVar1 + 0x28);
  param_4[1] = *(undefined4 *)(&DAT_ram_010e6be8 + iVar1 + 0x2c);
  *param_5 = *(undefined4 *)(param_2 * 0x14 + param_1 * 0x27c + 0x10e6c18);
  *param_6 = *(undefined4 *)(param_2 * 0x14 + param_1 * 0x27c + 0x10e6c1c);
  return;
}


/* ---- disassembly ----
ram:0003b006  add -0x8,sp
ram:0003b008  st.w r28,0x4[sp]
ram:0003b00c  st.w r29,0x0[sp]
ram:0003b010  zxh r7
ram:0003b012  ld.w 0x8[sp],r29
ram:0003b016  ld.w 0xc[sp],r28
ram:0003b01a  mov r6,r17
ram:0003b01c  sxh r17
ram:0003b01e  mulhi 0x27c,r17,r16
ram:0003b022  mov 0x10e6be8,r14
ram:0003b028  mov r16,r15
ram:0003b02a  add r14,r15
ram:0003b02c  mov r7,r12
ram:0003b02e  mul 0x14,r12,r0
ram:0003b032  mov r12,r13
ram:0003b034  movea 0x24,r15,r10
ram:0003b038  mov r13,r11
ram:0003b03a  add r10,r11
ram:0003b03c  ld.w 0x0[r11],r17
ram:0003b040  st.w r17,0x0[r8]
ram:0003b044  mov r6,r16
ram:0003b046  sxh r16
ram:0003b048  mulhi 0x27c,r16,r15
ram:0003b04c  mov 0x10e6be8,r13
ram:0003b052  mov r15,r14
ram:0003b054  add r13,r14
ram:0003b056  mov r7,r11
ram:0003b058  mul 0x14,r11,r0
ram:0003b05c  mov r11,r12
ram:0003b05e  movea 0x24,r14,r17
ram:0003b062  mov r12,r10
ram:0003b064  add r17,r10
ram:0003b066  movea 0x4,r10,r16
ram:0003b06a  mov r9,r15
ram:0003b06c  ld.w 0x0[r16],r14
ram:0003b070  st.w r14,0x0[r15]
ram:0003b074  ld.w 0x4[r16],r13
ram:0003b078  st.w r13,0x4[r15]
ram:0003b07c  mov r6,r12
ram:0003b07e  sxh r12
ram:0003b080  mulhi 0x27c,r12,r11
ram:0003b084  mov 0x10e6be8,r17
ram:0003b08a  mov r11,r10
ram:0003b08c  add r17,r10
ram:0003b08e  mov r7,r15
ram:0003b090  mul 0x14,r15,r0
ram:0003b094  mov r15,r16
ram:0003b096  movea 0x24,r10,r13
ram:0003b09a  mov r16,r14
ram:0003b09c  add r13,r14
ram:0003b09e  ld.w 0xc[r14],r12
ram:0003b0a2  st.w r12,0x0[r29]
ram:0003b0a6  mov r6,r11
ram:0003b0a8  sxh r11
ram:0003b0aa  mulhi 0x27c,r11,r10
ram:0003b0ae  mov 0x10e6be8,r16
ram:0003b0b4  mov r10,r17
ram:0003b0b6  add r16,r17
ram:0003b0b8  mov r7,r14
ram:0003b0ba  mul 0x14,r14,r0
ram:0003b0be  mov r14,r15
ram:0003b0c0  movea 0x24,r17,r12
ram:0003b0c4  mov r15,r13
ram:0003b0c6  add r12,r13
ram:0003b0c8  ld.w 0x10[r13],r11
ram:0003b0cc  st.w r11,0x0[r28]
ram:0003b0d0  ld.w 0x0[sp],r29
ram:0003b0d4  ld.w 0x4[sp],r28
ram:0003b0d8  add 0x8,sp
ram:0003b0da  jmp [lp]
*/
