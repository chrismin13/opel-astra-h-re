// CPriorityTable_SetLevels @ ram:0003da1a  (138 bytes)

/* Stores the level objects and numbers */

void CPriorityTable_SetLevels(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  CPriorityTable_Clear(param_1);
  for (uVar1 = 0; uVar1 < (param_4 & 0xff); uVar1 = uVar1 + 1 & 0xff) {
    *(undefined4 *)(uVar1 * 4 + param_1) = *(undefined4 *)(uVar1 * 4 + param_2);
    *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6c) = *(undefined1 *)(uVar1 + param_3);
  }
  *(char *)(param_1 + 100) = (char)param_4;
  return;
}


/* ---- disassembly ----
ram:0003da1a  addi -0x14,sp,sp
ram:0003da1e  st.w lp,0x10[sp]
ram:0003da22  st.w r26,0xc[sp]
ram:0003da26  st.w r27,0x8[sp]
ram:0003da2a  st.w r28,0x4[sp]
ram:0003da2e  st.w r29,0x0[sp]
ram:0003da32  mov r6,r29
ram:0003da34  mov r7,r27
ram:0003da36  mov r8,r26
ram:0003da38  mov r9,r28
ram:0003da3a  zxb r28
ram:0003da3c  mov r29,r6
ram:0003da3e  jarl 0x0003d9ee,lp
ram:0003da42  mov 0x0,r9
ram:0003da44  br 0x0003da7e
ram:0003da46  LAB_ram_0003da46: mov r9,r16
ram:0003da48  shl 0x2,r16
ram:0003da4a  mov r16,r17
ram:0003da4c  mov r17,r15
ram:0003da4e  add r29,r15
ram:0003da50  mov r9,r13
ram:0003da52  shl 0x2,r13
ram:0003da54  mov r13,r14
ram:0003da56  mov r14,r12
ram:0003da58  add r27,r12
ram:0003da5a  ld.w 0x0[r12],r11
ram:0003da5e  st.w r11,0x0[r15]
ram:0003da62  mulhi 0xc,r9,r10
ram:0003da66  movea 0x6c,r29,r16
ram:0003da6a  mov r10,r17
ram:0003da6c  add r16,r17
ram:0003da6e  mov r9,r15
ram:0003da70  add r26,r15
ram:0003da72  ld.bu 0x0[r15],r14
ram:0003da76  st.b r14,0x0[r17]
ram:0003da7a  add 0x1,r9
ram:0003da7c  zxb r9
ram:0003da7e  LAB_ram_0003da7e: mov r9,r13
ram:0003da80  mov r28,r12
ram:0003da82  cmp r12,r13
ram:0003da84  bc 0x0003da46
ram:0003da86  st.b r28,0x64[r29]
ram:0003da8a  ld.w 0x10[sp],lp
ram:0003da8e  ld.w 0x0[sp],r29
ram:0003da92  ld.w 0x4[sp],r28
ram:0003da96  ld.w 0x8[sp],r27
ram:0003da9a  ld.w 0xc[sp],r26
ram:0003da9e  addi 0x14,sp,sp
ram:0003daa2  jmp [lp]
*/
