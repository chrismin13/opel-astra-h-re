// OAT_GetTimeConstant @ ram:00076634  (152 bytes)

/* EEPROM byte to seconds: bits 0-5 x 1, 4, 32 or 256 by bits 6-7 */

uint OAT_GetTimeConstant(undefined4 param_1,undefined2 param_2)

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
ram:00076634  add -0x8,sp
ram:00076636  st.w lp,0x4[sp]
ram:0007663a  mov r7,r10
ram:0007663c  zxh r10
ram:0007663e  mov r10,r17
ram:00076640  mov r17,r6
ram:00076642  movea 0x3,sp,r7
ram:00076646  mov 0x1,r8
ram:00076648  jarl 0x000694b0,lp
ram:0007664c  ld.bu 0x3[sp],r16
ram:00076650  addi -0x40,r16,r0
ram:00076654  bc 0x0007665e
ram:00076656  ld.bu 0x3[sp],r15
ram:0007665a  mov r15,r11
ram:0007665c  br 0x000766bc
ram:0007665e  LAB_ram_0007665e: ld.bu 0x3[sp],r14
ram:00076662  addi -0x80,r14,r0
ram:00076666  bc 0x00076682
ram:00076668  ld.bu 0x3[sp],r13
ram:0007666c  andi 0x3f,r13,r12
ram:00076670  mov r12,r11
ram:00076672  zxh r11
ram:00076674  mov r11,r10
ram:00076676  mov r10,r17
ram:00076678  shl 0x2,r17
ram:0007667a  mov r17,r16
ram:0007667c  zxh r16
ram:0007667e  mov r16,r11
ram:00076680  br 0x000766bc
ram:00076682  LAB_ram_00076682: ld.bu 0x3[sp],r15
ram:00076686  addi -0xc0,r15,r0
ram:0007668a  bc 0x000766a6
ram:0007668c  ld.bu 0x3[sp],r14
ram:00076690  andi 0x3f,r14,r13
ram:00076694  mov r13,r12
ram:00076696  zxh r12
ram:00076698  mov r12,r11
ram:0007669a  mov r11,r10
ram:0007669c  shl 0x5,r10
ram:0007669e  mov r10,r17
ram:000766a0  zxh r17
ram:000766a2  mov r17,r11
ram:000766a4  br 0x000766bc
ram:000766a6  LAB_ram_000766a6: ld.bu 0x3[sp],r16
ram:000766aa  andi 0x3f,r16,r15
ram:000766ae  mov r15,r14
ram:000766b0  zxh r14
ram:000766b2  mov r14,r13
ram:000766b4  mov r13,r12
ram:000766b6  shl 0x8,r12
ram:000766b8  mov r12,r11
ram:000766ba  zxh r11
ram:000766bc  LAB_ram_000766bc: mov r11,r10
ram:000766be  mov r10,r11
ram:000766c0  zxh r11
ram:000766c2  mov r11,r10
ram:000766c4  ld.w 0x4[sp],lp
ram:000766c8  add 0x8,sp
ram:000766ca  jmp [lp]
*/
