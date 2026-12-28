// FUN_ram_0007897c @ ram:0007897c  (42 bytes)

uint FUN_ram_0007897c(int param_1)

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
ram:0007897c  ld.w 0xb0[r6],r17
ram:00078980  mov r17,r10
ram:00078982  mov 0xa,r16
ram:00078984  divu r16,r10,r0
ram:00078988  ld.bu 0xac[r6],r11
ram:0007898c  br 0x0007899a
ram:0007898e  LAB_ram_0007898e: mov 0x19999999,r15
ram:00078994  add r15,r10
ram:00078996  add -0x1,r11
ram:00078998  zxb r11
ram:0007899a  LAB_ram_0007899a: mov r11,r14
ram:0007899c  cmp r0,r14
ram:0007899e  bh 0x0007898e
ram:000789a0  mov r10,r11
ram:000789a2  mov r11,r10
ram:000789a4  jmp [lp]
*/
