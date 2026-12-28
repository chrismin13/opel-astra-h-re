// FUN_ram_0008b3de @ ram:0008b3de  (24 bytes)

void FUN_ram_0008b3de(int param_1,short param_2)

{
  if (*(short *)(param_1 + 6) != param_2) {
    *(short *)(param_1 + 6) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b3de  zxh r7
ram:0008b3e0  ld.hu 0x6[r6],r17
ram:0008b3e4  mov r7,r16
ram:0008b3e6  cmp r16,r17
ram:0008b3e8  be 0x0008b3f4
ram:0008b3ea  st.h r7,0x6[r6]
ram:0008b3ee  mov 0x1,r15
ram:0008b3f0  st.b r15,0x8[r6]
ram:0008b3f4  LAB_ram_0008b3f4: jmp [lp]
*/
