// FUN_ram_0007f6e6 @ ram:0007f6e6  (52 bytes)

void FUN_ram_0007f6e6(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 3);
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_ram_0007f8ba(param_1);
  return;
}


/* ---- disassembly ----
ram:0007f6e6  add -0x4,sp
ram:0007f6e8  st.w lp,0x0[sp]
ram:0007f6ec  mov r6,r11
ram:0007f6ee  mov 0x0,r10
ram:0007f6f0  LAB_ram_0007f6f0: mov r10,r16
ram:0007f6f2  shl 0x2,r16
ram:0007f6f4  mov r16,r17
ram:0007f6f6  mov r17,r15
ram:0007f6f8  add r11,r15
ram:0007f6fa  st.w r0,0x0[r15]
ram:0007f6fe  add 0x1,r10
ram:0007f700  zxb r10
ram:0007f702  mov r10,r14
ram:0007f704  cmp 0x3,r14
ram:0007f706  bc 0x0007f6f0
ram:0007f708  st.w r0,0x10[r11]
ram:0007f70c  mov r11,r6
ram:0007f70e  jarl 0x0007f8ba,lp
ram:0007f712  ld.w 0x0[sp],lp
ram:0007f716  add 0x4,sp
ram:0007f718  jmp [lp]
*/
