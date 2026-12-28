// FUN_ram_000545cc @ ram:000545cc  (20 bytes)

undefined4 FUN_ram_000545cc(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 < *(int *)(param_1 + 8)) && (-1 < param_2)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000545cc  ld.w 0x8[r6],r17
ram:000545d0  mov 0x0,r10
ram:000545d2  cmp r17,r7
ram:000545d4  bge 0x000545dc
ram:000545d6  cmp r0,r7
ram:000545d8  blt 0x000545dc
ram:000545da  mov 0x1,r10
ram:000545dc  LAB_ram_000545dc: zxb r10
ram:000545de  jmp [lp]
*/
