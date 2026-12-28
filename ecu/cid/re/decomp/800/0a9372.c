// bcd_valid @ ram:000a9372  (38 bytes)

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
ram:000a9372  zxb r6
ram:000a9374  mov 0x0,r10
ram:000a9376  mov r6,r17
ram:000a9378  addi -0x9a,r17,r0
ram:000a937c  bc 0x000a938a
ram:000a937e  mov r6,r16
ram:000a9380  andi 0xf,r16,r15
ram:000a9384  cmp 0x9,r15
ram:000a9386  bgt 0x000a938a
ram:000a9388  mov 0x1,r10
ram:000a938a  LAB_ram_000a938a: mov r10,r14
ram:000a938c  zxb r14
ram:000a938e  mov r14,r13
ram:000a9390  mov r13,r11
ram:000a9392  zxb r11
ram:000a9394  mov r11,r10
ram:000a9396  jmp [lp]
*/
