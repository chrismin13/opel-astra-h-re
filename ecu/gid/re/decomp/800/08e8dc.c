// FUN_ram_0008e8dc @ ram:0008e8dc  (24 bytes)

void FUN_ram_0008e8dc(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0xd) != param_2) {
    *(char *)(param_1 + 0xd) = param_2;
    *(undefined1 *)(param_1 + 9) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008e8dc  zxb r7
ram:0008e8de  ld.bu 0xd[r6],r17
ram:0008e8e2  mov r7,r16
ram:0008e8e4  cmp r16,r17
ram:0008e8e6  be 0x0008e8f2
ram:0008e8e8  st.b r7,0xd[r6]
ram:0008e8ec  mov 0x1,r15
ram:0008e8ee  st.b r15,0x9[r6]
ram:0008e8f2  LAB_ram_0008e8f2: jmp [lp]
*/
