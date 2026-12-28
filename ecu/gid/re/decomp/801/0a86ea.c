// FUN_ram_000a86ea @ ram:000a86ea  (118 bytes)

void FUN_ram_000a86ea(void)

{
  uint uVar1;
  
  uVar1 = (int)(DAT_ram_01046c82 & 0xc0) >> 6;
  if (uVar1 < DAT_ram_01045e2d) {
    DAT_ram_01045e2c = DAT_ram_01045e2c + '\x04';
    DAT_ram_01045e2d = (byte)uVar1;
  }
  else if (uVar1 != DAT_ram_01045e2d) {
    DAT_ram_01045e2d = (byte)uVar1;
  }
  FUN_ram_000a8ee0(0xa0,0x10,&DAT_ram_01045e28,8);
  return;
}


/* ---- disassembly ----
ram:000a86ea  add -0x4,sp
ram:000a86ec  st.w lp,0x0[sp]
ram:000a86f0  movhi 0x104,r0,r17
ram:000a86f4  ld.bu 0x6c82[r17],r17
ram:000a86f8  andi 0xc0,r17,r16
ram:000a86fc  mov r16,r15
ram:000a86fe  sar 0x6,r15
ram:000a8700  mov r15,r14
ram:000a8702  zxb r14
ram:000a8704  mov r14,r11
ram:000a8706  mov r11,r13
ram:000a8708  movhi 0x104,r0,r12
ram:000a870c  ld.bu 0x5e2d[r12],r12
ram:000a8710  cmp r12,r13
ram:000a8712  bnc 0x000a872e
ram:000a8714  movhi 0x104,r0,r1
ram:000a8718  st.b r11,0x5e2d[r1]
ram:000a871c  mov 0x1045e28,r10
ram:000a8722  ld.bu 0x4[r10],r11
ram:000a8726  add 0x4,r11
ram:000a8728  st.b r11,0x4[r10]
ram:000a872c  br 0x000a8744
ram:000a872e  LAB_ram_000a872e: mov r11,r10
ram:000a8730  movhi 0x104,r0,r17
ram:000a8734  ld.bu 0x5e2d[r17],r17
ram:000a8738  cmp r17,r10
ram:000a873a  be 0x000a8744
ram:000a873c  movhi 0x104,r0,r1
ram:000a8740  st.b r11,0x5e2d[r1]
ram:000a8744  LAB_ram_000a8744: mov 0x1045e28,r8
ram:000a874a  movea 0xa0,r0,r6
ram:000a874e  movea 0x10,r0,r7
ram:000a8752  mov 0x8,r9
ram:000a8754  jarl 0x000a8ee0,lp
ram:000a8758  ld.w 0x0[sp],lp
ram:000a875c  add 0x4,sp
ram:000a875e  jmp [lp]
*/
