// FUN_ram_0007b674 @ ram:0007b674  (56 bytes)

void FUN_ram_0007b674(int param_1)

{
  FUN_ram_0007ac82(param_1 + 0xd84);
  FUN_ram_0007ffae(param_1 + 0xc);
  FUN_ram_00079c24(param_1 + 0x1218);
  FUN_ram_00079c24(param_1 + 0x1d00);
  return;
}


/* ---- disassembly ----
ram:0007b674  add -0x8,sp
ram:0007b676  st.w lp,0x4[sp]
ram:0007b67a  st.w r29,0x0[sp]
ram:0007b67e  mov r6,r29
ram:0007b680  movea 0xd84,r29,r6
ram:0007b684  jarl 0x0007ac82,lp
ram:0007b688  movea 0xc,r29,r6
ram:0007b68c  jarl 0x0007ffae,lp
ram:0007b690  movea 0x1218,r29,r6
ram:0007b694  jarl 0x00079c24,lp
ram:0007b698  movea 0x1d00,r29,r6
ram:0007b69c  jarl 0x00079c24,lp
ram:0007b6a0  ld.w 0x4[sp],lp
ram:0007b6a4  ld.w 0x0[sp],r29
ram:0007b6a8  add 0x8,sp
ram:0007b6aa  jmp [lp]
*/
