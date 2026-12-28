// FUN_ram_0008bf1e @ ram:0008bf1e  (34 bytes)

void FUN_ram_0008bf1e(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = param_3;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008bf1e  zxb r7
ram:0008bf20  zxb r8
ram:0008bf22  st.b r7,0xc[r6]
ram:0008bf26  movea 0xc,r6,r16
ram:0008bf2a  addi 0x1,r16,r17
ram:0008bf2e  st.b r8,0x0[r17]
ram:0008bf32  mov 0x1,r15
ram:0008bf34  st.b r15,0x5[r6]
ram:0008bf38  mov 0x1,r14
ram:0008bf3a  st.b r14,0x8[r6]
ram:0008bf3e  jmp [lp]
*/
