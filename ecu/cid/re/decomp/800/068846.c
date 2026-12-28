// DMA_GetControl @ ram:00068846  (52 bytes)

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
ram:00068846  zxb r6
ram:00068848  mov 0x0,r10
ram:0006884a  mov r6,r11
ram:0006884c  cmp 0x1,r11
ram:0006884e  bc 0x0006885a
ram:00068850  be 0x00068860
ram:00068852  cmp 0x3,r11
ram:00068854  bc 0x00068866
ram:00068856  be 0x0006886c
ram:00068858  br 0x00068870
ram:0006885a  LAB_ram_0006885a: ld.bu -0xf20[r0],r10
ram:0006885e  br 0x00068870
ram:00068860  LAB_ram_00068860: ld.bu -0xf1e[r0],r10
ram:00068864  br 0x00068870
ram:00068866  LAB_ram_00068866: ld.bu -0xf1c[r0],r10
ram:0006886a  br 0x00068870
ram:0006886c  LAB_ram_0006886c: ld.bu -0xf1a[r0],r10
ram:00068870  LAB_ram_00068870: mov r10,r17
ram:00068872  mov r17,r11
ram:00068874  zxb r11
ram:00068876  mov r11,r10
ram:00068878  jmp [lp]
*/
