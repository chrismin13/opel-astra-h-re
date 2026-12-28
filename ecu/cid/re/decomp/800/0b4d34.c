// FUN_ram_000b4d34 @ ram:000b4d34  (24 bytes)

undefined4 FUN_ram_000b4d34(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < *param_2) {
    uVar1 = *(undefined4 *)(param_1 * 4 + param_2[1]);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b4d34  ld.w 0x0[r7],r16
ram:000b4d38  mov 0x0,r10
ram:000b4d3a  cmp r16,r6
ram:000b4d3c  bnc 0x000b4d4a
ram:000b4d3e  ld.w 0x4[r7],r12
ram:000b4d42  shl 0x2,r6
ram:000b4d44  add r12,r6
ram:000b4d46  ld.w 0x0[r6],r10
ram:000b4d4a  LAB_ram_000b4d4a: jmp [lp]
*/
