// FUN_ram_0008b57a @ ram:0008b57a  (32 bytes)

void FUN_ram_0008b57a(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008b57a  zxb r7
ram:0008b57c  st.b r7,0xc[r6]
ram:0008b580  movea 0xc,r6,r16
ram:0008b584  addi 0x1,r16,r17
ram:0008b588  st.b r0,0x0[r17]
ram:0008b58c  mov 0x1,r15
ram:0008b58e  st.b r15,0x5[r6]
ram:0008b592  mov 0x1,r14
ram:0008b594  st.b r14,0x8[r6]
ram:0008b598  jmp [lp]
*/
