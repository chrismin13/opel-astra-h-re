// LongText_from_ascii @ ram:00038b82  (210 bytes)

/* (text, length) */

void LongText_from_ascii(int param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  
  *(undefined2 *)(param_1 + 0x16) = param_3;
  LongText_alloc(param_1,*(ushort *)(param_1 + 0x16) / 0x33 + 1 & 0xff);
  if (*(short *)(param_1 + 0x14) != 0) {
    for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x16); uVar1 = uVar1 + 1 & 0xffff) {
      *(ushort *)((uVar1 % 0x33) * 2 + *(int *)((uVar1 / 0x33) * 4 + param_1)) =
           (ushort)*(byte *)(uVar1 + param_2);
    }
    *(undefined2 *)
     (((uint)*(ushort *)(param_1 + 0x16) % 0x33) * 2 +
     *(int *)((*(ushort *)(param_1 + 0x16) / 0x33) * 4 + param_1)) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00038b82  add -0xc,sp
ram:00038b84  st.w lp,0x8[sp]
ram:00038b88  st.w r28,0x4[sp]
ram:00038b8c  st.w r29,0x0[sp]
ram:00038b90  mov r6,r29
ram:00038b92  mov r7,r28
ram:00038b94  zxh r8
ram:00038b96  st.h r8,0x16[r29]
ram:00038b9a  mov r29,r6
ram:00038b9c  movea 0x33,r0,r16
ram:00038ba0  ld.hu 0x16[r29],r14
ram:00038ba4  mov r14,r15
ram:00038ba6  divh r16,r15
ram:00038ba8  mov r15,r17
ram:00038baa  addi 0x1,r17,r13
ram:00038bae  mov r13,r12
ram:00038bb0  zxb r12
ram:00038bb2  mov r12,r11
ram:00038bb4  mov r11,r7
ram:00038bb6  jarl 0x00038f12,lp
ram:00038bba  ld.hu 0x14[r29],r10
ram:00038bbe  cmp r0,r10
ram:00038bc0  be 0x00038c44
ram:00038bc2  mov 0x0,r9
ram:00038bc4  br 0x00038c04
ram:00038bc6  LAB_ram_00038bc6: movea 0x33,r0,r16
ram:00038bca  mov r9,r15
ram:00038bcc  divh r16,r15
ram:00038bce  mov r15,r17
ram:00038bd0  mov r17,r13
ram:00038bd2  shl 0x2,r13
ram:00038bd4  mov r13,r14
ram:00038bd6  mov r14,r12
ram:00038bd8  add r29,r12
ram:00038bda  ld.w 0x0[r12],r10
ram:00038bde  mov r10,r12
ram:00038be0  movea 0x33,r0,r10
ram:00038be4  mov r9,r17
ram:00038be6  divh r10,r17,r11
ram:00038bea  mov r11,r15
ram:00038bec  shl 0x1,r15
ram:00038bee  mov r15,r16
ram:00038bf0  mov r16,r14
ram:00038bf2  add r12,r14
ram:00038bf4  mov r9,r13
ram:00038bf6  add r28,r13
ram:00038bf8  ld.bu 0x0[r13],r12
ram:00038bfc  st.h r12,0x0[r14]
ram:00038c00  add 0x1,r9
ram:00038c02  zxh r9
ram:00038c04  LAB_ram_00038c04: mov r9,r11
ram:00038c06  ld.hu 0x16[r29],r10
ram:00038c0a  cmp r10,r11
ram:00038c0c  bc 0x00038bc6
ram:00038c0e  ld.hu 0x16[r29],r11
ram:00038c12  movea 0x33,r0,r16
ram:00038c16  mov r11,r15
ram:00038c18  divh r16,r15
ram:00038c1a  mov r15,r17
ram:00038c1c  mov r17,r13
ram:00038c1e  shl 0x2,r13
ram:00038c20  mov r13,r14
ram:00038c22  mov r14,r12
ram:00038c24  add r29,r12
ram:00038c26  ld.w 0x0[r12],r10
ram:00038c2a  mov r10,r12
ram:00038c2c  movea 0x33,r0,r10
ram:00038c30  mov r11,r17
ram:00038c32  divh r10,r17,r11
ram:00038c36  mov r11,r15
ram:00038c38  shl 0x1,r15
ram:00038c3a  mov r15,r16
ram:00038c3c  mov r16,r14
ram:00038c3e  add r12,r14
ram:00038c40  st.h r0,0x0[r14]
ram:00038c44  LAB_ram_00038c44: ld.w 0x8[sp],lp
ram:00038c48  ld.w 0x0[sp],r29
ram:00038c4c  ld.w 0x4[sp],r28
ram:00038c50  add 0xc,sp
ram:00038c52  jmp [lp]
*/
