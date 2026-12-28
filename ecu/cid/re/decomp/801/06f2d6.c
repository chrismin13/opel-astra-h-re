// CBcFunction_IsInError @ ram:0006f2d6  (34 bytes)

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
ram:0006f2d6  mov 0x1,r10
ram:0006f2d8  ld.w 0x30[r6],r17
ram:0006f2dc  cmp 0x4,r17
ram:0006f2de  be 0x0006f2ea
ram:0006f2e0  ld.w 0x30[r6],r16
ram:0006f2e4  cmp 0x5,r16
ram:0006f2e6  be 0x0006f2ea
ram:0006f2e8  mov 0x0,r10
ram:0006f2ea  LAB_ram_0006f2ea: mov r10,r15
ram:0006f2ec  zxb r15
ram:0006f2ee  mov r15,r14
ram:0006f2f0  mov r14,r11
ram:0006f2f2  zxb r11
ram:0006f2f4  mov r11,r10
ram:0006f2f6  jmp [lp]
*/
