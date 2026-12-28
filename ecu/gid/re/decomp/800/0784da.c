// FUN_ram_000784da @ ram:000784da  (42 bytes)

uint FUN_ram_000784da(int param_1)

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
ram:000784da  ld.w 0xb0[r6],r17
ram:000784de  mov r17,r10
ram:000784e0  mov 0xa,r16
ram:000784e2  divu r16,r10,r0
ram:000784e6  ld.bu 0xac[r6],r11
ram:000784ea  br 0x000784f8
ram:000784ec  LAB_ram_000784ec: mov 0x19999999,r15
ram:000784f2  add r15,r10
ram:000784f4  add -0x1,r11
ram:000784f6  zxb r11
ram:000784f8  LAB_ram_000784f8: mov r11,r14
ram:000784fa  cmp r0,r14
ram:000784fc  bh 0x000784ec
ram:000784fe  mov r10,r11
ram:00078500  mov r11,r10
ram:00078502  jmp [lp]
*/
