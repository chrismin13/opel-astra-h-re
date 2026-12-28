// FUN_ram_000ab3aa @ ram:000ab3aa  (86 bytes)

char FUN_ram_000ab3aa(byte param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = FUN_ram_000ab384(param_1);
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
ram:000ab3aa  add -0x8,sp
ram:000ab3ac  st.w lp,0x4[sp]
ram:000ab3b0  st.w r29,0x0[sp]
ram:000ab3b4  mov r6,r29
ram:000ab3b6  zxb r29
ram:000ab3b8  mov r29,r17
ram:000ab3ba  mov r17,r6
ram:000ab3bc  jarl 0x000ab384,lp
ram:000ab3c0  mov r10,r11
ram:000ab3c2  cmp r0,r11
ram:000ab3c4  be 0x000ab3e8
ram:000ab3c6  mov r29,r16
ram:000ab3c8  addi -0x99,r16,r0
ram:000ab3cc  bne 0x000ab3d2
ram:000ab3ce  mov 0x0,r29
ram:000ab3d0  br 0x000ab3ec
ram:000ab3d2  LAB_ram_000ab3d2: mov r29,r15
ram:000ab3d4  andi 0xf,r15,r14
ram:000ab3d8  cmp 0x9,r14
ram:000ab3da  bne 0x000ab3e2
ram:000ab3dc  add 0x7,r29
ram:000ab3de  zxb r29
ram:000ab3e0  br 0x000ab3ec
ram:000ab3e2  LAB_ram_000ab3e2: add 0x1,r29
ram:000ab3e4  zxb r29
ram:000ab3e6  br 0x000ab3ec
ram:000ab3e8  LAB_ram_000ab3e8: movea 0x99,r0,r29
ram:000ab3ec  LAB_ram_000ab3ec: mov r29,r13
ram:000ab3ee  mov r13,r11
ram:000ab3f0  zxb r11
ram:000ab3f2  mov r11,r10
ram:000ab3f4  ld.w 0x4[sp],lp
ram:000ab3f8  ld.w 0x0[sp],r29
ram:000ab3fc  add 0x8,sp
ram:000ab3fe  jmp [lp]
*/
