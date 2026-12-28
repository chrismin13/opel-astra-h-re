// CWodPage_OnItemSelected @ ram:0008d2b8  (230 bytes)

/* Sets the cursor and calls the item */

undefined1 CWodPage_OnItemSelected(int param_1,byte param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (*(byte *)(param_1 + 10) <= uVar4) {
      return 0;
    }
    iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
    uVar2 = (**(code **)(iVar3 + 0x3c))
                      ((int)*(short *)(iVar3 + 0x38) + *(int *)(uVar4 * 4 + param_1 + 0x14));
    if (param_2 == uVar2) break;
    uVar4 = uVar4 + 1 & 0xff;
  }
  *(byte *)(param_1 + 0xe) = param_2;
  iVar3 = **(int **)(uVar4 * 4 + param_1 + 0x14);
  uVar1 = (**(code **)(iVar3 + 0x1c))
                    ((int)*(short *)(iVar3 + 0x18) + *(int *)(uVar4 * 4 + param_1 + 0x14));
  return uVar1;
}


/* ---- disassembly ----
ram:0008d2b8  addi -0x14,sp,sp
ram:0008d2bc  st.w lp,0x10[sp]
ram:0008d2c0  st.w r26,0xc[sp]
ram:0008d2c4  st.w r27,0x8[sp]
ram:0008d2c8  st.w r28,0x4[sp]
ram:0008d2cc  st.w r29,0x0[sp]
ram:0008d2d0  mov r6,r28
ram:0008d2d2  mov r7,r27
ram:0008d2d4  zxb r27
ram:0008d2d6  mov 0x0,r29
ram:0008d2d8  mov 0x0,r29
ram:0008d2da  br 0x0008d376
ram:0008d2dc  LAB_ram_0008d2dc: mov r29,r16
ram:0008d2de  shl 0x2,r16
ram:0008d2e0  mov r16,r17
ram:0008d2e2  movea 0x14,r28,r14
ram:0008d2e6  mov r17,r15
ram:0008d2e8  add r14,r15
ram:0008d2ea  ld.w 0x0[r15],r13
ram:0008d2ee  ld.w 0x0[r13],r13
ram:0008d2f2  addi 0x38,r13,r13
ram:0008d2f6  mov r27,r26
ram:0008d2f8  mov r29,r11
ram:0008d2fa  shl 0x2,r11
ram:0008d2fc  mov r11,r12
ram:0008d2fe  movea 0x14,r28,r17
ram:0008d302  mov r12,r10
ram:0008d304  add r17,r10
ram:0008d306  ld.h 0x0[r13],r15
ram:0008d30a  ld.w 0x0[r10],r14
ram:0008d30e  mov r15,r16
ram:0008d310  add r14,r16
ram:0008d312  mov r16,r6
ram:0008d314  ld.w 0x4[r13],r13
ram:0008d318  mov 0x8d320,lp
ram:0008d31e  jmp [r13]
ram:0008d320  mov r10,r11
ram:0008d322  cmp r11,r26
ram:0008d324  bne 0x0008d372
ram:0008d326  st.b r27,0xe[r28]
ram:0008d32a  mov r29,r11
ram:0008d32c  shl 0x2,r11
ram:0008d32e  mov r11,r12
ram:0008d330  movea 0x14,r28,r17
ram:0008d334  mov r12,r10
ram:0008d336  add r17,r10
ram:0008d338  ld.w 0x0[r10],r16
ram:0008d33c  ld.w 0x0[r16],r16
ram:0008d340  addi 0x18,r16,r16
ram:0008d344  mov r29,r14
ram:0008d346  shl 0x2,r14
ram:0008d348  mov r14,r15
ram:0008d34a  movea 0x14,r28,r12
ram:0008d34e  mov r15,r13
ram:0008d350  add r12,r13
ram:0008d352  ld.h 0x0[r16],r10
ram:0008d356  ld.w 0x0[r13],r17
ram:0008d35a  mov r10,r11
ram:0008d35c  add r17,r11
ram:0008d35e  mov r11,r6
ram:0008d360  ld.w 0x4[r16],r16
ram:0008d364  mov 0x8d36c,lp
ram:0008d36a  jmp [r16]
ram:0008d36c  mov r10,r11
ram:0008d36e  zxb r11
ram:0008d370  br 0x0008d382
ram:0008d372  LAB_ram_0008d372: add 0x1,r29
ram:0008d374  zxb r29
ram:0008d376  LAB_ram_0008d376: mov r29,r15
ram:0008d378  ld.bu 0xa[r28],r14
ram:0008d37c  cmp r14,r15
ram:0008d37e  bc 0x0008d2dc
ram:0008d380  mov 0x0,r11
ram:0008d382  LAB_ram_0008d382: mov r11,r10
ram:0008d384  ld.w 0x10[sp],lp
ram:0008d388  ld.w 0x0[sp],r29
ram:0008d38c  ld.w 0x4[sp],r28
ram:0008d390  ld.w 0x8[sp],r27
ram:0008d394  ld.w 0xc[sp],r26
ram:0008d398  addi 0x14,sp,sp
ram:0008d39c  jmp [lp]
*/
