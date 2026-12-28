// FUN_ram_0006f346 @ ram:0006f346  (62 bytes)

bool FUN_ram_0006f346(uint param_1,uint param_2)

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
ram:0006f346  zxh r7
ram:0006f348  mov 0x1,r10
ram:0006f34a  mov r6,r17
ram:0006f34c  zxb r17
ram:0006f34e  mov r17,r16
ram:0006f350  addi -0x10,r16,r0
ram:0006f354  bc 0x0006f37e
ram:0006f356  mov r6,r15
ram:0006f358  zxb r15
ram:0006f35a  mov r15,r14
ram:0006f35c  mov r14,r13
ram:0006f35e  shl r13,r10
ram:0006f362  zxh r10
ram:0006f364  mov r10,r12
ram:0006f366  mov r7,r11
ram:0006f368  mov r11,r10
ram:0006f36a  and r12,r10
ram:0006f36c  cmp r0,r10
ram:0006f36e  be 0x0006f374
ram:0006f370  mov 0x1,r10
ram:0006f372  br 0x0006f376
ram:0006f374  LAB_ram_0006f374: mov 0x0,r10
ram:0006f376  LAB_ram_0006f376: mov r10,r17
ram:0006f378  mov r17,r11
ram:0006f37a  zxb r11
ram:0006f37c  br 0x0006f380
ram:0006f37e  LAB_ram_0006f37e: mov 0x0,r11
ram:0006f380  LAB_ram_0006f380: mov r11,r10
ram:0006f382  jmp [lp]
*/
