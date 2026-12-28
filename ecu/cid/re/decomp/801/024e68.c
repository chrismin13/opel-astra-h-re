// ls_module_configured @ ram:00024e68  (206 bytes)

/* (module) Bit in EEPROM 0x8E */

undefined4 ls_module_configured(uint param_1)

{
  uint uVar1;
  byte local_c;
  byte local_b;
  byte local_a;
  byte local_9;
  
  uVar1 = param_1 & 0xff;
  eeprom_read(0x8e,&local_c,4);
  if (uVar1 < 8) {
    if ((1 << (param_1 & 0x1f) & (uint)local_c) != 0) {
      return 1;
    }
  }
  else if (uVar1 < 0x10) {
    if ((1 << (uVar1 - 8 & 0x1f) & (uint)local_b) != 0) {
      return 1;
    }
  }
  else if (uVar1 < 0x18) {
    if ((1 << (uVar1 - 0x10 & 0x1f) & (uint)local_a) != 0) {
      return 1;
    }
  }
  else if ((1 << (uVar1 - 0x18 & 0x1f) & (uint)local_9) != 0) {
    return 1;
  }
  return 0;
}


/* ---- disassembly ----
ram:00024e68  add -0xc,sp
ram:00024e6a  st.w lp,0x8[sp]
ram:00024e6e  st.w r29,0x4[sp]
ram:00024e72  mov r6,r29
ram:00024e74  zxb r29
ram:00024e76  movea 0x8e,r0,r6
ram:00024e7a  movea 0x0,sp,r7
ram:00024e7e  mov 0x4,r8
ram:00024e80  jarl 0x000694b0,lp
ram:00024e84  mov r29,r17
ram:00024e86  cmp 0x8,r17
ram:00024e88  bnc 0x00024ea4
ram:00024e8a  ld.bu 0x0[sp],r16
ram:00024e8e  mov r29,r15
ram:00024e90  mov 0x1,r13
ram:00024e92  mov r13,r14
ram:00024e94  shl r15,r14
ram:00024e98  mov r14,r12
ram:00024e9a  and r16,r12
ram:00024e9c  cmp r0,r12
ram:00024e9e  be 0x00024f26
ram:00024ea0  mov 0x1,r11
ram:00024ea2  br 0x00024f28
ram:00024ea4  LAB_ram_00024ea4: mov r29,r11
ram:00024ea6  addi -0x10,r11,r0
ram:00024eaa  bc 0x00024ed2
ram:00024eac  movea 0x0,sp,r17
ram:00024eb0  addi 0x1,r17,r10
ram:00024eb4  ld.bu 0x0[r10],r16
ram:00024eb8  mov r29,r15
ram:00024eba  addi -0x8,r15,r14
ram:00024ebe  mov 0x1,r12
ram:00024ec0  mov r12,r13
ram:00024ec2  shl r14,r13
ram:00024ec6  mov r13,r11
ram:00024ec8  and r16,r11
ram:00024eca  cmp r0,r11
ram:00024ecc  be 0x00024f26
ram:00024ece  mov 0x1,r11
ram:00024ed0  br 0x00024f28
ram:00024ed2  LAB_ram_00024ed2: mov r29,r10
ram:00024ed4  addi -0x18,r10,r0
ram:00024ed8  bc 0x00024f00
ram:00024eda  movea 0x0,sp,r16
ram:00024ede  addi 0x2,r16,r17
ram:00024ee2  ld.bu 0x0[r17],r15
ram:00024ee6  mov r29,r14
ram:00024ee8  addi -0x10,r14,r13
ram:00024eec  mov 0x1,r11
ram:00024eee  mov r11,r12
ram:00024ef0  shl r13,r12
ram:00024ef4  mov r12,r10
ram:00024ef6  and r15,r10
ram:00024ef8  cmp r0,r10
ram:00024efa  be 0x00024f26
ram:00024efc  mov 0x1,r11
ram:00024efe  br 0x00024f28
ram:00024f00  LAB_ram_00024f00: movea 0x0,sp,r16
ram:00024f04  addi 0x3,r16,r17
ram:00024f08  ld.bu 0x0[r17],r15
ram:00024f0c  mov r29,r14
ram:00024f0e  addi -0x18,r14,r13
ram:00024f12  mov 0x1,r11
ram:00024f14  mov r11,r12
ram:00024f16  shl r13,r12
ram:00024f1a  mov r12,r10
ram:00024f1c  and r15,r10
ram:00024f1e  cmp r0,r10
ram:00024f20  be 0x00024f26
ram:00024f22  mov 0x1,r11
ram:00024f24  br 0x00024f28
ram:00024f26  LAB_ram_00024f26: mov 0x0,r11
ram:00024f28  LAB_ram_00024f28: mov r11,r10
ram:00024f2a  ld.w 0x8[sp],lp
ram:00024f2e  ld.w 0x4[sp],r29
ram:00024f32  add 0xc,sp
ram:00024f34  jmp [lp]
*/
