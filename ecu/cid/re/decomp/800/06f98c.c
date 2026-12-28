// CBcFunction_IsResetTimeOver @ ram:0006f98c  (26 bytes)

/* The hold time after a reset is over */

bool CBcFunction_IsResetTimeOver(int param_1)

{
  return *(uint *)(param_1 + 0x50) <= *(uint *)(param_1 + 0x54);
}


/* ---- disassembly ----
ram:0006f98c  mov 0x0,r10
ram:0006f98e  ld.w 0x54[r6],r17
ram:0006f992  ld.w 0x50[r6],r16
ram:0006f996  cmp r17,r16
ram:0006f998  bh 0x0006f99c
ram:0006f99a  mov 0x1,r10
ram:0006f99c  LAB_ram_0006f99c: mov r10,r15
ram:0006f99e  mov r15,r11
ram:0006f9a0  zxb r11
ram:0006f9a2  mov r11,r10
ram:0006f9a4  jmp [lp]
*/
