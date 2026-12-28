// dma_reg_c_get @ ram:00068a9c  (52 bytes)

/* (channel) */

undefined2 dma_reg_c_get(byte param_1)

{
  undefined2 uVar1;
  
  uVar1 = DAT_ram_fffff0c0;
  if ((((param_1 != 0) && (uVar1 = DAT_ram_fffff0c2, param_1 != 1)) &&
      (uVar1 = DAT_ram_fffff0c4, 2 < param_1)) && (uVar1 = DAT_ram_fffff0c6, param_1 != 3)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00068a9c  zxb r6
ram:00068a9e  mov 0x0,r10
ram:00068aa0  mov r6,r11
ram:00068aa2  cmp 0x1,r11
ram:00068aa4  bc 0x00068ab0
ram:00068aa6  be 0x00068ab6
ram:00068aa8  cmp 0x3,r11
ram:00068aaa  bc 0x00068abc
ram:00068aac  be 0x00068ac2
ram:00068aae  br 0x00068ac6
ram:00068ab0  LAB_ram_00068ab0: ld.hu -0xf40[r0],r10
ram:00068ab4  br 0x00068ac6
ram:00068ab6  LAB_ram_00068ab6: ld.hu -0xf3e[r0],r10
ram:00068aba  br 0x00068ac6
ram:00068abc  LAB_ram_00068abc: ld.hu -0xf3c[r0],r10
ram:00068ac0  br 0x00068ac6
ram:00068ac2  LAB_ram_00068ac2: ld.hu -0xf3a[r0],r10
ram:00068ac6  LAB_ram_00068ac6: mov r10,r17
ram:00068ac8  mov r17,r11
ram:00068aca  zxh r11
ram:00068acc  mov r11,r10
ram:00068ace  jmp [lp]
*/
