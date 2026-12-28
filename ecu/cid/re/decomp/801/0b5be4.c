// FUN_ram_000b5be4 @ ram:000b5be4  (24 bytes)

undefined4 FUN_ram_000b5be4(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < *param_2) {
    uVar1 = *(undefined4 *)(param_1 * 4 + param_2[1]);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b5be4  ld.w 0x0[r7],r16
ram:000b5be8  mov 0x0,r10
ram:000b5bea  cmp r16,r6
ram:000b5bec  bnc 0x000b5bfa
ram:000b5bee  ld.w 0x4[r7],r12
ram:000b5bf2  shl 0x2,r6
ram:000b5bf4  add r12,r6
ram:000b5bf6  ld.w 0x0[r6],r10
ram:000b5bfa  LAB_ram_000b5bfa: jmp [lp]
*/
