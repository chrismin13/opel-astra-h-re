// FUN_ram_0008bf40 @ ram:0008bf40  (32 bytes)

void FUN_ram_0008bf40(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008bf40  zxb r7
ram:0008bf42  st.b r7,0xc[r6]
ram:0008bf46  movea 0xc,r6,r16
ram:0008bf4a  addi 0x1,r16,r17
ram:0008bf4e  st.b r0,0x0[r17]
ram:0008bf52  mov 0x1,r15
ram:0008bf54  st.b r15,0x5[r6]
ram:0008bf58  mov 0x1,r14
ram:0008bf5a  st.b r14,0x8[r6]
ram:0008bf5e  jmp [lp]
*/
