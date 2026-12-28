// CBcTimer_Reset @ ram:0007d950  (52 bytes)

/* Sets all three times to 0 and stops */

void CBcTimer_Reset(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 3);
  *(undefined4 *)(param_1 + 0x10) = 0;
  CBcTimer_RefreshScreen(param_1);
  return;
}


/* ---- disassembly ----
ram:0007d950  add -0x4,sp
ram:0007d952  st.w lp,0x0[sp]
ram:0007d956  mov r6,r11
ram:0007d958  mov 0x0,r10
ram:0007d95a  LAB_ram_0007d95a: mov r10,r16
ram:0007d95c  shl 0x2,r16
ram:0007d95e  mov r16,r17
ram:0007d960  mov r17,r15
ram:0007d962  add r11,r15
ram:0007d964  st.w r0,0x0[r15]
ram:0007d968  add 0x1,r10
ram:0007d96a  zxb r10
ram:0007d96c  mov r10,r14
ram:0007d96e  cmp 0x3,r14
ram:0007d970  bc 0x0007d95a
ram:0007d972  st.w r0,0x10[r11]
ram:0007d976  mov r11,r6
ram:0007d978  jarl 0x0007db24,lp
ram:0007d97c  ld.w 0x0[sp],lp
ram:0007d980  add 0x4,sp
ram:0007d982  jmp [lp]
*/
