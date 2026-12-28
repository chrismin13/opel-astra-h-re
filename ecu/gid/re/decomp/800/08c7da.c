// FUN_ram_0008c7da @ ram:0008c7da  (24 bytes)

void FUN_ram_0008c7da(int param_1,short param_2)

{
  if (*(short *)(param_1 + 0xdc) != param_2) {
    *(short *)(param_1 + 0xdc) = param_2;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c7da  sxh r7
ram:0008c7dc  ld.h 0xdc[r6],r17
ram:0008c7e0  mov r7,r16
ram:0008c7e2  cmp r16,r17
ram:0008c7e4  be 0x0008c7f0
ram:0008c7e6  st.h r7,0xdc[r6]
ram:0008c7ea  mov 0x1,r15
ram:0008c7ec  st.b r15,0x8[r6]
ram:0008c7f0  LAB_ram_0008c7f0: jmp [lp]
*/
