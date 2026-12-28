// FUN_ram_000ac2be @ ram:000ac2be  (82 bytes)

char FUN_ram_000ac2be(byte param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_ram_000ac242(param_1);
  if (iVar1 == 0) {
    cVar2 = '\0';
  }
  else if (param_1 == 0) {
    cVar2 = -0x67;
  }
  else if ((param_1 & 0xf) == 0) {
    cVar2 = param_1 - 7;
  }
  else {
    cVar2 = param_1 - 1;
  }
  return cVar2;
}


/* ---- disassembly ----
ram:000ac2be  add -0x8,sp
ram:000ac2c0  st.w lp,0x4[sp]
ram:000ac2c4  st.w r29,0x0[sp]
ram:000ac2c8  mov r6,r29
ram:000ac2ca  zxb r29
ram:000ac2cc  mov r29,r17
ram:000ac2ce  mov r17,r6
ram:000ac2d0  jarl 0x000ac242,lp
ram:000ac2d4  mov r10,r11
ram:000ac2d6  cmp r0,r11
ram:000ac2d8  be 0x000ac2fa
ram:000ac2da  mov r29,r16
ram:000ac2dc  cmp r0,r16
ram:000ac2de  bne 0x000ac2e6
ram:000ac2e0  movea 0x99,r0,r29
ram:000ac2e4  br 0x000ac2fc
ram:000ac2e6  LAB_ram_000ac2e6: andi 0xf,r29,r15
ram:000ac2ea  cmp r0,r15
ram:000ac2ec  bne 0x000ac2f4
ram:000ac2ee  add -0x7,r29
ram:000ac2f0  zxb r29
ram:000ac2f2  br 0x000ac2fc
ram:000ac2f4  LAB_ram_000ac2f4: add -0x1,r29
ram:000ac2f6  zxb r29
ram:000ac2f8  br 0x000ac2fc
ram:000ac2fa  LAB_ram_000ac2fa: mov 0x0,r29
ram:000ac2fc  LAB_ram_000ac2fc: mov r29,r14
ram:000ac2fe  mov r14,r11
ram:000ac300  zxb r11
ram:000ac302  mov r11,r10
ram:000ac304  ld.w 0x4[sp],lp
ram:000ac308  ld.w 0x0[sp],r29
ram:000ac30c  add 0x8,sp
ram:000ac30e  jmp [lp]
*/
