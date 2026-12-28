// FUN_ram_00079ad4 @ ram:00079ad4  (62 bytes)

void FUN_ram_00079ad4(int param_1)

{
  FUN_ram_0007a608(param_1 + 0x208);
  FUN_ram_0007a608(param_1 + 0x328);
  FUN_ram_0007a608(param_1 + 0x448);
  FUN_ram_0007a608(param_1 + 0x568);
  FUN_ram_00079b72(param_1);
  return;
}


/* ---- disassembly ----
ram:00079ad4  add -0x8,sp
ram:00079ad6  st.w lp,0x4[sp]
ram:00079ada  st.w r29,0x0[sp]
ram:00079ade  mov r6,r29
ram:00079ae0  movea 0x208,r29,r6
ram:00079ae4  jarl 0x0007a608,lp
ram:00079ae8  movea 0x328,r29,r6
ram:00079aec  jarl 0x0007a608,lp
ram:00079af0  movea 0x448,r29,r6
ram:00079af4  jarl 0x0007a608,lp
ram:00079af8  movea 0x568,r29,r6
ram:00079afc  jarl 0x0007a608,lp
ram:00079b00  mov r29,r6
ram:00079b02  jarl 0x00079b72,lp
ram:00079b06  ld.w 0x4[sp],lp
ram:00079b0a  ld.w 0x0[sp],r29
ram:00079b0e  add 0x8,sp
ram:00079b10  jmp [lp]
*/
