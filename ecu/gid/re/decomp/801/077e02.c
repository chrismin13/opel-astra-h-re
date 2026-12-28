// FUN_ram_00077e02 @ ram:00077e02  (152 bytes)

uint FUN_ram_00077e02(undefined4 param_1,undefined2 param_2)

{
  uint uVar1;
  byte bStack_5;
  
  eeprom_read(param_2,&bStack_5,1);
  if (bStack_5 < 0x40) {
    uVar1 = (uint)bStack_5;
  }
  else if (bStack_5 < 0x80) {
    uVar1 = (bStack_5 & 0x3f) << 2;
  }
  else if (bStack_5 < 0xc0) {
    uVar1 = (bStack_5 & 0x3f) << 5;
  }
  else {
    uVar1 = (bStack_5 & 0x3f) << 8;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00077e02  add -0x8,sp
ram:00077e04  st.w lp,0x4[sp]
ram:00077e08  mov r7,r10
ram:00077e0a  zxh r10
ram:00077e0c  mov r10,r17
ram:00077e0e  mov r17,r6
ram:00077e10  movea 0x3,sp,r7
ram:00077e14  mov 0x1,r8
ram:00077e16  jarl 0x0006aab0,lp
ram:00077e1a  ld.bu 0x3[sp],r16
ram:00077e1e  addi -0x40,r16,r0
ram:00077e22  bc 0x00077e2c
ram:00077e24  ld.bu 0x3[sp],r15
ram:00077e28  mov r15,r11
ram:00077e2a  br 0x00077e8a
ram:00077e2c  LAB_ram_00077e2c: ld.bu 0x3[sp],r14
ram:00077e30  addi -0x80,r14,r0
ram:00077e34  bc 0x00077e50
ram:00077e36  ld.bu 0x3[sp],r13
ram:00077e3a  andi 0x3f,r13,r12
ram:00077e3e  mov r12,r11
ram:00077e40  zxh r11
ram:00077e42  mov r11,r10
ram:00077e44  mov r10,r17
ram:00077e46  shl 0x2,r17
ram:00077e48  mov r17,r16
ram:00077e4a  zxh r16
ram:00077e4c  mov r16,r11
ram:00077e4e  br 0x00077e8a
ram:00077e50  LAB_ram_00077e50: ld.bu 0x3[sp],r15
ram:00077e54  addi -0xc0,r15,r0
ram:00077e58  bc 0x00077e74
ram:00077e5a  ld.bu 0x3[sp],r14
ram:00077e5e  andi 0x3f,r14,r13
ram:00077e62  mov r13,r12
ram:00077e64  zxh r12
ram:00077e66  mov r12,r11
ram:00077e68  mov r11,r10
ram:00077e6a  shl 0x5,r10
ram:00077e6c  mov r10,r17
ram:00077e6e  zxh r17
ram:00077e70  mov r17,r11
ram:00077e72  br 0x00077e8a
ram:00077e74  LAB_ram_00077e74: ld.bu 0x3[sp],r16
ram:00077e78  andi 0x3f,r16,r15
ram:00077e7c  mov r15,r14
ram:00077e7e  zxh r14
ram:00077e80  mov r14,r13
ram:00077e82  mov r13,r12
ram:00077e84  shl 0x8,r12
ram:00077e86  mov r12,r11
ram:00077e88  zxh r11
ram:00077e8a  LAB_ram_00077e8a: mov r11,r10
ram:00077e8c  mov r10,r11
ram:00077e8e  zxh r11
ram:00077e90  mov r11,r10
ram:00077e92  ld.w 0x4[sp],lp
ram:00077e96  add 0x8,sp
ram:00077e98  jmp [lp]
*/
