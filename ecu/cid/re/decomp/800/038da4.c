// LongText_copy_blocks @ ram:00038da4  (224 bytes)

/* Takes blocks from the pool and copies the text */

void LongText_copy_blocks(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(undefined2 *)(param_1 + 0x16) = *(undefined2 *)(param_2 + 0x16);
  *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_2 + 0x14);
  for (uVar2 = 0; piVar1 = DAT_ram_010e6298, uVar2 < *(ushort *)(param_1 + 0x14);
      uVar2 = uVar2 + 1 & 0xffff) {
    if (DAT_ram_010e6298 == (int *)0x0) {
      log_critical("CPool: Unable to allocate pool element. (elementsize=%d, nrElements=%d)",0x68,
                   200);
    }
    else {
      DAT_ram_010e6298 = (int *)*DAT_ram_010e6298;
      DAT_ram_010e629c = DAT_ram_010e629c + 1;
      DAT_ram_010e629e =
           DAT_ram_010e629c * (DAT_ram_010e629e <= DAT_ram_010e629c) +
           DAT_ram_010e629e * (DAT_ram_010e629e > DAT_ram_010e629c);
    }
    *(int **)(uVar2 * 4 + param_1) = piVar1;
    TextBlock_copy(*(undefined4 *)(uVar2 * 4 + param_1),*(undefined4 *)(uVar2 * 4 + param_2));
  }
  return;
}


/* ---- disassembly ----
ram:00038da4  addi -0x14,sp,sp
ram:00038da8  st.w lp,0x10[sp]
ram:00038dac  st.w r26,0xc[sp]
ram:00038db0  st.w r27,0x8[sp]
ram:00038db4  st.w r28,0x4[sp]
ram:00038db8  st.w r29,0x0[sp]
ram:00038dbc  mov r6,r28
ram:00038dbe  mov r7,r26
ram:00038dc0  ld.hu 0x16[r26],r17
ram:00038dc4  st.h r17,0x16[r28]
ram:00038dc8  ld.hu 0x14[r26],r16
ram:00038dcc  st.h r16,0x14[r28]
ram:00038dd0  mov 0x0,r29
ram:00038dd2  br 0x00038e60
ram:00038dd4  LAB_ram_00038dd4: movhi 0x10e,r0,r27
ram:00038dd8  ld.w 0x6298[r27],r27
ram:00038ddc  cmp r0,r27
ram:00038dde  be 0x00038e1c
ram:00038de0  ld.w 0x0[r27],r15
ram:00038de4  movhi 0x10e,r0,r1
ram:00038de8  st.w r15,0x6298[r1]
ram:00038dec  mov 0x10e1158,r10
ram:00038df2  ld.hu 0x5144[r10],r14
ram:00038df6  add 0x1,r14
ram:00038df8  st.h r14,0x5144[r10]
ram:00038dfc  movhi 0x10e,r0,r13
ram:00038e00  ld.hu 0x629c[r13],r13
ram:00038e04  movhi 0x10e,r0,r12
ram:00038e08  ld.hu 0x629e[r12],r12
ram:00038e0c  cmp r13,r12
ram:00038e0e  cmovle r13,r12,r11
ram:00038e12  movhi 0x10e,r0,r1
ram:00038e16  st.h r11,0x629e[r1]
ram:00038e1a  br 0x00038e2e
ram:00038e1c  LAB_ram_00038e1c: mov 0xc04fc,r6
ram:00038e22  movea 0x68,r0,r7
ram:00038e26  movea 0xc8,r0,r8
ram:00038e2a  jarl 0x0002e340,lp
ram:00038e2e  LAB_ram_00038e2e: mov r29,r17
ram:00038e30  shl 0x2,r17
ram:00038e32  mov r17,r10
ram:00038e34  mov r10,r16
ram:00038e36  add r28,r16
ram:00038e38  st.w r27,0x0[r16]
ram:00038e3c  mov r29,r14
ram:00038e3e  shl 0x2,r14
ram:00038e40  mov r14,r15
ram:00038e42  mov r15,r13
ram:00038e44  add r28,r13
ram:00038e46  ld.w 0x0[r13],r6
ram:00038e4a  mov r29,r11
ram:00038e4c  shl 0x2,r11
ram:00038e4e  mov r11,r12
ram:00038e50  mov r12,r10
ram:00038e52  add r26,r10
ram:00038e54  ld.w 0x0[r10],r7
ram:00038e58  jarl 0x00038786,lp
ram:00038e5c  add 0x1,r29
ram:00038e5e  zxh r29
ram:00038e60  LAB_ram_00038e60: mov r29,r17
ram:00038e62  ld.hu 0x14[r28],r16
ram:00038e66  cmp r16,r17
ram:00038e68  bc 0x00038dd4
ram:00038e6a  ld.w 0x10[sp],lp
ram:00038e6e  ld.w 0x0[sp],r29
ram:00038e72  ld.w 0x4[sp],r28
ram:00038e76  ld.w 0x8[sp],r27
ram:00038e7a  ld.w 0xc[sp],r26
ram:00038e7e  addi 0x14,sp,sp
ram:00038e82  jmp [lp]
*/
