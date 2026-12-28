// FUN_ram_000a0a4a @ ram:000a0a4a  (138 bytes)

void FUN_ram_000a0a4a(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  undefined1 uStack_5;
  
  FUN_ram_000273e0(&bStack_6,&uStack_5);
  DAT_ram_0104583b = uStack_5;
  FUN_ram_000120a4(0xd);
  bVar1 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01045839 & 1;
  bVar2 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01045839 = DAT_ram_01045839 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(0xd);
  }
  return;
}


/* ---- disassembly ----
ram:000a0a4a  add -0x8,sp
ram:000a0a4c  st.w lp,0x4[sp]
ram:000a0a50  movea 0x2,sp,r6
ram:000a0a54  movea 0x3,sp,r7
ram:000a0a58  jarl 0x000273e0,lp
ram:000a0a5c  ld.bu 0x3[sp],r17
ram:000a0a60  movhi 0x104,r0,r1
ram:000a0a64  st.b r17,0x583b[r1]
ram:000a0a68  mov 0xd,r6
ram:000a0a6a  jarl 0x000120a4,lp
ram:000a0a6e  mov 0x0,r10
ram:000a0a70  mov 0x0,r11
ram:000a0a72  tst1 0x2,0x2[sp]
ram:000a0a76  bne 0x000a0a80
ram:000a0a78  tst1 0x1,0x2[sp]
ram:000a0a7c  bne 0x000a0a80
ram:000a0a7e  mov 0x1,r11
ram:000a0a80  LAB_ram_000a0a80: movhi 0x104,r0,r16
ram:000a0a84  ld.b 0x5839[r16],r16
ram:000a0a88  andi 0x1,r16,r16
ram:000a0a8c  cmp r11,r16
ram:000a0a8e  be 0x000a0a92
ram:000a0a90  mov 0x1,r10
ram:000a0a92  LAB_ram_000a0a92: mov 0x0,r11
ram:000a0a94  tst1 0x2,0x2[sp]
ram:000a0a98  bne 0x000a0aa2
ram:000a0a9a  tst1 0x1,0x2[sp]
ram:000a0a9e  bne 0x000a0aa2
ram:000a0aa0  mov 0x1,r11
ram:000a0aa2  LAB_ram_000a0aa2: mov r11,r15
ram:000a0aa4  movhi 0x104,r0,r14
ram:000a0aa8  ld.b 0x5839[r14],r14
ram:000a0aac  movea 0xfe,r0,r18
ram:000a0ab0  and r18,r14
ram:000a0ab2  andi 0x1,r15,r13
ram:000a0ab6  or r13,r14
ram:000a0ab8  movhi 0x104,r0,r1
ram:000a0abc  st.b r14,0x5839[r1]
ram:000a0ac0  mov r10,r12
ram:000a0ac2  cmp r0,r12
ram:000a0ac4  be 0x000a0acc
ram:000a0ac6  mov 0xd,r6
ram:000a0ac8  jarl 0x000120a4,lp
ram:000a0acc  LAB_ram_000a0acc: ld.w 0x4[sp],lp
ram:000a0ad0  add 0x8,sp
ram:000a0ad2  jmp [lp]
*/
