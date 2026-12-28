// FUN_ram_00083b22 @ ram:00083b22  (42 bytes)

void FUN_ram_00083b22(int param_1)

{
  FUN_ram_0008be9c(param_1 + 0x550,8);
  FUN_ram_00084034(param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:00083b22  add -0x8,sp
ram:00083b24  st.w lp,0x4[sp]
ram:00083b28  st.w r29,0x0[sp]
ram:00083b2c  mov r6,r29
ram:00083b2e  movea 0x550,r29,r6
ram:00083b32  mov 0x8,r7
ram:00083b34  jarl 0x0008be9c,lp
ram:00083b38  movea 0xc,r29,r6
ram:00083b3c  jarl 0x00084034,lp
ram:00083b40  ld.w 0x4[sp],lp
ram:00083b44  ld.w 0x0[sp],r29
ram:00083b48  add 0x8,sp
ram:00083b4a  jmp [lp]
*/
