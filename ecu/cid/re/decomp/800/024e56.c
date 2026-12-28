// ls_module_configured @ ram:00024e56  (206 bytes)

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
ram:00024e56  add -0xc,sp
ram:00024e58  st.w lp,0x8[sp]
ram:00024e5c  st.w r29,0x4[sp]
ram:00024e60  mov r6,r29
ram:00024e62  zxb r29
ram:00024e64  movea 0x8e,r0,r6
ram:00024e68  movea 0x0,sp,r7
ram:00024e6c  mov 0x4,r8
ram:00024e6e  jarl 0x00069348,lp
ram:00024e72  mov r29,r17
ram:00024e74  cmp 0x8,r17
ram:00024e76  bnc 0x00024e92
ram:00024e78  ld.bu 0x0[sp],r16
ram:00024e7c  mov r29,r15
ram:00024e7e  mov 0x1,r13
ram:00024e80  mov r13,r14
ram:00024e82  shl r15,r14
ram:00024e86  mov r14,r12
ram:00024e88  and r16,r12
ram:00024e8a  cmp r0,r12
ram:00024e8c  be 0x00024f14
ram:00024e8e  mov 0x1,r11
ram:00024e90  br 0x00024f16
ram:00024e92  LAB_ram_00024e92: mov r29,r11
ram:00024e94  addi -0x10,r11,r0
ram:00024e98  bc 0x00024ec0
ram:00024e9a  movea 0x0,sp,r17
ram:00024e9e  addi 0x1,r17,r10
ram:00024ea2  ld.bu 0x0[r10],r16
ram:00024ea6  mov r29,r15
ram:00024ea8  addi -0x8,r15,r14
ram:00024eac  mov 0x1,r12
ram:00024eae  mov r12,r13
ram:00024eb0  shl r14,r13
ram:00024eb4  mov r13,r11
ram:00024eb6  and r16,r11
ram:00024eb8  cmp r0,r11
ram:00024eba  be 0x00024f14
ram:00024ebc  mov 0x1,r11
ram:00024ebe  br 0x00024f16
ram:00024ec0  LAB_ram_00024ec0: mov r29,r10
ram:00024ec2  addi -0x18,r10,r0
ram:00024ec6  bc 0x00024eee
ram:00024ec8  movea 0x0,sp,r16
ram:00024ecc  addi 0x2,r16,r17
ram:00024ed0  ld.bu 0x0[r17],r15
ram:00024ed4  mov r29,r14
ram:00024ed6  addi -0x10,r14,r13
ram:00024eda  mov 0x1,r11
ram:00024edc  mov r11,r12
ram:00024ede  shl r13,r12
ram:00024ee2  mov r12,r10
ram:00024ee4  and r15,r10
ram:00024ee6  cmp r0,r10
ram:00024ee8  be 0x00024f14
ram:00024eea  mov 0x1,r11
ram:00024eec  br 0x00024f16
ram:00024eee  LAB_ram_00024eee: movea 0x0,sp,r16
ram:00024ef2  addi 0x3,r16,r17
ram:00024ef6  ld.bu 0x0[r17],r15
ram:00024efa  mov r29,r14
ram:00024efc  addi -0x18,r14,r13
ram:00024f00  mov 0x1,r11
ram:00024f02  mov r11,r12
ram:00024f04  shl r13,r12
ram:00024f08  mov r12,r10
ram:00024f0a  and r15,r10
ram:00024f0c  cmp r0,r10
ram:00024f0e  be 0x00024f14
ram:00024f10  mov 0x1,r11
ram:00024f12  br 0x00024f16
ram:00024f14  LAB_ram_00024f14: mov 0x0,r11
ram:00024f16  LAB_ram_00024f16: mov r11,r10
ram:00024f18  ld.w 0x8[sp],lp
ram:00024f1c  ld.w 0x4[sp],r29
ram:00024f20  add 0xc,sp
ram:00024f22  jmp [lp]
*/
