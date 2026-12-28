// bcd_dec @ ram:000a93ee  (82 bytes)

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
ram:000a93ee  add -0x8,sp
ram:000a93f0  st.w lp,0x4[sp]
ram:000a93f4  st.w r29,0x0[sp]
ram:000a93f8  mov r6,r29
ram:000a93fa  zxb r29
ram:000a93fc  mov r29,r17
ram:000a93fe  mov r17,r6
ram:000a9400  jarl 0x000a9372,lp
ram:000a9404  mov r10,r11
ram:000a9406  cmp r0,r11
ram:000a9408  be 0x000a942a
ram:000a940a  mov r29,r16
ram:000a940c  cmp r0,r16
ram:000a940e  bne 0x000a9416
ram:000a9410  movea 0x99,r0,r29
ram:000a9414  br 0x000a942c
ram:000a9416  LAB_ram_000a9416: andi 0xf,r29,r15
ram:000a941a  cmp r0,r15
ram:000a941c  bne 0x000a9424
ram:000a941e  add -0x7,r29
ram:000a9420  zxb r29
ram:000a9422  br 0x000a942c
ram:000a9424  LAB_ram_000a9424: add -0x1,r29
ram:000a9426  zxb r29
ram:000a9428  br 0x000a942c
ram:000a942a  LAB_ram_000a942a: mov 0x0,r29
ram:000a942c  LAB_ram_000a942c: mov r29,r14
ram:000a942e  mov r14,r11
ram:000a9430  zxb r11
ram:000a9432  mov r11,r10
ram:000a9434  ld.w 0x4[sp],lp
ram:000a9438  ld.w 0x0[sp],r29
ram:000a943c  add 0x8,sp
ram:000a943e  jmp [lp]
*/
