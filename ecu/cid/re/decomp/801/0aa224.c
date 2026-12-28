// bcd_valid @ ram:000aa224  (38 bytes)

/* (byte) */

undefined4 bcd_valid(byte param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < 0x9a) && ((param_1 & 0xf) < 10)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000aa224  zxb r6
ram:000aa226  mov 0x0,r10
ram:000aa228  mov r6,r17
ram:000aa22a  addi -0x9a,r17,r0
ram:000aa22e  bc 0x000aa23c
ram:000aa230  mov r6,r16
ram:000aa232  andi 0xf,r16,r15
ram:000aa236  cmp 0x9,r15
ram:000aa238  bgt 0x000aa23c
ram:000aa23a  mov 0x1,r10
ram:000aa23c  LAB_ram_000aa23c: mov r10,r14
ram:000aa23e  zxb r14
ram:000aa240  mov r14,r13
ram:000aa242  mov r13,r11
ram:000aa244  zxb r11
ram:000aa246  mov r11,r10
ram:000aa248  jmp [lp]
*/
