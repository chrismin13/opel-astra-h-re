// CPriorityTable_SetLevels @ ram:0003d9fc  (138 bytes)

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
ram:0003d9fc  addi -0x14,sp,sp
ram:0003da00  st.w lp,0x10[sp]
ram:0003da04  st.w r26,0xc[sp]
ram:0003da08  st.w r27,0x8[sp]
ram:0003da0c  st.w r28,0x4[sp]
ram:0003da10  st.w r29,0x0[sp]
ram:0003da14  mov r6,r29
ram:0003da16  mov r7,r27
ram:0003da18  mov r8,r26
ram:0003da1a  mov r9,r28
ram:0003da1c  zxb r28
ram:0003da1e  mov r29,r6
ram:0003da20  jarl 0x0003d9d0,lp
ram:0003da24  mov 0x0,r9
ram:0003da26  br 0x0003da60
ram:0003da28  LAB_ram_0003da28: mov r9,r16
ram:0003da2a  shl 0x2,r16
ram:0003da2c  mov r16,r17
ram:0003da2e  mov r17,r15
ram:0003da30  add r29,r15
ram:0003da32  mov r9,r13
ram:0003da34  shl 0x2,r13
ram:0003da36  mov r13,r14
ram:0003da38  mov r14,r12
ram:0003da3a  add r27,r12
ram:0003da3c  ld.w 0x0[r12],r11
ram:0003da40  st.w r11,0x0[r15]
ram:0003da44  mulhi 0xc,r9,r10
ram:0003da48  movea 0x6c,r29,r16
ram:0003da4c  mov r10,r17
ram:0003da4e  add r16,r17
ram:0003da50  mov r9,r15
ram:0003da52  add r26,r15
ram:0003da54  ld.bu 0x0[r15],r14
ram:0003da58  st.b r14,0x0[r17]
ram:0003da5c  add 0x1,r9
ram:0003da5e  zxb r9
ram:0003da60  LAB_ram_0003da60: mov r9,r13
ram:0003da62  mov r28,r12
ram:0003da64  cmp r12,r13
ram:0003da66  bc 0x0003da28
ram:0003da68  st.b r28,0x64[r29]
ram:0003da6c  ld.w 0x10[sp],lp
ram:0003da70  ld.w 0x0[sp],r29
ram:0003da74  ld.w 0x4[sp],r28
ram:0003da78  ld.w 0x8[sp],r27
ram:0003da7c  ld.w 0xc[sp],r26
ram:0003da80  addi 0x14,sp,sp
ram:0003da84  jmp [lp]
*/
