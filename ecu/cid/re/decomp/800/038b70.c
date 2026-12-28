// LongText_from_ascii @ ram:00038b70  (210 bytes)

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
ram:00038b70  add -0xc,sp
ram:00038b72  st.w lp,0x8[sp]
ram:00038b76  st.w r28,0x4[sp]
ram:00038b7a  st.w r29,0x0[sp]
ram:00038b7e  mov r6,r29
ram:00038b80  mov r7,r28
ram:00038b82  zxh r8
ram:00038b84  st.h r8,0x16[r29]
ram:00038b88  mov r29,r6
ram:00038b8a  movea 0x33,r0,r16
ram:00038b8e  ld.hu 0x16[r29],r14
ram:00038b92  mov r14,r15
ram:00038b94  divh r16,r15
ram:00038b96  mov r15,r17
ram:00038b98  addi 0x1,r17,r13
ram:00038b9c  mov r13,r12
ram:00038b9e  zxb r12
ram:00038ba0  mov r12,r11
ram:00038ba2  mov r11,r7
ram:00038ba4  jarl 0x00038f00,lp
ram:00038ba8  ld.hu 0x14[r29],r10
ram:00038bac  cmp r0,r10
ram:00038bae  be 0x00038c32
ram:00038bb0  mov 0x0,r9
ram:00038bb2  br 0x00038bf2
ram:00038bb4  LAB_ram_00038bb4: movea 0x33,r0,r16
ram:00038bb8  mov r9,r15
ram:00038bba  divh r16,r15
ram:00038bbc  mov r15,r17
ram:00038bbe  mov r17,r13
ram:00038bc0  shl 0x2,r13
ram:00038bc2  mov r13,r14
ram:00038bc4  mov r14,r12
ram:00038bc6  add r29,r12
ram:00038bc8  ld.w 0x0[r12],r10
ram:00038bcc  mov r10,r12
ram:00038bce  movea 0x33,r0,r10
ram:00038bd2  mov r9,r17
ram:00038bd4  divh r10,r17,r11
ram:00038bd8  mov r11,r15
ram:00038bda  shl 0x1,r15
ram:00038bdc  mov r15,r16
ram:00038bde  mov r16,r14
ram:00038be0  add r12,r14
ram:00038be2  mov r9,r13
ram:00038be4  add r28,r13
ram:00038be6  ld.bu 0x0[r13],r12
ram:00038bea  st.h r12,0x0[r14]
ram:00038bee  add 0x1,r9
ram:00038bf0  zxh r9
ram:00038bf2  LAB_ram_00038bf2: mov r9,r11
ram:00038bf4  ld.hu 0x16[r29],r10
ram:00038bf8  cmp r10,r11
ram:00038bfa  bc 0x00038bb4
ram:00038bfc  ld.hu 0x16[r29],r11
ram:00038c00  movea 0x33,r0,r16
ram:00038c04  mov r11,r15
ram:00038c06  divh r16,r15
ram:00038c08  mov r15,r17
ram:00038c0a  mov r17,r13
ram:00038c0c  shl 0x2,r13
ram:00038c0e  mov r13,r14
ram:00038c10  mov r14,r12
ram:00038c12  add r29,r12
ram:00038c14  ld.w 0x0[r12],r10
ram:00038c18  mov r10,r12
ram:00038c1a  movea 0x33,r0,r10
ram:00038c1e  mov r11,r17
ram:00038c20  divh r10,r17,r11
ram:00038c24  mov r11,r15
ram:00038c26  shl 0x1,r15
ram:00038c28  mov r15,r16
ram:00038c2a  mov r16,r14
ram:00038c2c  add r12,r14
ram:00038c2e  st.h r0,0x0[r14]
ram:00038c32  LAB_ram_00038c32: ld.w 0x8[sp],lp
ram:00038c36  ld.w 0x0[sp],r29
ram:00038c3a  ld.w 0x4[sp],r28
ram:00038c3e  add 0xc,sp
ram:00038c40  jmp [lp]
*/
