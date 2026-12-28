// CBcFunction_IsValueFrozen @ ram:0006fb4a  (38 bytes)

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
ram:0006fb4a  mov 0x0,r10
ram:0006fb4c  ld.w 0x30[r6],r17
ram:0006fb50  cmp 0x3,r17
ram:0006fb52  be 0x0006fb64
ram:0006fb54  ld.w 0x30[r6],r16
ram:0006fb58  cmp 0x4,r16
ram:0006fb5a  be 0x0006fb64
ram:0006fb5c  ld.w 0x30[r6],r15
ram:0006fb60  cmp 0x5,r15
ram:0006fb62  bne 0x0006fb66
ram:0006fb64  LAB_ram_0006fb64: mov 0x1,r10
ram:0006fb66  LAB_ram_0006fb66: mov r10,r14
ram:0006fb68  mov r14,r11
ram:0006fb6a  zxb r11
ram:0006fb6c  mov r11,r10
ram:0006fb6e  jmp [lp]
*/
