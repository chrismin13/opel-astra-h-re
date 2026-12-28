// FUN_ram_000233c4 @ ram:000233c4  (36 bytes)

undefined4 FUN_ram_000233c4(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 7) {
    uVar1 = (&DAT_ram_01003518)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000233c4  mov 0x0,r10
ram:000233c6  cmp 0x7,r6
ram:000233c8  blt 0x000233ce
ram:000233ca  mov 0x0,r10
ram:000233cc  br 0x000233e2
ram:000233ce  LAB_ram_000233ce: mov r6,r16
ram:000233d0  shl 0x2,r16
ram:000233d2  mov r16,r17
ram:000233d4  mov 0x1003518,r14
ram:000233da  mov r17,r15
ram:000233dc  add r14,r15
ram:000233de  ld.w 0x0[r15],r10
ram:000233e2  LAB_ram_000233e2: mov r10,r11
ram:000233e4  mov r11,r10
ram:000233e6  jmp [lp]
*/
