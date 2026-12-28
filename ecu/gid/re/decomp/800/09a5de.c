// FUN_ram_0009a5de @ ram:0009a5de  (52 bytes)

void FUN_ram_0009a5de(int param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x81) {
    fu_request_display(param_1,200,8,0);
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0009a5de  add -0x8,sp
ram:0009a5e0  st.w lp,0x4[sp]
ram:0009a5e4  st.w r29,0x0[sp]
ram:0009a5e8  mov r6,r29
ram:0009a5ea  ld.w 0x4[r7],r17
ram:0009a5ee  addi -0x81,r17,r0
ram:0009a5f2  bne 0x0009a606
ram:0009a5f4  mov r29,r6
ram:0009a5f6  movea 0xc8,r0,r7
ram:0009a5fa  mov 0x8,r8
ram:0009a5fc  mov 0x0,r9
ram:0009a5fe  jarl 0x0008f84a,lp
ram:0009a602  st.b r0,0x52[r29]
ram:0009a606  LAB_ram_0009a606: ld.w 0x4[sp],lp
ram:0009a60a  ld.w 0x0[sp],r29
ram:0009a60e  add 0x8,sp
ram:0009a610  jmp [lp]
*/
