// FUN_ram_0006f402 @ ram:0006f402  (62 bytes)

bool FUN_ram_0006f402(uint param_1,uint param_2)

{
  bool bVar1;
  
  if ((param_1 & 0xff) < 0x10) {
    bVar1 = (param_2 & 0xffff & 1 << (param_1 & 0x1f) & 0xffffU) != 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006f402  zxh r7
ram:0006f404  mov 0x1,r10
ram:0006f406  mov r6,r17
ram:0006f408  zxb r17
ram:0006f40a  mov r17,r16
ram:0006f40c  addi -0x10,r16,r0
ram:0006f410  bc 0x0006f43a
ram:0006f412  mov r6,r15
ram:0006f414  zxb r15
ram:0006f416  mov r15,r14
ram:0006f418  mov r14,r13
ram:0006f41a  shl r13,r10
ram:0006f41e  zxh r10
ram:0006f420  mov r10,r12
ram:0006f422  mov r7,r11
ram:0006f424  mov r11,r10
ram:0006f426  and r12,r10
ram:0006f428  cmp r0,r10
ram:0006f42a  be 0x0006f430
ram:0006f42c  mov 0x1,r10
ram:0006f42e  br 0x0006f432
ram:0006f430  LAB_ram_0006f430: mov 0x0,r10
ram:0006f432  LAB_ram_0006f432: mov r10,r17
ram:0006f434  mov r17,r11
ram:0006f436  zxb r11
ram:0006f438  br 0x0006f43c
ram:0006f43a  LAB_ram_0006f43a: mov 0x0,r11
ram:0006f43c  LAB_ram_0006f43c: mov r11,r10
ram:0006f43e  jmp [lp]
*/
