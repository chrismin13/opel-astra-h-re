// FUN_ram_0009ff2c @ ram:0009ff2c  (144 bytes)

void FUN_ram_0009ff2c(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  undefined1 uStack_5;
  
  FUN_ram_00028754(&bStack_6,&uStack_5);
  DAT_ram_01044eee = uStack_5;
  bVar1 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01044eed & 1;
  bVar2 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01044eed = DAT_ram_01044eed & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(9);
  }
  return;
}


/* ---- disassembly ----
ram:0009ff2c  add -0x8,sp
ram:0009ff2e  st.w lp,0x4[sp]
ram:0009ff32  movea 0x2,sp,r6
ram:0009ff36  movea 0x3,sp,r7
ram:0009ff3a  jarl 0x00028754,lp
ram:0009ff3e  ld.bu 0x3[sp],r17
ram:0009ff42  movhi 0x104,r0,r1
ram:0009ff46  st.b r17,0x4eee[r1]
ram:0009ff4a  mov 0x0,r10
ram:0009ff4c  mov 0x0,r11
ram:0009ff4e  tst1 0x2,0x2[sp]
ram:0009ff52  bne 0x0009ff62
ram:0009ff54  tst1 0x1,0x2[sp]
ram:0009ff58  bne 0x0009ff62
ram:0009ff5a  tst1 0x4,0x2[sp]
ram:0009ff5e  bne 0x0009ff62
ram:0009ff60  mov 0x1,r11
ram:0009ff62  LAB_ram_0009ff62: movhi 0x104,r0,r16
ram:0009ff66  ld.b 0x4eed[r16],r16
ram:0009ff6a  andi 0x1,r16,r16
ram:0009ff6e  cmp r11,r16
ram:0009ff70  be 0x0009ff74
ram:0009ff72  mov 0x1,r10
ram:0009ff74  LAB_ram_0009ff74: mov 0x0,r11
ram:0009ff76  tst1 0x2,0x2[sp]
ram:0009ff7a  bne 0x0009ff8a
ram:0009ff7c  tst1 0x1,0x2[sp]
ram:0009ff80  bne 0x0009ff8a
ram:0009ff82  tst1 0x4,0x2[sp]
ram:0009ff86  bne 0x0009ff8a
ram:0009ff88  mov 0x1,r11
ram:0009ff8a  LAB_ram_0009ff8a: mov r11,r15
ram:0009ff8c  movhi 0x104,r0,r14
ram:0009ff90  ld.b 0x4eed[r14],r14
ram:0009ff94  movea 0xfe,r0,r18
ram:0009ff98  and r18,r14
ram:0009ff9a  andi 0x1,r15,r13
ram:0009ff9e  or r13,r14
ram:0009ffa0  movhi 0x104,r0,r1
ram:0009ffa4  st.b r14,0x4eed[r1]
ram:0009ffa8  mov r10,r12
ram:0009ffaa  cmp r0,r12
ram:0009ffac  be 0x0009ffb4
ram:0009ffae  mov 0x9,r6
ram:0009ffb0  jarl 0x000120a4,lp
ram:0009ffb4  LAB_ram_0009ffb4: ld.w 0x4[sp],lp
ram:0009ffb8  add 0x8,sp
ram:0009ffba  jmp [lp]
*/
