// dma_reg_c_get @ ram:0006897a  (52 bytes)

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
ram:0006897a  zxb r6
ram:0006897c  mov 0x0,r10
ram:0006897e  mov r6,r11
ram:00068980  cmp 0x1,r11
ram:00068982  bc 0x0006898e
ram:00068984  be 0x00068994
ram:00068986  cmp 0x3,r11
ram:00068988  bc 0x0006899a
ram:0006898a  be 0x000689a0
ram:0006898c  br 0x000689a4
ram:0006898e  LAB_ram_0006898e: ld.hu -0xf40[r0],r10
ram:00068992  br 0x000689a4
ram:00068994  LAB_ram_00068994: ld.hu -0xf3e[r0],r10
ram:00068998  br 0x000689a4
ram:0006899a  LAB_ram_0006899a: ld.hu -0xf3c[r0],r10
ram:0006899e  br 0x000689a4
ram:000689a0  LAB_ram_000689a0: ld.hu -0xf3a[r0],r10
ram:000689a4  LAB_ram_000689a4: mov r10,r17
ram:000689a6  mov r17,r11
ram:000689a8  zxh r11
ram:000689aa  mov r11,r10
ram:000689ac  jmp [lp]
*/
