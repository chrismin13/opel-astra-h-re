// FUN_ram_0003f246 @ ram:0003f246  (138 bytes)

undefined4 FUN_ram_0003f246(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_ram_01044de0 / 1000;
  if (param_1 == '\0') {
    iVar2 = FUN_ram_0006a91c(0,0x3a2);
    if (iVar2 == 1) {
      uVar3 = 0;
    }
    else if ((iVar2 == 0) || (0x1e < uVar1 - DAT_ram_01000260)) {
      uVar3 = 0x22;
    }
    else {
      uVar3 = 0x78;
    }
  }
  else {
    FUN_ram_0008a114();
    FUN_ram_0006aadc();
    FUN_ram_0002d8a0();
    eeprom_shutdown();
    uVar3 = 0x78;
    DAT_ram_01000260 = uVar1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003f246  add -0x8,sp
ram:0003f248  st.w lp,0x4[sp]
ram:0003f24c  st.w r29,0x0[sp]
ram:0003f250  zxb r6
ram:0003f252  movhi 0x104,r0,r17
ram:0003f256  ld.w 0x4de0[r17],r17
ram:0003f25a  mov r17,r29
ram:0003f25c  movea 0x3e8,r0,r16
ram:0003f260  divu r16,r29,r0
ram:0003f264  mov r6,r15
ram:0003f266  cmp r0,r15
ram:0003f268  be 0x0003f288
ram:0003f26a  jarl 0x0008a114,lp
ram:0003f26e  jarl 0x0006aadc,lp
ram:0003f272  jarl 0x0002d8a0,lp
ram:0003f276  jarl 0x0006a8f8,lp
ram:0003f27a  movea 0x78,r0,r11
ram:0003f27e  movhi 0x100,r0,r1
ram:0003f282  st.w r29,0x260[r1]
ram:0003f286  br 0x0003f2bc
ram:0003f288  LAB_ram_0003f288: mov 0x0,r6
ram:0003f28a  movea 0x3a2,r0,r7
ram:0003f28e  jarl 0x0006a91c,lp
ram:0003f292  mov r10,r11
ram:0003f294  cmp 0x1,r11
ram:0003f296  bne 0x0003f29c
ram:0003f298  mov 0x0,r11
ram:0003f29a  br 0x0003f2bc
ram:0003f29c  LAB_ram_0003f29c: cmp r0,r11
ram:0003f29e  be 0x0003f2b2
ram:0003f2a0  mov r29,r14
ram:0003f2a2  movhi 0x100,r0,r18
ram:0003f2a6  ld.w 0x260[r18],r18
ram:0003f2aa  sub r18,r14
ram:0003f2ac  addi -0x1f,r14,r0
ram:0003f2b0  bnc 0x0003f2b8
ram:0003f2b2  LAB_ram_0003f2b2: movea 0x22,r0,r11
ram:0003f2b6  br 0x0003f2bc
ram:0003f2b8  LAB_ram_0003f2b8: movea 0x78,r0,r11
ram:0003f2bc  LAB_ram_0003f2bc: mov r11,r13
ram:0003f2be  mov r13,r11
ram:0003f2c0  zxb r11
ram:0003f2c2  mov r11,r10
ram:0003f2c4  ld.w 0x4[sp],lp
ram:0003f2c8  ld.w 0x0[sp],r29
ram:0003f2cc  add 0x8,sp
ram:0003f2ce  jmp [lp]
*/
