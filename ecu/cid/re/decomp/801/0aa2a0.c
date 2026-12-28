// bcd_dec @ ram:000aa2a0  (82 bytes)

/* (byte) */

char bcd_dec(byte param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = bcd_valid(param_1);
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
ram:000aa2a0  add -0x8,sp
ram:000aa2a2  st.w lp,0x4[sp]
ram:000aa2a6  st.w r29,0x0[sp]
ram:000aa2aa  mov r6,r29
ram:000aa2ac  zxb r29
ram:000aa2ae  mov r29,r17
ram:000aa2b0  mov r17,r6
ram:000aa2b2  jarl 0x000aa224,lp
ram:000aa2b6  mov r10,r11
ram:000aa2b8  cmp r0,r11
ram:000aa2ba  be 0x000aa2dc
ram:000aa2bc  mov r29,r16
ram:000aa2be  cmp r0,r16
ram:000aa2c0  bne 0x000aa2c8
ram:000aa2c2  movea 0x99,r0,r29
ram:000aa2c6  br 0x000aa2de
ram:000aa2c8  LAB_ram_000aa2c8: andi 0xf,r29,r15
ram:000aa2cc  cmp r0,r15
ram:000aa2ce  bne 0x000aa2d6
ram:000aa2d0  add -0x7,r29
ram:000aa2d2  zxb r29
ram:000aa2d4  br 0x000aa2de
ram:000aa2d6  LAB_ram_000aa2d6: add -0x1,r29
ram:000aa2d8  zxb r29
ram:000aa2da  br 0x000aa2de
ram:000aa2dc  LAB_ram_000aa2dc: mov 0x0,r29
ram:000aa2de  LAB_ram_000aa2de: mov r29,r14
ram:000aa2e0  mov r14,r11
ram:000aa2e2  zxb r11
ram:000aa2e4  mov r11,r10
ram:000aa2e6  ld.w 0x4[sp],lp
ram:000aa2ea  ld.w 0x0[sp],r29
ram:000aa2ee  add 0x8,sp
ram:000aa2f0  jmp [lp]
*/
