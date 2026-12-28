// FUN_ram_0008b558 @ ram:0008b558  (34 bytes)

void FUN_ram_0008b558(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = param_3;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008b558  zxb r7
ram:0008b55a  zxb r8
ram:0008b55c  st.b r7,0xc[r6]
ram:0008b560  movea 0xc,r6,r16
ram:0008b564  addi 0x1,r16,r17
ram:0008b568  st.b r8,0x0[r17]
ram:0008b56c  mov 0x1,r15
ram:0008b56e  st.b r15,0x5[r6]
ram:0008b572  mov 0x1,r14
ram:0008b574  st.b r14,0x8[r6]
ram:0008b578  jmp [lp]
*/
