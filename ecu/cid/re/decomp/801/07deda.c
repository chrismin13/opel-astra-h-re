// CBcTimer_Reset @ ram:0007deda  (52 bytes)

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
ram:0007deda  add -0x4,sp
ram:0007dedc  st.w lp,0x0[sp]
ram:0007dee0  mov r6,r11
ram:0007dee2  mov 0x0,r10
ram:0007dee4  LAB_ram_0007dee4: mov r10,r16
ram:0007dee6  shl 0x2,r16
ram:0007dee8  mov r16,r17
ram:0007deea  mov r17,r15
ram:0007deec  add r11,r15
ram:0007deee  st.w r0,0x0[r15]
ram:0007def2  add 0x1,r10
ram:0007def4  zxb r10
ram:0007def6  mov r10,r14
ram:0007def8  cmp 0x3,r14
ram:0007defa  bc 0x0007dee4
ram:0007defc  st.w r0,0x10[r11]
ram:0007df00  mov r11,r6
ram:0007df02  jarl 0x0007e0ae,lp
ram:0007df06  ld.w 0x0[sp],lp
ram:0007df0a  add 0x4,sp
ram:0007df0c  jmp [lp]
*/
