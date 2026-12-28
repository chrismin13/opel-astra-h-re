// FUN_ram_00077960 @ ram:00077960  (152 bytes)

uint FUN_ram_00077960(undefined4 param_1,undefined2 param_2)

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
ram:00077960  add -0x8,sp
ram:00077962  st.w lp,0x4[sp]
ram:00077966  mov r7,r10
ram:00077968  zxh r10
ram:0007796a  mov r10,r17
ram:0007796c  mov r17,r6
ram:0007796e  movea 0x3,sp,r7
ram:00077972  mov 0x1,r8
ram:00077974  jarl 0x0006aa30,lp
ram:00077978  ld.bu 0x3[sp],r16
ram:0007797c  addi -0x40,r16,r0
ram:00077980  bc 0x0007798a
ram:00077982  ld.bu 0x3[sp],r15
ram:00077986  mov r15,r11
ram:00077988  br 0x000779e8
ram:0007798a  LAB_ram_0007798a: ld.bu 0x3[sp],r14
ram:0007798e  addi -0x80,r14,r0
ram:00077992  bc 0x000779ae
ram:00077994  ld.bu 0x3[sp],r13
ram:00077998  andi 0x3f,r13,r12
ram:0007799c  mov r12,r11
ram:0007799e  zxh r11
ram:000779a0  mov r11,r10
ram:000779a2  mov r10,r17
ram:000779a4  shl 0x2,r17
ram:000779a6  mov r17,r16
ram:000779a8  zxh r16
ram:000779aa  mov r16,r11
ram:000779ac  br 0x000779e8
ram:000779ae  LAB_ram_000779ae: ld.bu 0x3[sp],r15
ram:000779b2  addi -0xc0,r15,r0
ram:000779b6  bc 0x000779d2
ram:000779b8  ld.bu 0x3[sp],r14
ram:000779bc  andi 0x3f,r14,r13
ram:000779c0  mov r13,r12
ram:000779c2  zxh r12
ram:000779c4  mov r12,r11
ram:000779c6  mov r11,r10
ram:000779c8  shl 0x5,r10
ram:000779ca  mov r10,r17
ram:000779cc  zxh r17
ram:000779ce  mov r17,r11
ram:000779d0  br 0x000779e8
ram:000779d2  LAB_ram_000779d2: ld.bu 0x3[sp],r16
ram:000779d6  andi 0x3f,r16,r15
ram:000779da  mov r15,r14
ram:000779dc  zxh r14
ram:000779de  mov r14,r13
ram:000779e0  mov r13,r12
ram:000779e2  shl 0x8,r12
ram:000779e4  mov r12,r11
ram:000779e6  zxh r11
ram:000779e8  LAB_ram_000779e8: mov r11,r10
ram:000779ea  mov r10,r11
ram:000779ec  zxh r11
ram:000779ee  mov r11,r10
ram:000779f0  ld.w 0x4[sp],lp
ram:000779f4  add 0x8,sp
ram:000779f6  jmp [lp]
*/
