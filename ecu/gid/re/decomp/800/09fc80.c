// FUN_ram_0009fc80 @ ram:0009fc80  (138 bytes)

void FUN_ram_0009fc80(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  undefined1 uStack_5;
  
  FUN_ram_000273a8(&bStack_6,&uStack_5);
  DAT_ram_01044f13 = uStack_5;
  FUN_ram_000120a4(0xd);
  bVar1 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01044f11 & 1;
  bVar2 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01044f11 = DAT_ram_01044f11 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(0xd);
  }
  return;
}


/* ---- disassembly ----
ram:0009fc80  add -0x8,sp
ram:0009fc82  st.w lp,0x4[sp]
ram:0009fc86  movea 0x2,sp,r6
ram:0009fc8a  movea 0x3,sp,r7
ram:0009fc8e  jarl 0x000273a8,lp
ram:0009fc92  ld.bu 0x3[sp],r17
ram:0009fc96  movhi 0x104,r0,r1
ram:0009fc9a  st.b r17,0x4f13[r1]
ram:0009fc9e  mov 0xd,r6
ram:0009fca0  jarl 0x000120a4,lp
ram:0009fca4  mov 0x0,r10
ram:0009fca6  mov 0x0,r11
ram:0009fca8  tst1 0x2,0x2[sp]
ram:0009fcac  bne 0x0009fcb6
ram:0009fcae  tst1 0x1,0x2[sp]
ram:0009fcb2  bne 0x0009fcb6
ram:0009fcb4  mov 0x1,r11
ram:0009fcb6  LAB_ram_0009fcb6: movhi 0x104,r0,r16
ram:0009fcba  ld.b 0x4f11[r16],r16
ram:0009fcbe  andi 0x1,r16,r16
ram:0009fcc2  cmp r11,r16
ram:0009fcc4  be 0x0009fcc8
ram:0009fcc6  mov 0x1,r10
ram:0009fcc8  LAB_ram_0009fcc8: mov 0x0,r11
ram:0009fcca  tst1 0x2,0x2[sp]
ram:0009fcce  bne 0x0009fcd8
ram:0009fcd0  tst1 0x1,0x2[sp]
ram:0009fcd4  bne 0x0009fcd8
ram:0009fcd6  mov 0x1,r11
ram:0009fcd8  LAB_ram_0009fcd8: mov r11,r15
ram:0009fcda  movhi 0x104,r0,r14
ram:0009fcde  ld.b 0x4f11[r14],r14
ram:0009fce2  movea 0xfe,r0,r18
ram:0009fce6  and r18,r14
ram:0009fce8  andi 0x1,r15,r13
ram:0009fcec  or r13,r14
ram:0009fcee  movhi 0x104,r0,r1
ram:0009fcf2  st.b r14,0x4f11[r1]
ram:0009fcf6  mov r10,r12
ram:0009fcf8  cmp r0,r12
ram:0009fcfa  be 0x0009fd02
ram:0009fcfc  mov 0xd,r6
ram:0009fcfe  jarl 0x000120a4,lp
ram:0009fd02  LAB_ram_0009fd02: ld.w 0x4[sp],lp
ram:0009fd06  add 0x8,sp
ram:0009fd08  jmp [lp]
*/
