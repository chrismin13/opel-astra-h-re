// CAbsConsumption_In100uL @ ram:000771ae  (42 bytes)

/* Total in 0.1 ml */

uint CAbsConsumption_In100uL(int param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0xb0) / 10;
  for (cVar2 = *(char *)(param_1 + 0xac); cVar2 != '\0'; cVar2 = cVar2 + -1) {
    uVar1 = uVar1 + 0x19999999;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000771ae  ld.w 0xb0[r6],r17
ram:000771b2  mov r17,r10
ram:000771b4  mov 0xa,r16
ram:000771b6  divu r16,r10,r0
ram:000771ba  ld.bu 0xac[r6],r11
ram:000771be  br 0x000771cc
ram:000771c0  LAB_ram_000771c0: mov 0x19999999,r15
ram:000771c6  add r15,r10
ram:000771c8  add -0x1,r11
ram:000771ca  zxb r11
ram:000771cc  LAB_ram_000771cc: mov r11,r14
ram:000771ce  cmp r0,r14
ram:000771d0  bh 0x000771c0
ram:000771d2  mov r10,r11
ram:000771d4  mov r11,r10
ram:000771d6  jmp [lp]
*/
