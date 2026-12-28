// timers_remove @ ram:00036e9e  (286 bytes)

/* (timer, module) */

undefined1 timers_remove(int param_1,char param_2,char param_3)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  while ((*(char *)(uVar3 * 0x10 + param_1 + 8) != param_2 ||
         (*(char *)(uVar3 * 0x10 + param_1 + 7) != param_3))) {
    uVar3 = uVar3 + 1 & 0xff;
    if (8 < uVar3) goto LAB_ram_00036f98;
  }
  uVar2 = *(undefined1 *)(uVar3 * 0x10 + param_1 + 8);
  uVar1 = timerlist_find(param_1 + 0x90,*(undefined4 *)(uVar3 * 0x10 + param_1 + 0xc));
  if (uVar1 < 0xff) {
    for (; (int)uVar1 < (int)(*(byte *)(param_1 + 0x90) - 1); uVar1 = uVar1 + 1 & 0xff) {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0x94) = *(undefined4 *)(uVar1 * 8 + param_1 + 0x9c);
      *(undefined4 *)(uVar1 * 8 + param_1 + 0x98) = *(undefined4 *)(uVar1 * 8 + param_1 + 0xa0);
    }
    *(char *)(param_1 + 0x90) = *(char *)(param_1 + 0x90) + -1;
  }
  timers_clear(param_1,uVar3);
LAB_ram_00036f98:
  timers_save(param_1);
  return uVar2;
}


/* ---- disassembly ----
ram:00036e9e  add -0x10,sp
ram:00036ea0  st.w lp,0xc[sp]
ram:00036ea4  st.w r27,0x8[sp]
ram:00036ea8  st.w r28,0x4[sp]
ram:00036eac  st.w r29,0x0[sp]
ram:00036eb0  mov r6,r29
ram:00036eb2  zxb r7
ram:00036eb4  zxb r8
ram:00036eb6  mov 0x0,r27
ram:00036eb8  mov 0x0,r28
ram:00036eba  LAB_ram_00036eba: mov r28,r16
ram:00036ebc  shl 0x4,r16
ram:00036ebe  mov r16,r17
ram:00036ec0  mov r17,r15
ram:00036ec2  add r29,r15
ram:00036ec4  ld.bu 0x8[r15],r14
ram:00036ec8  mov r7,r13
ram:00036eca  cmp r13,r14
ram:00036ecc  bne 0x00036f8e
ram:00036ece  mov r28,r11
ram:00036ed0  shl 0x4,r11
ram:00036ed2  mov r11,r12
ram:00036ed4  mov r12,r10
ram:00036ed6  add r29,r10
ram:00036ed8  ld.bu 0x7[r10],r17
ram:00036edc  mov r8,r16
ram:00036ede  cmp r16,r17
ram:00036ee0  bne 0x00036f8e
ram:00036ee2  mov r28,r14
ram:00036ee4  shl 0x4,r14
ram:00036ee6  mov r14,r15
ram:00036ee8  mov r15,r13
ram:00036eea  add r29,r13
ram:00036eec  ld.bu 0x8[r13],r27
ram:00036ef0  mov r28,r11
ram:00036ef2  shl 0x4,r11
ram:00036ef4  mov r11,r12
ram:00036ef6  mov r12,r10
ram:00036ef8  add r29,r10
ram:00036efa  ld.w 0xc[r10],r10
ram:00036efe  movea 0x90,r29,r6
ram:00036f02  mov r10,r7
ram:00036f04  jarl 0x00036382,lp
ram:00036f08  mov r10,r9
ram:00036f0a  mov r9,r17
ram:00036f0c  addi -0xff,r17,r0
ram:00036f10  bnc 0x00036f14
ram:00036f12  br 0x00036f82
ram:00036f14  LAB_ram_00036f14: br 0x00036f6a
ram:00036f16  LAB_ram_00036f16: mov r9,r15
ram:00036f18  shl 0x3,r15
ram:00036f1a  mov r15,r16
ram:00036f1c  movea 0x94,r29,r13
ram:00036f20  mov r16,r14
ram:00036f22  add r13,r14
ram:00036f24  movea 0x94,r29,r11
ram:00036f28  addi 0x8,r11,r12
ram:00036f2c  mov r9,r17
ram:00036f2e  shl 0x3,r17
ram:00036f30  mov r17,r10
ram:00036f32  mov r10,r16
ram:00036f34  add r12,r16
ram:00036f36  ld.w 0x0[r16],r15
ram:00036f3a  st.w r15,0x0[r14]
ram:00036f3e  mov r9,r13
ram:00036f40  shl 0x3,r13
ram:00036f42  mov r13,r14
ram:00036f44  movea 0x94,r29,r11
ram:00036f48  mov r14,r12
ram:00036f4a  add r11,r12
ram:00036f4c  movea 0x94,r29,r17
ram:00036f50  addi 0x8,r17,r10
ram:00036f54  mov r9,r15
ram:00036f56  shl 0x3,r15
ram:00036f58  mov r15,r16
ram:00036f5a  mov r16,r14
ram:00036f5c  add r10,r14
ram:00036f5e  ld.w 0x4[r14],r13
ram:00036f62  st.w r13,0x4[r12]
ram:00036f66  add 0x1,r9
ram:00036f68  zxb r9
ram:00036f6a  LAB_ram_00036f6a: mov r9,r12
ram:00036f6c  ld.bu 0x90[r29],r11
ram:00036f70  addi -0x1,r11,r10
ram:00036f74  cmp r10,r12
ram:00036f76  blt 0x00036f16
ram:00036f78  ld.bu 0x90[r29],r17
ram:00036f7c  add -0x1,r17
ram:00036f7e  st.b r17,0x90[r29]
ram:00036f82  LAB_ram_00036f82: mov r29,r6
ram:00036f84  mov r28,r16
ram:00036f86  mov r16,r7
ram:00036f88  jarl 0x000373d2,lp
ram:00036f8c  br 0x00036f98
ram:00036f8e  LAB_ram_00036f8e: add 0x1,r28
ram:00036f90  zxb r28
ram:00036f92  mov r28,r15
ram:00036f94  cmp 0x9,r15
ram:00036f96  bc 0x00036eba
ram:00036f98  LAB_ram_00036f98: mov r29,r6
ram:00036f9a  jarl 0x00036fbc,lp
ram:00036f9e  mov r27,r14
ram:00036fa0  mov r14,r11
ram:00036fa2  zxb r11
ram:00036fa4  mov r11,r10
ram:00036fa6  ld.w 0xc[sp],lp
ram:00036faa  ld.w 0x0[sp],r29
ram:00036fae  ld.w 0x4[sp],r28
ram:00036fb2  ld.w 0x8[sp],r27
ram:00036fb6  addi 0x10,sp,sp
ram:00036fba  jmp [lp]
*/
