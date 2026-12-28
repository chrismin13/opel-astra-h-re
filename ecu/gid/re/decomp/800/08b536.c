// FUN_ram_0008b536 @ ram:0008b536  (34 bytes)

void FUN_ram_0008b536(int param_1,undefined1 param_2,undefined1 param_3)

{
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 0xd) = param_3;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}


/* ---- disassembly ----
ram:0008b536  zxb r7
ram:0008b538  zxb r8
ram:0008b53a  st.b r7,0xc[r6]
ram:0008b53e  movea 0xc,r6,r16
ram:0008b542  addi 0x1,r16,r17
ram:0008b546  st.b r8,0x0[r17]
ram:0008b54a  mov 0x1,r15
ram:0008b54c  st.b r15,0x5[r6]
ram:0008b550  mov 0x1,r14
ram:0008b552  st.b r14,0x8[r6]
ram:0008b556  jmp [lp]
*/
