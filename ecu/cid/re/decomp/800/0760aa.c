// OAT_GetTimeConstant @ ram:000760aa  (152 bytes)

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
ram:000760aa  add -0x8,sp
ram:000760ac  st.w lp,0x4[sp]
ram:000760b0  mov r7,r10
ram:000760b2  zxh r10
ram:000760b4  mov r10,r17
ram:000760b6  mov r17,r6
ram:000760b8  movea 0x3,sp,r7
ram:000760bc  mov 0x1,r8
ram:000760be  jarl 0x00069348,lp
ram:000760c2  ld.bu 0x3[sp],r16
ram:000760c6  addi -0x40,r16,r0
ram:000760ca  bc 0x000760d4
ram:000760cc  ld.bu 0x3[sp],r15
ram:000760d0  mov r15,r11
ram:000760d2  br 0x00076132
ram:000760d4  LAB_ram_000760d4: ld.bu 0x3[sp],r14
ram:000760d8  addi -0x80,r14,r0
ram:000760dc  bc 0x000760f8
ram:000760de  ld.bu 0x3[sp],r13
ram:000760e2  andi 0x3f,r13,r12
ram:000760e6  mov r12,r11
ram:000760e8  zxh r11
ram:000760ea  mov r11,r10
ram:000760ec  mov r10,r17
ram:000760ee  shl 0x2,r17
ram:000760f0  mov r17,r16
ram:000760f2  zxh r16
ram:000760f4  mov r16,r11
ram:000760f6  br 0x00076132
ram:000760f8  LAB_ram_000760f8: ld.bu 0x3[sp],r15
ram:000760fc  addi -0xc0,r15,r0
ram:00076100  bc 0x0007611c
ram:00076102  ld.bu 0x3[sp],r14
ram:00076106  andi 0x3f,r14,r13
ram:0007610a  mov r13,r12
ram:0007610c  zxh r12
ram:0007610e  mov r12,r11
ram:00076110  mov r11,r10
ram:00076112  shl 0x5,r10
ram:00076114  mov r10,r17
ram:00076116  zxh r17
ram:00076118  mov r17,r11
ram:0007611a  br 0x00076132
ram:0007611c  LAB_ram_0007611c: ld.bu 0x3[sp],r16
ram:00076120  andi 0x3f,r16,r15
ram:00076124  mov r15,r14
ram:00076126  zxh r14
ram:00076128  mov r14,r13
ram:0007612a  mov r13,r12
ram:0007612c  shl 0x8,r12
ram:0007612e  mov r12,r11
ram:00076130  zxh r11
ram:00076132  LAB_ram_00076132: mov r11,r10
ram:00076134  mov r10,r11
ram:00076136  zxh r11
ram:00076138  mov r11,r10
ram:0007613a  ld.w 0x4[sp],lp
ram:0007613e  add 0x8,sp
ram:00076140  jmp [lp]
*/
