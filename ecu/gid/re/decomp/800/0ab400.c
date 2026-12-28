// FUN_ram_000ab400 @ ram:000ab400  (82 bytes)

char FUN_ram_000ab400(byte param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_ram_000ab384(param_1);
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
ram:000ab400  add -0x8,sp
ram:000ab402  st.w lp,0x4[sp]
ram:000ab406  st.w r29,0x0[sp]
ram:000ab40a  mov r6,r29
ram:000ab40c  zxb r29
ram:000ab40e  mov r29,r17
ram:000ab410  mov r17,r6
ram:000ab412  jarl 0x000ab384,lp
ram:000ab416  mov r10,r11
ram:000ab418  cmp r0,r11
ram:000ab41a  be 0x000ab43c
ram:000ab41c  mov r29,r16
ram:000ab41e  cmp r0,r16
ram:000ab420  bne 0x000ab428
ram:000ab422  movea 0x99,r0,r29
ram:000ab426  br 0x000ab43e
ram:000ab428  LAB_ram_000ab428: andi 0xf,r29,r15
ram:000ab42c  cmp r0,r15
ram:000ab42e  bne 0x000ab436
ram:000ab430  add -0x7,r29
ram:000ab432  zxb r29
ram:000ab434  br 0x000ab43e
ram:000ab436  LAB_ram_000ab436: add -0x1,r29
ram:000ab438  zxb r29
ram:000ab43a  br 0x000ab43e
ram:000ab43c  LAB_ram_000ab43c: mov 0x0,r29
ram:000ab43e  LAB_ram_000ab43e: mov r29,r14
ram:000ab440  mov r14,r11
ram:000ab442  zxb r11
ram:000ab444  mov r11,r10
ram:000ab446  ld.w 0x4[sp],lp
ram:000ab44a  ld.w 0x0[sp],r29
ram:000ab44e  add 0x8,sp
ram:000ab450  jmp [lp]
*/
