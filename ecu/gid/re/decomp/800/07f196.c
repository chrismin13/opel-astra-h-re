// FUN_ram_0007f196 @ ram:0007f196  (96 bytes)

void FUN_ram_0007f196(int param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 1;
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 3);
  FUN_ram_0007f458(param_1);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x24);
  FUN_ram_0007f418(param_1);
  return;
}


/* ---- disassembly ----
ram:0007f196  add -0x8,sp
ram:0007f198  st.w lp,0x4[sp]
ram:0007f19c  st.w r29,0x0[sp]
ram:0007f1a0  mov r6,r29
ram:0007f1a2  st.w r0,0xc[r29]
ram:0007f1a6  st.w r0,0x10[r29]
ram:0007f1aa  st.b r0,0x1c[r29]
ram:0007f1ae  st.w r0,0x20[r29]
ram:0007f1b2  st.w r0,0x24[r29]
ram:0007f1b6  mov 0x1,r17
ram:0007f1b8  st.b r17,0x28[r29]
ram:0007f1bc  mov 0x0,r10
ram:0007f1be  LAB_ram_0007f1be: mov r10,r15
ram:0007f1c0  shl 0x2,r15
ram:0007f1c2  mov r15,r16
ram:0007f1c4  mov r16,r14
ram:0007f1c6  add r29,r14
ram:0007f1c8  st.w r0,0x0[r14]
ram:0007f1cc  add 0x1,r10
ram:0007f1ce  zxb r10
ram:0007f1d0  mov r10,r13
ram:0007f1d2  cmp 0x3,r13
ram:0007f1d4  bc 0x0007f1be
ram:0007f1d6  mov r29,r6
ram:0007f1d8  jarl 0x0007f458,lp
ram:0007f1dc  ld.w 0x24[r29],r12
ram:0007f1e0  st.w r12,0x10[r29]
ram:0007f1e4  mov r29,r6
ram:0007f1e6  jarl 0x0007f418,lp
ram:0007f1ea  ld.w 0x4[sp],lp
ram:0007f1ee  ld.w 0x0[sp],r29
ram:0007f1f2  add 0x8,sp
ram:0007f1f4  jmp [lp]
*/
