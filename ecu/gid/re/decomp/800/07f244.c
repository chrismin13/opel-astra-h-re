// FUN_ram_0007f244 @ ram:0007f244  (52 bytes)

void FUN_ram_0007f244(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 3);
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_ram_0007f418(param_1);
  return;
}


/* ---- disassembly ----
ram:0007f244  add -0x4,sp
ram:0007f246  st.w lp,0x0[sp]
ram:0007f24a  mov r6,r11
ram:0007f24c  mov 0x0,r10
ram:0007f24e  LAB_ram_0007f24e: mov r10,r16
ram:0007f250  shl 0x2,r16
ram:0007f252  mov r16,r17
ram:0007f254  mov r17,r15
ram:0007f256  add r11,r15
ram:0007f258  st.w r0,0x0[r15]
ram:0007f25c  add 0x1,r10
ram:0007f25e  zxb r10
ram:0007f260  mov r10,r14
ram:0007f262  cmp 0x3,r14
ram:0007f264  bc 0x0007f24e
ram:0007f266  st.w r0,0x10[r11]
ram:0007f26a  mov r11,r6
ram:0007f26c  jarl 0x0007f418,lp
ram:0007f270  ld.w 0x0[sp],lp
ram:0007f274  add 0x4,sp
ram:0007f276  jmp [lp]
*/
