// FUN_ram_000ac268 @ ram:000ac268  (86 bytes)

char FUN_ram_000ac268(byte param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_ram_000ac242(param_1);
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
ram:000ac268  add -0x8,sp
ram:000ac26a  st.w lp,0x4[sp]
ram:000ac26e  st.w r29,0x0[sp]
ram:000ac272  mov r6,r29
ram:000ac274  zxb r29
ram:000ac276  mov r29,r17
ram:000ac278  mov r17,r6
ram:000ac27a  jarl 0x000ac242,lp
ram:000ac27e  mov r10,r11
ram:000ac280  cmp r0,r11
ram:000ac282  be 0x000ac2a6
ram:000ac284  mov r29,r16
ram:000ac286  addi -0x99,r16,r0
ram:000ac28a  bne 0x000ac290
ram:000ac28c  mov 0x0,r29
ram:000ac28e  br 0x000ac2aa
ram:000ac290  LAB_ram_000ac290: mov r29,r15
ram:000ac292  andi 0xf,r15,r14
ram:000ac296  cmp 0x9,r14
ram:000ac298  bne 0x000ac2a0
ram:000ac29a  add 0x7,r29
ram:000ac29c  zxb r29
ram:000ac29e  br 0x000ac2aa
ram:000ac2a0  LAB_ram_000ac2a0: add 0x1,r29
ram:000ac2a2  zxb r29
ram:000ac2a4  br 0x000ac2aa
ram:000ac2a6  LAB_ram_000ac2a6: movea 0x99,r0,r29
ram:000ac2aa  LAB_ram_000ac2aa: mov r29,r13
ram:000ac2ac  mov r13,r11
ram:000ac2ae  zxb r11
ram:000ac2b0  mov r11,r10
ram:000ac2b2  ld.w 0x4[sp],lp
ram:000ac2b6  ld.w 0x0[sp],r29
ram:000ac2ba  add 0x8,sp
ram:000ac2bc  jmp [lp]
*/
