// DMA_GetControl @ ram:00068968  (52 bytes)

undefined1 DMA_GetControl(byte param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_fffff0e0;
  if ((((param_1 != 0) && (uVar1 = DAT_ram_fffff0e2, param_1 != 1)) &&
      (uVar1 = DAT_ram_fffff0e4, 2 < param_1)) && (uVar1 = DAT_ram_fffff0e6, param_1 != 3)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00068968  zxb r6
ram:0006896a  mov 0x0,r10
ram:0006896c  mov r6,r11
ram:0006896e  cmp 0x1,r11
ram:00068970  bc 0x0006897c
ram:00068972  be 0x00068982
ram:00068974  cmp 0x3,r11
ram:00068976  bc 0x00068988
ram:00068978  be 0x0006898e
ram:0006897a  br 0x00068992
ram:0006897c  LAB_ram_0006897c: ld.bu -0xf20[r0],r10
ram:00068980  br 0x00068992
ram:00068982  LAB_ram_00068982: ld.bu -0xf1e[r0],r10
ram:00068986  br 0x00068992
ram:00068988  LAB_ram_00068988: ld.bu -0xf1c[r0],r10
ram:0006898c  br 0x00068992
ram:0006898e  LAB_ram_0006898e: ld.bu -0xf1a[r0],r10
ram:00068992  LAB_ram_00068992: mov r10,r17
ram:00068994  mov r17,r11
ram:00068996  zxb r11
ram:00068998  mov r11,r10
ram:0006899a  jmp [lp]
*/
