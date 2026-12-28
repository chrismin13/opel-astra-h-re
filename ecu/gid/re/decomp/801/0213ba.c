// FUN_ram_000213ba @ ram:000213ba  (90 bytes)

char FUN_ram_000213ba(void)

{
  char cVar1;
  
  if (DAT_ram_010034c9 < DAT_ram_010034ca) {
    cVar1 = (DAT_ram_010034c9 + 0x41) - DAT_ram_010034ca;
  }
  else {
    cVar1 = DAT_ram_010034c9 - DAT_ram_010034ca;
  }
  return cVar1;
}


/* ---- disassembly ----
ram:000213ba  mov 0x0,r10
ram:000213bc  movhi 0x100,r0,r17
ram:000213c0  ld.bu 0x34c9[r17],r17
ram:000213c4  movhi 0x100,r0,r16
ram:000213c8  ld.bu 0x34ca[r16],r16
ram:000213cc  cmp r16,r17
ram:000213ce  bc 0x000213ec
ram:000213d0  movhi 0x100,r0,r15
ram:000213d4  ld.bu 0x34c9[r15],r15
ram:000213d8  movhi 0x100,r0,r14
ram:000213dc  ld.bu 0x34ca[r14],r14
ram:000213e0  mov r15,r13
ram:000213e2  sub r14,r13
ram:000213e4  mov r13,r12
ram:000213e6  zxb r12
ram:000213e8  mov r12,r10
ram:000213ea  br 0x0002140a
ram:000213ec  LAB_ram_000213ec: movhi 0x100,r0,r11
ram:000213f0  ld.bu 0x34c9[r11],r11
ram:000213f4  addi 0x41,r11,r10
ram:000213f8  movhi 0x100,r0,r17
ram:000213fc  ld.bu 0x34ca[r17],r17
ram:00021400  mov r10,r16
ram:00021402  sub r17,r16
ram:00021404  mov r16,r15
ram:00021406  zxb r15
ram:00021408  mov r15,r10
ram:0002140a  LAB_ram_0002140a: mov r10,r14
ram:0002140c  mov r14,r11
ram:0002140e  zxb r11
ram:00021410  mov r11,r10
ram:00021412  jmp [lp]
*/
