// FUN_ram_000a7780 @ ram:000a7780  (44 bytes)

undefined4 FUN_ram_000a7780(void)

{
  undefined4 uVar1;
  
  if ((DAT_ram_010454fc == -0x5511aa56) && ((DAT_ram_01046355 & 0xfc) == 4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a7780  mov 0xaaee55aa,r17
ram:000a7786  movhi 0x104,r0,r16
ram:000a778a  ld.w 0x54fc[r16],r16
ram:000a778e  cmp r17,r16
ram:000a7790  bne 0x000a77a6
ram:000a7792  movhi 0x104,r0,r15
ram:000a7796  ld.bu 0x6355[r15],r15
ram:000a779a  andi 0xfc,r15,r14
ram:000a779e  cmp 0x4,r14
ram:000a77a0  bne 0x000a77a6
ram:000a77a2  mov 0x1,r11
ram:000a77a4  br 0x000a77a8
ram:000a77a6  LAB_ram_000a77a6: mov 0x0,r11
ram:000a77a8  LAB_ram_000a77a8: mov r11,r10
ram:000a77aa  jmp [lp]
*/
