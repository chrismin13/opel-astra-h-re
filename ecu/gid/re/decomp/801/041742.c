// FUN_ram_00041742 @ ram:00041742  (138 bytes)

undefined4 FUN_ram_00041742(char param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = DAT_ram_01045708 / 1000;
  if (param_1 == '\0') {
    iVar2 = FUN_ram_0006a99c(0,0x3a2);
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
    FUN_ram_0008aada();
    FUN_ram_0006ab5c();
    FUN_ram_0002d5fe();
    eeprom_shutdown();
    uVar3 = 0x78;
    DAT_ram_01000284 = uVar1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00041742  add -0x8,sp
ram:00041744  st.w lp,0x4[sp]
ram:00041748  st.w r29,0x0[sp]
ram:0004174c  zxb r6
ram:0004174e  movhi 0x104,r0,r17
ram:00041752  ld.w 0x5708[r17],r17
ram:00041756  mov r17,r29
ram:00041758  movea 0x3e8,r0,r16
ram:0004175c  divu r16,r29,r0
ram:00041760  mov r6,r15
ram:00041762  cmp r0,r15
ram:00041764  be 0x00041784
ram:00041766  jarl 0x0008aada,lp
ram:0004176a  jarl 0x0006ab5c,lp
ram:0004176e  jarl 0x0002d5fe,lp
ram:00041772  jarl 0x0006a918,lp
ram:00041776  movea 0x78,r0,r11
ram:0004177a  movhi 0x100,r0,r1
ram:0004177e  st.w r29,0x284[r1]
ram:00041782  br 0x000417b8
ram:00041784  LAB_ram_00041784: mov 0x0,r6
ram:00041786  movea 0x3a2,r0,r7
ram:0004178a  jarl 0x0006a99c,lp
ram:0004178e  mov r10,r11
ram:00041790  cmp 0x1,r11
ram:00041792  bne 0x00041798
ram:00041794  mov 0x0,r11
ram:00041796  br 0x000417b8
ram:00041798  LAB_ram_00041798: cmp r0,r11
ram:0004179a  be 0x000417ae
ram:0004179c  mov r29,r14
ram:0004179e  movhi 0x100,r0,r18
ram:000417a2  ld.w 0x284[r18],r18
ram:000417a6  sub r18,r14
ram:000417a8  addi -0x1f,r14,r0
ram:000417ac  bnc 0x000417b4
ram:000417ae  LAB_ram_000417ae: movea 0x22,r0,r11
ram:000417b2  br 0x000417b8
ram:000417b4  LAB_ram_000417b4: movea 0x78,r0,r11
ram:000417b8  LAB_ram_000417b8: mov r11,r13
ram:000417ba  mov r13,r11
ram:000417bc  zxb r11
ram:000417be  mov r11,r10
ram:000417c0  ld.w 0x4[sp],lp
ram:000417c4  ld.w 0x0[sp],r29
ram:000417c8  add 0x8,sp
ram:000417ca  jmp [lp]
*/
