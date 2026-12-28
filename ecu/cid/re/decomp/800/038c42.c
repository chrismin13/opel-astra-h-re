// LongText_from_ucs2 @ ram:00038c42  (354 bytes)

/* (text, length, byte order) */

void LongText_from_ucs2(int param_1,int param_2,ushort param_3,char param_4)

{
  uint uVar1;
  
  *(ushort *)(param_1 + 0x16) = param_3;
  LongText_alloc(param_1,param_3 / 0x33 + 1 & 0xff);
  if (*(short *)(param_1 + 0x14) != 0) {
    if (param_4 == '\0') {
      for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x16); uVar1 = uVar1 + 1 & 0xffff) {
        *(ushort *)((uVar1 % 0x33) * 2 + *(int *)((uVar1 / 0x33) * 4 + param_1)) =
             (*(ushort *)(uVar1 * 2 + param_2) >> 8) + *(short *)(uVar1 * 2 + param_2) * 0x100;
      }
    }
    else {
      for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x16); uVar1 = uVar1 + 1 & 0xffff) {
        *(undefined2 *)((uVar1 % 0x33) * 2 + *(int *)((uVar1 / 0x33) * 4 + param_1)) =
             *(undefined2 *)(uVar1 * 2 + param_2);
      }
    }
    *(undefined2 *)
     (((uint)*(ushort *)(param_1 + 0x16) % 0x33) * 2 +
     *(int *)((*(ushort *)(param_1 + 0x16) / 0x33) * 4 + param_1)) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00038c42  add -0x10,sp
ram:00038c44  st.w lp,0xc[sp]
ram:00038c48  st.w r27,0x8[sp]
ram:00038c4c  st.w r28,0x4[sp]
ram:00038c50  st.w r29,0x0[sp]
ram:00038c54  mov r6,r29
ram:00038c56  mov r7,r28
ram:00038c58  zxh r8
ram:00038c5a  mov r9,r27
ram:00038c5c  zxb r27
ram:00038c5e  st.h r8,0x16[r29]
ram:00038c62  mov r29,r6
ram:00038c64  movea 0x33,r0,r16
ram:00038c68  mov r8,r15
ram:00038c6a  divh r16,r15
ram:00038c6c  mov r15,r17
ram:00038c6e  addi 0x1,r17,r14
ram:00038c72  mov r14,r13
ram:00038c74  zxb r13
ram:00038c76  mov r13,r12
ram:00038c78  mov r12,r7
ram:00038c7a  jarl 0x00038f00,lp
ram:00038c7e  ld.hu 0x14[r29],r11
ram:00038c82  cmp r0,r11
ram:00038c84  bne 0x00038c8a
ram:00038c86  jr 0x00038d8e
ram:00038c8a  LAB_ram_00038c8a: mov r27,r10
ram:00038c8c  cmp r0,r10
ram:00038c8e  be 0x00038ce4
ram:00038c90  mov 0x0,r9
ram:00038c92  br 0x00038cd8
ram:00038c94  LAB_ram_00038c94: movea 0x33,r0,r16
ram:00038c98  mov r9,r15
ram:00038c9a  divh r16,r15
ram:00038c9c  mov r15,r17
ram:00038c9e  mov r17,r13
ram:00038ca0  shl 0x2,r13
ram:00038ca2  mov r13,r14
ram:00038ca4  mov r14,r12
ram:00038ca6  add r29,r12
ram:00038ca8  ld.w 0x0[r12],r10
ram:00038cac  mov r10,r12
ram:00038cae  movea 0x33,r0,r10
ram:00038cb2  mov r9,r17
ram:00038cb4  divh r10,r17,r11
ram:00038cb8  mov r11,r15
ram:00038cba  shl 0x1,r15
ram:00038cbc  mov r15,r16
ram:00038cbe  mov r16,r14
ram:00038cc0  add r12,r14
ram:00038cc2  mov r9,r12
ram:00038cc4  shl 0x1,r12
ram:00038cc6  mov r12,r13
ram:00038cc8  mov r13,r11
ram:00038cca  add r28,r11
ram:00038ccc  ld.hu 0x0[r11],r10
ram:00038cd0  st.h r10,0x0[r14]
ram:00038cd4  add 0x1,r9
ram:00038cd6  zxh r9
ram:00038cd8  LAB_ram_00038cd8: mov r9,r17
ram:00038cda  ld.hu 0x16[r29],r16
ram:00038cde  cmp r16,r17
ram:00038ce0  bc 0x00038c94
ram:00038ce2  br 0x00038d5a
ram:00038ce4  LAB_ram_00038ce4: mov 0x0,r9
ram:00038ce6  br 0x00038d50
ram:00038ce8  LAB_ram_00038ce8: movea 0x33,r0,r14
ram:00038cec  mov r9,r13
ram:00038cee  divh r14,r13
ram:00038cf0  mov r13,r15
ram:00038cf2  mov r15,r11
ram:00038cf4  shl 0x2,r11
ram:00038cf6  mov r11,r12
ram:00038cf8  mov r12,r10
ram:00038cfa  add r29,r10
ram:00038cfc  ld.w 0x0[r10],r10
ram:00038d00  movea 0x33,r0,r16
ram:00038d04  mov r9,r15
ram:00038d06  divh r16,r15,r17
ram:00038d0a  mov r17,r13
ram:00038d0c  shl 0x1,r13
ram:00038d0e  mov r13,r14
ram:00038d10  mov r14,r12
ram:00038d12  add r10,r12
ram:00038d14  mov r9,r10
ram:00038d16  shl 0x1,r10
ram:00038d18  mov r10,r11
ram:00038d1a  mov r11,r17
ram:00038d1c  add r28,r17
ram:00038d1e  ld.hu 0x0[r17],r16
ram:00038d22  mov r16,r15
ram:00038d24  shl 0x8,r15
ram:00038d26  andi 0xff00,r15,r14
ram:00038d2a  mov r9,r11
ram:00038d2c  shl 0x1,r11
ram:00038d2e  mov r11,r13
ram:00038d30  mov r13,r10
ram:00038d32  add r28,r10
ram:00038d34  ld.hu 0x0[r10],r17
ram:00038d38  mov r17,r16
ram:00038d3a  sar 0x8,r16
ram:00038d3c  andi 0xff,r16,r15
ram:00038d40  mov r15,r13
ram:00038d42  add r14,r13
ram:00038d44  mov r13,r11
ram:00038d46  zxh r11
ram:00038d48  st.h r11,0x0[r12]
ram:00038d4c  add 0x1,r9
ram:00038d4e  zxh r9
ram:00038d50  LAB_ram_00038d50: mov r9,r10
ram:00038d52  ld.hu 0x16[r29],r17
ram:00038d56  cmp r17,r10
ram:00038d58  bc 0x00038ce8
ram:00038d5a  LAB_ram_00038d5a: ld.hu 0x16[r29],r10
ram:00038d5e  movea 0x33,r0,r15
ram:00038d62  mov r10,r14
ram:00038d64  divh r15,r14
ram:00038d66  mov r14,r16
ram:00038d68  mov r16,r12
ram:00038d6a  shl 0x2,r12
ram:00038d6c  mov r12,r13
ram:00038d6e  mov r13,r11
ram:00038d70  add r29,r11
ram:00038d72  ld.w 0x0[r11],r11
ram:00038d76  movea 0x33,r0,r17
ram:00038d7a  mov r10,r16
ram:00038d7c  divh r17,r16,r10
ram:00038d80  mov r10,r14
ram:00038d82  shl 0x1,r14
ram:00038d84  mov r14,r15
ram:00038d86  mov r15,r13
ram:00038d88  add r11,r13
ram:00038d8a  st.h r0,0x0[r13]
ram:00038d8e  LAB_ram_00038d8e: ld.w 0xc[sp],lp
ram:00038d92  ld.w 0x0[sp],r29
ram:00038d96  ld.w 0x4[sp],r28
ram:00038d9a  ld.w 0x8[sp],r27
ram:00038d9e  addi 0x10,sp,sp
ram:00038da2  jmp [lp]
*/
