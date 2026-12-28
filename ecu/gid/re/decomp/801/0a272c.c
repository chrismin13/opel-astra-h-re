// FUN_ram_000a272c @ ram:000a272c  (38 bytes)

undefined4 FUN_ram_000a272c(char param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 'A') || (param_1 == 'H')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a272c  zxb r6
ram:000a272e  mov 0x0,r10
ram:000a2730  mov r6,r10
ram:000a2732  movea 0x41,r0,r18
ram:000a2736  cmp r18,r10
ram:000a2738  be 0x000a2742
ram:000a273a  movea 0x48,r0,r18
ram:000a273e  cmp r18,r10
ram:000a2740  bne 0x000a2746
ram:000a2742  LAB_ram_000a2742: mov 0x1,r10
ram:000a2744  br 0x000a2748
ram:000a2746  LAB_ram_000a2746: mov 0x0,r10
ram:000a2748  LAB_ram_000a2748: mov r10,r17
ram:000a274a  mov r17,r11
ram:000a274c  zxb r11
ram:000a274e  mov r11,r10
ram:000a2750  jmp [lp]
*/
