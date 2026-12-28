// CBcFunction_IsInError @ ram:0006f132  (34 bytes)

/* State is 4 or 5 (input signal lost for more than 7.5 s) */

undefined4 CBcFunction_IsInError(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(int *)(param_1 + 0x30) != 4) && (*(int *)(param_1 + 0x30) != 5)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006f132  mov 0x1,r10
ram:0006f134  ld.w 0x30[r6],r17
ram:0006f138  cmp 0x4,r17
ram:0006f13a  be 0x0006f146
ram:0006f13c  ld.w 0x30[r6],r16
ram:0006f140  cmp 0x5,r16
ram:0006f142  be 0x0006f146
ram:0006f144  mov 0x0,r10
ram:0006f146  LAB_ram_0006f146: mov r10,r15
ram:0006f148  zxb r15
ram:0006f14a  mov r15,r14
ram:0006f14c  mov r14,r11
ram:0006f14e  zxb r11
ram:0006f150  mov r11,r10
ram:0006f152  jmp [lp]
*/
