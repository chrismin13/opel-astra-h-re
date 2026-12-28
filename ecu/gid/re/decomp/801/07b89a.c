// FUN_ram_0007b89a @ ram:0007b89a  (48 bytes)

void FUN_ram_0007b89a(int param_1)

{
  FUN_ram_00079f76(param_1 + 0x1218);
  FUN_ram_00079f76(param_1 + 0x1d00);
  FUN_ram_00080182(param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:0007b89a  add -0x8,sp
ram:0007b89c  st.w lp,0x4[sp]
ram:0007b8a0  st.w r29,0x0[sp]
ram:0007b8a4  mov r6,r29
ram:0007b8a6  movea 0x1218,r29,r6
ram:0007b8aa  jarl 0x00079f76,lp
ram:0007b8ae  movea 0x1d00,r29,r6
ram:0007b8b2  jarl 0x00079f76,lp
ram:0007b8b6  movea 0xc,r29,r6
ram:0007b8ba  jarl 0x00080182,lp
ram:0007b8be  ld.w 0x4[sp],lp
ram:0007b8c2  ld.w 0x0[sp],r29
ram:0007b8c6  add 0x8,sp
ram:0007b8c8  jmp [lp]
*/
