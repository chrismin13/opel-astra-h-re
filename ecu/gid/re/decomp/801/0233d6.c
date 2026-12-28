// FUN_ram_000233d6 @ ram:000233d6  (36 bytes)

undefined4 FUN_ram_000233d6(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 7) {
    uVar1 = (&DAT_ram_0100351c)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000233d6  mov 0x0,r10
ram:000233d8  cmp 0x7,r6
ram:000233da  blt 0x000233e0
ram:000233dc  mov 0x0,r10
ram:000233de  br 0x000233f4
ram:000233e0  LAB_ram_000233e0: mov r6,r16
ram:000233e2  shl 0x2,r16
ram:000233e4  mov r16,r17
ram:000233e6  mov 0x100351c,r14
ram:000233ec  mov r17,r15
ram:000233ee  add r14,r15
ram:000233f0  ld.w 0x0[r15],r10
ram:000233f4  LAB_ram_000233f4: mov r10,r11
ram:000233f6  mov r11,r10
ram:000233f8  jmp [lp]
*/
