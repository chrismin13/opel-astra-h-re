// LongText_from_ucs2 @ ram:00038c54  (354 bytes)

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
ram:00038c54  add -0x10,sp
ram:00038c56  st.w lp,0xc[sp]
ram:00038c5a  st.w r27,0x8[sp]
ram:00038c5e  st.w r28,0x4[sp]
ram:00038c62  st.w r29,0x0[sp]
ram:00038c66  mov r6,r29
ram:00038c68  mov r7,r28
ram:00038c6a  zxh r8
ram:00038c6c  mov r9,r27
ram:00038c6e  zxb r27
ram:00038c70  st.h r8,0x16[r29]
ram:00038c74  mov r29,r6
ram:00038c76  movea 0x33,r0,r16
ram:00038c7a  mov r8,r15
ram:00038c7c  divh r16,r15
ram:00038c7e  mov r15,r17
ram:00038c80  addi 0x1,r17,r14
ram:00038c84  mov r14,r13
ram:00038c86  zxb r13
ram:00038c88  mov r13,r12
ram:00038c8a  mov r12,r7
ram:00038c8c  jarl 0x00038f12,lp
ram:00038c90  ld.hu 0x14[r29],r11
ram:00038c94  cmp r0,r11
ram:00038c96  bne 0x00038c9c
ram:00038c98  jr 0x00038da0
ram:00038c9c  LAB_ram_00038c9c: mov r27,r10
ram:00038c9e  cmp r0,r10
ram:00038ca0  be 0x00038cf6
ram:00038ca2  mov 0x0,r9
ram:00038ca4  br 0x00038cea
ram:00038ca6  LAB_ram_00038ca6: movea 0x33,r0,r16
ram:00038caa  mov r9,r15
ram:00038cac  divh r16,r15
ram:00038cae  mov r15,r17
ram:00038cb0  mov r17,r13
ram:00038cb2  shl 0x2,r13
ram:00038cb4  mov r13,r14
ram:00038cb6  mov r14,r12
ram:00038cb8  add r29,r12
ram:00038cba  ld.w 0x0[r12],r10
ram:00038cbe  mov r10,r12
ram:00038cc0  movea 0x33,r0,r10
ram:00038cc4  mov r9,r17
ram:00038cc6  divh r10,r17,r11
ram:00038cca  mov r11,r15
ram:00038ccc  shl 0x1,r15
ram:00038cce  mov r15,r16
ram:00038cd0  mov r16,r14
ram:00038cd2  add r12,r14
ram:00038cd4  mov r9,r12
ram:00038cd6  shl 0x1,r12
ram:00038cd8  mov r12,r13
ram:00038cda  mov r13,r11
ram:00038cdc  add r28,r11
ram:00038cde  ld.hu 0x0[r11],r10
ram:00038ce2  st.h r10,0x0[r14]
ram:00038ce6  add 0x1,r9
ram:00038ce8  zxh r9
ram:00038cea  LAB_ram_00038cea: mov r9,r17
ram:00038cec  ld.hu 0x16[r29],r16
ram:00038cf0  cmp r16,r17
ram:00038cf2  bc 0x00038ca6
ram:00038cf4  br 0x00038d6c
ram:00038cf6  LAB_ram_00038cf6: mov 0x0,r9
ram:00038cf8  br 0x00038d62
ram:00038cfa  LAB_ram_00038cfa: movea 0x33,r0,r14
ram:00038cfe  mov r9,r13
ram:00038d00  divh r14,r13
ram:00038d02  mov r13,r15
ram:00038d04  mov r15,r11
ram:00038d06  shl 0x2,r11
ram:00038d08  mov r11,r12
ram:00038d0a  mov r12,r10
ram:00038d0c  add r29,r10
ram:00038d0e  ld.w 0x0[r10],r10
ram:00038d12  movea 0x33,r0,r16
ram:00038d16  mov r9,r15
ram:00038d18  divh r16,r15,r17
ram:00038d1c  mov r17,r13
ram:00038d1e  shl 0x1,r13
ram:00038d20  mov r13,r14
ram:00038d22  mov r14,r12
ram:00038d24  add r10,r12
ram:00038d26  mov r9,r10
ram:00038d28  shl 0x1,r10
ram:00038d2a  mov r10,r11
ram:00038d2c  mov r11,r17
ram:00038d2e  add r28,r17
ram:00038d30  ld.hu 0x0[r17],r16
ram:00038d34  mov r16,r15
ram:00038d36  shl 0x8,r15
ram:00038d38  andi 0xff00,r15,r14
ram:00038d3c  mov r9,r11
ram:00038d3e  shl 0x1,r11
ram:00038d40  mov r11,r13
ram:00038d42  mov r13,r10
ram:00038d44  add r28,r10
ram:00038d46  ld.hu 0x0[r10],r17
ram:00038d4a  mov r17,r16
ram:00038d4c  sar 0x8,r16
ram:00038d4e  andi 0xff,r16,r15
ram:00038d52  mov r15,r13
ram:00038d54  add r14,r13
ram:00038d56  mov r13,r11
ram:00038d58  zxh r11
ram:00038d5a  st.h r11,0x0[r12]
ram:00038d5e  add 0x1,r9
ram:00038d60  zxh r9
ram:00038d62  LAB_ram_00038d62: mov r9,r10
ram:00038d64  ld.hu 0x16[r29],r17
ram:00038d68  cmp r17,r10
ram:00038d6a  bc 0x00038cfa
ram:00038d6c  LAB_ram_00038d6c: ld.hu 0x16[r29],r10
ram:00038d70  movea 0x33,r0,r15
ram:00038d74  mov r10,r14
ram:00038d76  divh r15,r14
ram:00038d78  mov r14,r16
ram:00038d7a  mov r16,r12
ram:00038d7c  shl 0x2,r12
ram:00038d7e  mov r12,r13
ram:00038d80  mov r13,r11
ram:00038d82  add r29,r11
ram:00038d84  ld.w 0x0[r11],r11
ram:00038d88  movea 0x33,r0,r17
ram:00038d8c  mov r10,r16
ram:00038d8e  divh r17,r16,r10
ram:00038d92  mov r10,r14
ram:00038d94  shl 0x1,r14
ram:00038d96  mov r14,r15
ram:00038d98  mov r15,r13
ram:00038d9a  add r11,r13
ram:00038d9c  st.h r0,0x0[r13]
ram:00038da0  LAB_ram_00038da0: ld.w 0xc[sp],lp
ram:00038da4  ld.w 0x0[sp],r29
ram:00038da8  ld.w 0x4[sp],r28
ram:00038dac  ld.w 0x8[sp],r27
ram:00038db0  addi 0x10,sp,sp
ram:00038db4  jmp [lp]
*/
