// FUN_ram_00041996 @ ram:00041996  (138 bytes)

undefined4 FUN_ram_00041996(char param_1)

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
    else if ((iVar2 == 0) || (0x1e < uVar1 - DAT_ram_01000284)) {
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
    DAT_ram_01000284 = uVar1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00041996  add -0x8,sp
ram:00041998  st.w lp,0x4[sp]
ram:0004199c  st.w r29,0x0[sp]
ram:000419a0  zxb r6
ram:000419a2  movhi 0x104,r0,r17
ram:000419a6  ld.w 0x4de0[r17],r17
ram:000419aa  mov r17,r29
ram:000419ac  movea 0x3e8,r0,r16
ram:000419b0  divu r16,r29,r0
ram:000419b4  mov r6,r15
ram:000419b6  cmp r0,r15
ram:000419b8  be 0x000419d8
ram:000419ba  jarl 0x0008a114,lp
ram:000419be  jarl 0x0006aadc,lp
ram:000419c2  jarl 0x0002d8a0,lp
ram:000419c6  jarl 0x0006a8f8,lp
ram:000419ca  movea 0x78,r0,r11
ram:000419ce  movhi 0x100,r0,r1
ram:000419d2  st.w r29,0x284[r1]
ram:000419d6  br 0x00041a0c
ram:000419d8  LAB_ram_000419d8: mov 0x0,r6
ram:000419da  movea 0x3a2,r0,r7
ram:000419de  jarl 0x0006a91c,lp
ram:000419e2  mov r10,r11
ram:000419e4  cmp 0x1,r11
ram:000419e6  bne 0x000419ec
ram:000419e8  mov 0x0,r11
ram:000419ea  br 0x00041a0c
ram:000419ec  LAB_ram_000419ec: cmp r0,r11
ram:000419ee  be 0x00041a02
ram:000419f0  mov r29,r14
ram:000419f2  movhi 0x100,r0,r18
ram:000419f6  ld.w 0x284[r18],r18
ram:000419fa  sub r18,r14
ram:000419fc  addi -0x1f,r14,r0
ram:00041a00  bnc 0x00041a08
ram:00041a02  LAB_ram_00041a02: movea 0x22,r0,r11
ram:00041a06  br 0x00041a0c
ram:00041a08  LAB_ram_00041a08: movea 0x78,r0,r11
ram:00041a0c  LAB_ram_00041a0c: mov r11,r13
ram:00041a0e  mov r13,r11
ram:00041a10  zxb r11
ram:00041a12  mov r11,r10
ram:00041a14  ld.w 0x4[sp],lp
ram:00041a18  ld.w 0x0[sp],r29
ram:00041a1c  add 0x8,sp
ram:00041a1e  jmp [lp]
*/
