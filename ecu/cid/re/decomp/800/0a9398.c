// bcd_inc @ ram:000a9398  (86 bytes)

/* (byte) */

char bcd_inc(byte param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = bcd_valid(param_1);
  if (iVar1 == 0) {
    cVar2 = -0x67;
  }
  else if (param_1 == 0x99) {
    cVar2 = '\0';
  }
  else if ((param_1 & 0xf) == 9) {
    cVar2 = param_1 + 7;
  }
  else {
    cVar2 = param_1 + 1;
  }
  return cVar2;
}


/* ---- disassembly ----
ram:000a9398  add -0x8,sp
ram:000a939a  st.w lp,0x4[sp]
ram:000a939e  st.w r29,0x0[sp]
ram:000a93a2  mov r6,r29
ram:000a93a4  zxb r29
ram:000a93a6  mov r29,r17
ram:000a93a8  mov r17,r6
ram:000a93aa  jarl 0x000a9372,lp
ram:000a93ae  mov r10,r11
ram:000a93b0  cmp r0,r11
ram:000a93b2  be 0x000a93d6
ram:000a93b4  mov r29,r16
ram:000a93b6  addi -0x99,r16,r0
ram:000a93ba  bne 0x000a93c0
ram:000a93bc  mov 0x0,r29
ram:000a93be  br 0x000a93da
ram:000a93c0  LAB_ram_000a93c0: mov r29,r15
ram:000a93c2  andi 0xf,r15,r14
ram:000a93c6  cmp 0x9,r14
ram:000a93c8  bne 0x000a93d0
ram:000a93ca  add 0x7,r29
ram:000a93cc  zxb r29
ram:000a93ce  br 0x000a93da
ram:000a93d0  LAB_ram_000a93d0: add 0x1,r29
ram:000a93d2  zxb r29
ram:000a93d4  br 0x000a93da
ram:000a93d6  LAB_ram_000a93d6: movea 0x99,r0,r29
ram:000a93da  LAB_ram_000a93da: mov r29,r13
ram:000a93dc  mov r13,r11
ram:000a93de  zxb r11
ram:000a93e0  mov r11,r10
ram:000a93e2  ld.w 0x4[sp],lp
ram:000a93e6  ld.w 0x0[sp],r29
ram:000a93ea  add 0x8,sp
ram:000a93ec  jmp [lp]
*/
