// CBcFunction_IsValueFrozen @ ram:0006f9a6  (38 bytes)

/* State 3, 4 or 5 */

undefined4 CBcFunction_IsValueFrozen(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((*(int *)(param_1 + 0x30) == 3) || (*(int *)(param_1 + 0x30) == 4)) ||
     (*(int *)(param_1 + 0x30) == 5)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006f9a6  mov 0x0,r10
ram:0006f9a8  ld.w 0x30[r6],r17
ram:0006f9ac  cmp 0x3,r17
ram:0006f9ae  be 0x0006f9c0
ram:0006f9b0  ld.w 0x30[r6],r16
ram:0006f9b4  cmp 0x4,r16
ram:0006f9b6  be 0x0006f9c0
ram:0006f9b8  ld.w 0x30[r6],r15
ram:0006f9bc  cmp 0x5,r15
ram:0006f9be  bne 0x0006f9c2
ram:0006f9c0  LAB_ram_0006f9c0: mov 0x1,r10
ram:0006f9c2  LAB_ram_0006f9c2: mov r10,r14
ram:0006f9c4  mov r14,r11
ram:0006f9c6  zxb r11
ram:0006f9c8  mov r11,r10
ram:0006f9ca  jmp [lp]
*/
