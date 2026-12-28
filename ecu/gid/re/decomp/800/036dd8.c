// FUN_ram_00036dd8 @ ram:00036dd8  (200 bytes)

uint FUN_ram_00036dd8(char *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = true;
  uVar2 = 0;
  uVar5 = 0xff;
  uVar3 = (uint)(byte)(*param_1 - 1);
  if (*param_1 != '\0') {
    while ((uVar2 <= uVar3 && (bVar1))) {
      uVar4 = (uVar3 + uVar2) / 2;
      if (*(uint *)(param_1 + uVar4 * 8 + 8) < param_2) {
        if (uVar4 == 0) {
          bVar1 = false;
        }
        else {
          uVar3 = uVar4 - 1 & 0xff;
        }
      }
      else if (param_2 < *(uint *)(param_1 + uVar4 * 8 + 8)) {
        if (uVar4 < 0xfd) {
          uVar2 = uVar4 + 1 & 0xff;
        }
        else {
          bVar1 = false;
        }
      }
      else {
        bVar1 = false;
        uVar5 = uVar4;
      }
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00036dd8  add -0x8,sp
ram:00036dda  st.w r28,0x4[sp]
ram:00036dde  st.w r29,0x0[sp]
ram:00036de2  mov r7,r28
ram:00036de4  mov 0x1,r9
ram:00036de6  mov 0x0,r8
ram:00036de8  movea 0xff,r0,r29
ram:00036dec  ld.bu 0x0[r6],r17
ram:00036df0  addi -0x1,r17,r16
ram:00036df4  mov r16,r15
ram:00036df6  zxb r15
ram:00036df8  mov r15,r7
ram:00036dfa  ld.bu 0x0[r6],r14
ram:00036dfe  cmp r0,r14
ram:00036e00  bnh 0x00036e8c
ram:00036e02  br 0x00036e7c
ram:00036e04  LAB_ram_00036e04: mov r8,r13
ram:00036e06  mov r7,r12
ram:00036e08  add r13,r12
ram:00036e0a  mov r12,r11
ram:00036e0c  mov r11,r10
ram:00036e0e  shr 0x1f,r10
ram:00036e10  mov r12,r17
ram:00036e12  add r10,r17
ram:00036e14  mov r17,r16
ram:00036e16  sar 0x1,r16
ram:00036e18  mov r16,r15
ram:00036e1a  zxb r15
ram:00036e1c  mov r15,r13
ram:00036e1e  shl 0x3,r13
ram:00036e20  mov r13,r14
ram:00036e22  movea 0x4,r6,r11
ram:00036e26  mov r14,r12
ram:00036e28  add r11,r12
ram:00036e2a  ld.w 0x4[r12],r10
ram:00036e2e  cmp r10,r28
ram:00036e30  bnh 0x00036e4a
ram:00036e32  mov r15,r17
ram:00036e34  cmp r0,r17
ram:00036e36  be 0x00036e46
ram:00036e38  mov r15,r16
ram:00036e3a  addi -0x1,r16,r15
ram:00036e3e  mov r15,r14
ram:00036e40  zxb r14
ram:00036e42  mov r14,r7
ram:00036e44  br 0x00036e7c
ram:00036e46  LAB_ram_00036e46: mov 0x0,r9
ram:00036e48  br 0x00036e7c
ram:00036e4a  LAB_ram_00036e4a: mov r15,r12
ram:00036e4c  shl 0x3,r12
ram:00036e4e  mov r12,r13
ram:00036e50  movea 0x4,r6,r10
ram:00036e54  mov r13,r11
ram:00036e56  add r10,r11
ram:00036e58  ld.w 0x4[r11],r17
ram:00036e5c  cmp r17,r28
ram:00036e5e  bnc 0x00036e78
ram:00036e60  mov r15,r16
ram:00036e62  addi -0xfd,r16,r0
ram:00036e66  bc 0x00036e74
ram:00036e68  addi 0x1,r15,r14
ram:00036e6c  mov r14,r13
ram:00036e6e  zxb r13
ram:00036e70  mov r13,r8
ram:00036e72  br 0x00036e7c
ram:00036e74  LAB_ram_00036e74: mov 0x0,r9
ram:00036e76  br 0x00036e7c
ram:00036e78  LAB_ram_00036e78: mov 0x0,r9
ram:00036e7a  mov r15,r29
ram:00036e7c  LAB_ram_00036e7c: mov r7,r12
ram:00036e7e  mov r8,r11
ram:00036e80  cmp r11,r12
ram:00036e82  bnc 0x00036e86
ram:00036e84  br 0x00036e8c
ram:00036e86  LAB_ram_00036e86: mov r9,r10
ram:00036e88  cmp r0,r10
ram:00036e8a  bne 0x00036e04
ram:00036e8c  LAB_ram_00036e8c: mov r29,r17
ram:00036e8e  mov r17,r11
ram:00036e90  zxb r11
ram:00036e92  mov r11,r10
ram:00036e94  ld.w 0x0[sp],r29
ram:00036e98  ld.w 0x4[sp],r28
ram:00036e9c  add 0x8,sp
ram:00036e9e  jmp [lp]
*/
