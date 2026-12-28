// LongText_copy_blocks @ ram:00038db6  (224 bytes)

/* Takes blocks from the pool and copies the text */

void LongText_copy_blocks(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  for (uVar2 = 0; piVar1 = DAT_ram_010e6bc0, uVar2 < *(ushort *)(param_1 + 0x14);
      uVar2 = uVar2 + 1 & 0xffff) {
    if (DAT_ram_010e6bc0 == (int *)0x0) {
      log_critical("CPool: Unable to allocate pool element. (elementsize=%d, nrElements=%d)",0x68,
                   200);
    }
    else {
      DAT_ram_010e6bc0 = (int *)*DAT_ram_010e6bc0;
      DAT_ram_010e6bc4 = DAT_ram_010e6bc4 + 1;
      DAT_ram_010e6bc6 =
           DAT_ram_010e6bc4 * (DAT_ram_010e6bc6 <= DAT_ram_010e6bc4) +
           DAT_ram_010e6bc6 * (DAT_ram_010e6bc6 > DAT_ram_010e6bc4);
    }
    *(int **)(uVar2 * 4 + param_1) = piVar1;
    TextBlock_copy(*(undefined4 *)(uVar2 * 4 + param_1),*(undefined4 *)(uVar2 * 4 + param_2));
  }
  return;
}


/* ---- disassembly ----
ram:00038db6  addi -0x14,sp,sp
ram:00038dba  st.w lp,0x10[sp]
ram:00038dbe  st.w r26,0xc[sp]
ram:00038dc2  st.w r27,0x8[sp]
ram:00038dc6  st.w r28,0x4[sp]
ram:00038dca  st.w r29,0x0[sp]
ram:00038dce  mov r6,r28
ram:00038dd0  mov r7,r26
ram:00038dd2  ld.hu 0x16[r26],r17
ram:00038dd6  st.h r17,0x16[r28]
ram:00038dda  ld.hu 0x14[r26],r16
ram:00038dde  st.h r16,0x14[r28]
ram:00038de2  mov 0x0,r29
ram:00038de4  br 0x00038e72
ram:00038de6  LAB_ram_00038de6: movhi 0x10e,r0,r27
ram:00038dea  ld.w 0x6bc0[r27],r27
ram:00038dee  cmp r0,r27
ram:00038df0  be 0x00038e2e
ram:00038df2  ld.w 0x0[r27],r15
ram:00038df6  movhi 0x10e,r0,r1
ram:00038dfa  st.w r15,0x6bc0[r1]
ram:00038dfe  mov 0x10e1a80,r10
ram:00038e04  ld.hu 0x5144[r10],r14
ram:00038e08  add 0x1,r14
ram:00038e0a  st.h r14,0x5144[r10]
ram:00038e0e  movhi 0x10e,r0,r13
ram:00038e12  ld.hu 0x6bc4[r13],r13
ram:00038e16  movhi 0x10e,r0,r12
ram:00038e1a  ld.hu 0x6bc6[r12],r12
ram:00038e1e  cmp r13,r12
ram:00038e20  cmovle r13,r12,r11
ram:00038e24  movhi 0x10e,r0,r1
ram:00038e28  st.h r11,0x6bc6[r1]
ram:00038e2c  br 0x00038e40
ram:00038e2e  LAB_ram_00038e2e: mov 0xc13c8,r6
ram:00038e34  movea 0x68,r0,r7
ram:00038e38  movea 0xc8,r0,r8
ram:00038e3c  jarl 0x0002e352,lp
ram:00038e40  LAB_ram_00038e40: mov r29,r17
ram:00038e42  shl 0x2,r17
ram:00038e44  mov r17,r10
ram:00038e46  mov r10,r16
ram:00038e48  add r28,r16
ram:00038e4a  st.w r27,0x0[r16]
ram:00038e4e  mov r29,r14
ram:00038e50  shl 0x2,r14
ram:00038e52  mov r14,r15
ram:00038e54  mov r15,r13
ram:00038e56  add r28,r13
ram:00038e58  ld.w 0x0[r13],r6
ram:00038e5c  mov r29,r11
ram:00038e5e  shl 0x2,r11
ram:00038e60  mov r11,r12
ram:00038e62  mov r12,r10
ram:00038e64  add r26,r10
ram:00038e66  ld.w 0x0[r10],r7
ram:00038e6a  jarl 0x00038798,lp
ram:00038e6e  add 0x1,r29
ram:00038e70  zxh r29
ram:00038e72  LAB_ram_00038e72: mov r29,r17
ram:00038e74  ld.hu 0x14[r28],r16
ram:00038e78  cmp r16,r17
ram:00038e7a  bc 0x00038de6
ram:00038e7c  ld.w 0x10[sp],lp
ram:00038e80  ld.w 0x0[sp],r29
ram:00038e84  ld.w 0x4[sp],r28
ram:00038e88  ld.w 0x8[sp],r27
ram:00038e8c  ld.w 0xc[sp],r26
ram:00038e90  addi 0x14,sp,sp
ram:00038e94  jmp [lp]
*/
