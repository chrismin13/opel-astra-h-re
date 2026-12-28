// bcd_inc @ ram:000aa24a  (86 bytes)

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
ram:000aa24a  add -0x8,sp
ram:000aa24c  st.w lp,0x4[sp]
ram:000aa250  st.w r29,0x0[sp]
ram:000aa254  mov r6,r29
ram:000aa256  zxb r29
ram:000aa258  mov r29,r17
ram:000aa25a  mov r17,r6
ram:000aa25c  jarl 0x000aa224,lp
ram:000aa260  mov r10,r11
ram:000aa262  cmp r0,r11
ram:000aa264  be 0x000aa288
ram:000aa266  mov r29,r16
ram:000aa268  addi -0x99,r16,r0
ram:000aa26c  bne 0x000aa272
ram:000aa26e  mov 0x0,r29
ram:000aa270  br 0x000aa28c
ram:000aa272  LAB_ram_000aa272: mov r29,r15
ram:000aa274  andi 0xf,r15,r14
ram:000aa278  cmp 0x9,r14
ram:000aa27a  bne 0x000aa282
ram:000aa27c  add 0x7,r29
ram:000aa27e  zxb r29
ram:000aa280  br 0x000aa28c
ram:000aa282  LAB_ram_000aa282: add 0x1,r29
ram:000aa284  zxb r29
ram:000aa286  br 0x000aa28c
ram:000aa288  LAB_ram_000aa288: movea 0x99,r0,r29
ram:000aa28c  LAB_ram_000aa28c: mov r29,r13
ram:000aa28e  mov r13,r11
ram:000aa290  zxb r11
ram:000aa292  mov r11,r10
ram:000aa294  ld.w 0x4[sp],lp
ram:000aa298  ld.w 0x0[sp],r29
ram:000aa29c  add 0x8,sp
ram:000aa29e  jmp [lp]
*/
