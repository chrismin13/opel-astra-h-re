// FUN_ram_000a85f8 @ ram:000a85f8  (44 bytes)

undefined4 FUN_ram_000a85f8(void)

{
  undefined4 uVar1;
  
  if ((DAT_ram_01045e28 == -0x5511aa56) && ((DAT_ram_01046c7d & 0xfc) == 4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a85f8  mov 0xaaee55aa,r17
ram:000a85fe  movhi 0x104,r0,r16
ram:000a8602  ld.w 0x5e28[r16],r16
ram:000a8606  cmp r17,r16
ram:000a8608  bne 0x000a861e
ram:000a860a  movhi 0x104,r0,r15
ram:000a860e  ld.bu 0x6c7d[r15],r15
ram:000a8612  andi 0xfc,r15,r14
ram:000a8616  cmp 0x4,r14
ram:000a8618  bne 0x000a861e
ram:000a861a  mov 0x1,r11
ram:000a861c  br 0x000a8620
ram:000a861e  LAB_ram_000a861e: mov 0x0,r11
ram:000a8620  LAB_ram_000a8620: mov r11,r10
ram:000a8622  jmp [lp]
*/
