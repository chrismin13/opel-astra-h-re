// timers_remove @ ram:00036eb0  (286 bytes)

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
    if (8 < uVar3) goto LAB_ram_00036faa;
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
LAB_ram_00036faa:
  timers_save(param_1);
  return uVar2;
}


/* ---- disassembly ----
ram:00036eb0  add -0x10,sp
ram:00036eb2  st.w lp,0xc[sp]
ram:00036eb6  st.w r27,0x8[sp]
ram:00036eba  st.w r28,0x4[sp]
ram:00036ebe  st.w r29,0x0[sp]
ram:00036ec2  mov r6,r29
ram:00036ec4  zxb r7
ram:00036ec6  zxb r8
ram:00036ec8  mov 0x0,r27
ram:00036eca  mov 0x0,r28
ram:00036ecc  LAB_ram_00036ecc: mov r28,r16
ram:00036ece  shl 0x4,r16
ram:00036ed0  mov r16,r17
ram:00036ed2  mov r17,r15
ram:00036ed4  add r29,r15
ram:00036ed6  ld.bu 0x8[r15],r14
ram:00036eda  mov r7,r13
ram:00036edc  cmp r13,r14
ram:00036ede  bne 0x00036fa0
ram:00036ee0  mov r28,r11
ram:00036ee2  shl 0x4,r11
ram:00036ee4  mov r11,r12
ram:00036ee6  mov r12,r10
ram:00036ee8  add r29,r10
ram:00036eea  ld.bu 0x7[r10],r17
ram:00036eee  mov r8,r16
ram:00036ef0  cmp r16,r17
ram:00036ef2  bne 0x00036fa0
ram:00036ef4  mov r28,r14
ram:00036ef6  shl 0x4,r14
ram:00036ef8  mov r14,r15
ram:00036efa  mov r15,r13
ram:00036efc  add r29,r13
ram:00036efe  ld.bu 0x8[r13],r27
ram:00036f02  mov r28,r11
ram:00036f04  shl 0x4,r11
ram:00036f06  mov r11,r12
ram:00036f08  mov r12,r10
ram:00036f0a  add r29,r10
ram:00036f0c  ld.w 0xc[r10],r10
ram:00036f10  movea 0x90,r29,r6
ram:00036f14  mov r10,r7
ram:00036f16  jarl 0x00036394,lp
ram:00036f1a  mov r10,r9
ram:00036f1c  mov r9,r17
ram:00036f1e  addi -0xff,r17,r0
ram:00036f22  bnc 0x00036f26
ram:00036f24  br 0x00036f94
ram:00036f26  LAB_ram_00036f26: br 0x00036f7c
ram:00036f28  LAB_ram_00036f28: mov r9,r15
ram:00036f2a  shl 0x3,r15
ram:00036f2c  mov r15,r16
ram:00036f2e  movea 0x94,r29,r13
ram:00036f32  mov r16,r14
ram:00036f34  add r13,r14
ram:00036f36  movea 0x94,r29,r11
ram:00036f3a  addi 0x8,r11,r12
ram:00036f3e  mov r9,r17
ram:00036f40  shl 0x3,r17
ram:00036f42  mov r17,r10
ram:00036f44  mov r10,r16
ram:00036f46  add r12,r16
ram:00036f48  ld.w 0x0[r16],r15
ram:00036f4c  st.w r15,0x0[r14]
ram:00036f50  mov r9,r13
ram:00036f52  shl 0x3,r13
ram:00036f54  mov r13,r14
ram:00036f56  movea 0x94,r29,r11
ram:00036f5a  mov r14,r12
ram:00036f5c  add r11,r12
ram:00036f5e  movea 0x94,r29,r17
ram:00036f62  addi 0x8,r17,r10
ram:00036f66  mov r9,r15
ram:00036f68  shl 0x3,r15
ram:00036f6a  mov r15,r16
ram:00036f6c  mov r16,r14
ram:00036f6e  add r10,r14
ram:00036f70  ld.w 0x4[r14],r13
ram:00036f74  st.w r13,0x4[r12]
ram:00036f78  add 0x1,r9
ram:00036f7a  zxb r9
ram:00036f7c  LAB_ram_00036f7c: mov r9,r12
ram:00036f7e  ld.bu 0x90[r29],r11
ram:00036f82  addi -0x1,r11,r10
ram:00036f86  cmp r10,r12
ram:00036f88  blt 0x00036f28
ram:00036f8a  ld.bu 0x90[r29],r17
ram:00036f8e  add -0x1,r17
ram:00036f90  st.b r17,0x90[r29]
ram:00036f94  LAB_ram_00036f94: mov r29,r6
ram:00036f96  mov r28,r16
ram:00036f98  mov r16,r7
ram:00036f9a  jarl 0x000373e4,lp
ram:00036f9e  br 0x00036faa
ram:00036fa0  LAB_ram_00036fa0: add 0x1,r28
ram:00036fa2  zxb r28
ram:00036fa4  mov r28,r15
ram:00036fa6  cmp 0x9,r15
ram:00036fa8  bc 0x00036ecc
ram:00036faa  LAB_ram_00036faa: mov r29,r6
ram:00036fac  jarl 0x00036fce,lp
ram:00036fb0  mov r27,r14
ram:00036fb2  mov r14,r11
ram:00036fb4  zxb r11
ram:00036fb6  mov r11,r10
ram:00036fb8  ld.w 0xc[sp],lp
ram:00036fbc  ld.w 0x0[sp],r29
ram:00036fc0  ld.w 0x4[sp],r28
ram:00036fc4  ld.w 0x8[sp],r27
ram:00036fc8  addi 0x10,sp,sp
ram:00036fcc  jmp [lp]
*/
