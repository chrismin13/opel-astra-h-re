// Txt_TotalHeight @ ram:000498c2  (42 bytes)

short Txt_TotalHeight(void)

{
  uint uVar1;
  short sVar2;
  
  sVar2 = 0;
  for (uVar1 = 0; uVar1 < DAT_ram_01089705; uVar1 = uVar1 + 1 & 0xff) {
    sVar2 = sVar2 + (ushort)(byte)(&DAT_ram_01089708)[uVar1];
  }
  return sVar2;
}


/* ---- disassembly ----
ram:000498c2  mov 0x0,r11
ram:000498c4  mov 0x0,r10
ram:000498c6  br 0x000498da
ram:000498c8  LAB_ram_000498c8: mov r10,r17
ram:000498ca  movhi 0x109,r17,r17
ram:000498ce  ld.bu -0x68f8[r17],r15
ram:000498d2  add 0x1,r10
ram:000498d4  zxb r10
ram:000498d6  add r15,r11
ram:000498d8  zxh r11
ram:000498da  LAB_ram_000498da: movhi 0x109,r0,r12
ram:000498de  ld.bu -0x68fb[r12],r12
ram:000498e2  cmp r12,r10
ram:000498e4  bc 0x000498c8
ram:000498e6  mov r11,r10
ram:000498e8  zxh r10
ram:000498ea  jmp [lp]
*/
