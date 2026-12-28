// FUN_ram_0007b6ac @ ram:0007b6ac  (64 bytes)

void FUN_ram_0007b6ac(int param_1)

{
  FUN_ram_00079b72(param_1 + 0x1218);
  FUN_ram_00079b72(param_1 + 0x1d00);
  FUN_ram_0007ad90(param_1 + 0xd84);
  FUN_ram_0007fff2(param_1 + 0xc);
  FUN_ram_0007a370(param_1 + 0x648);
  return;
}


/* ---- disassembly ----
ram:0007b6ac  add -0x8,sp
ram:0007b6ae  st.w lp,0x4[sp]
ram:0007b6b2  st.w r29,0x0[sp]
ram:0007b6b6  mov r6,r29
ram:0007b6b8  movea 0x1218,r29,r6
ram:0007b6bc  jarl 0x00079b72,lp
ram:0007b6c0  movea 0x1d00,r29,r6
ram:0007b6c4  jarl 0x00079b72,lp
ram:0007b6c8  movea 0xd84,r29,r6
ram:0007b6cc  jarl 0x0007ad90,lp
ram:0007b6d0  movea 0xc,r29,r6
ram:0007b6d4  jarl 0x0007fff2,lp
ram:0007b6d8  movea 0x648,r29,r6
ram:0007b6dc  jarl 0x0007a370,lp
ram:0007b6e0  ld.w 0x4[sp],lp
ram:0007b6e4  ld.w 0x0[sp],r29
ram:0007b6e8  add 0x8,sp
ram:0007b6ea  jmp [lp]
*/
