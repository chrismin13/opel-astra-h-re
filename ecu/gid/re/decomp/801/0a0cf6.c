// FUN_ram_000a0cf6 @ ram:000a0cf6  (144 bytes)

void FUN_ram_000a0cf6(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  undefined1 uStack_5;
  
  FUN_ram_0002878c(&bStack_6,&uStack_5);
  DAT_ram_01045816 = uStack_5;
  bVar1 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01045815 & 1;
  bVar2 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01045815 = DAT_ram_01045815 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(9);
  }
  return;
}


/* ---- disassembly ----
ram:000a0cf6  add -0x8,sp
ram:000a0cf8  st.w lp,0x4[sp]
ram:000a0cfc  movea 0x2,sp,r6
ram:000a0d00  movea 0x3,sp,r7
ram:000a0d04  jarl 0x0002878c,lp
ram:000a0d08  ld.bu 0x3[sp],r17
ram:000a0d0c  movhi 0x104,r0,r1
ram:000a0d10  st.b r17,0x5816[r1]
ram:000a0d14  mov 0x0,r10
ram:000a0d16  mov 0x0,r11
ram:000a0d18  tst1 0x2,0x2[sp]
ram:000a0d1c  bne 0x000a0d2c
ram:000a0d1e  tst1 0x1,0x2[sp]
ram:000a0d22  bne 0x000a0d2c
ram:000a0d24  tst1 0x4,0x2[sp]
ram:000a0d28  bne 0x000a0d2c
ram:000a0d2a  mov 0x1,r11
ram:000a0d2c  LAB_ram_000a0d2c: movhi 0x104,r0,r16
ram:000a0d30  ld.b 0x5815[r16],r16
ram:000a0d34  andi 0x1,r16,r16
ram:000a0d38  cmp r11,r16
ram:000a0d3a  be 0x000a0d3e
ram:000a0d3c  mov 0x1,r10
ram:000a0d3e  LAB_ram_000a0d3e: mov 0x0,r11
ram:000a0d40  tst1 0x2,0x2[sp]
ram:000a0d44  bne 0x000a0d54
ram:000a0d46  tst1 0x1,0x2[sp]
ram:000a0d4a  bne 0x000a0d54
ram:000a0d4c  tst1 0x4,0x2[sp]
ram:000a0d50  bne 0x000a0d54
ram:000a0d52  mov 0x1,r11
ram:000a0d54  LAB_ram_000a0d54: mov r11,r15
ram:000a0d56  movhi 0x104,r0,r14
ram:000a0d5a  ld.b 0x5815[r14],r14
ram:000a0d5e  movea 0xfe,r0,r18
ram:000a0d62  and r18,r14
ram:000a0d64  andi 0x1,r15,r13
ram:000a0d68  or r13,r14
ram:000a0d6a  movhi 0x104,r0,r1
ram:000a0d6e  st.b r14,0x5815[r1]
ram:000a0d72  mov r10,r12
ram:000a0d74  cmp r0,r12
ram:000a0d76  be 0x000a0d7e
ram:000a0d78  mov 0x9,r6
ram:000a0d7a  jarl 0x000120a4,lp
ram:000a0d7e  LAB_ram_000a0d7e: ld.w 0x4[sp],lp
ram:000a0d82  add 0x8,sp
ram:000a0d84  jmp [lp]
*/
