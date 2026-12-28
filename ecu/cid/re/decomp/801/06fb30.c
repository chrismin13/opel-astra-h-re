// CBcFunction_IsResetTimeOver @ ram:0006fb30  (26 bytes)

/* The hold time after a reset is over */

bool CBcFunction_IsResetTimeOver(int param_1)

{
  return *(uint *)(param_1 + 0x50) <= *(uint *)(param_1 + 0x54);
}


/* ---- disassembly ----
ram:0006fb30  mov 0x0,r10
ram:0006fb32  ld.w 0x54[r6],r17
ram:0006fb36  ld.w 0x50[r6],r16
ram:0006fb3a  cmp r17,r16
ram:0006fb3c  bh 0x0006fb40
ram:0006fb3e  mov 0x1,r10
ram:0006fb40  LAB_ram_0006fb40: mov r10,r15
ram:0006fb42  mov r15,r11
ram:0006fb44  zxb r11
ram:0006fb46  mov r11,r10
ram:0006fb48  jmp [lp]
*/
