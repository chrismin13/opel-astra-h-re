// FUN_ram_0005d3b6 @ ram:0005d3b6  (60 bytes)

int FUN_ram_0005d3b6(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x248), param_1 != 0)) {
    FUN_ram_0005cff0(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0f80;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005d3b6  add -0x8,sp
ram:0005d3b8  st.w lp,0x4[sp]
ram:0005d3bc  st.w r29,0x0[sp]
ram:0005d3c0  mov r6,r29
ram:0005d3c2  cmp r0,r29
ram:0005d3c4  bne 0x0005d3d4
ram:0005d3c6  movea 0x248,r0,r6
ram:0005d3ca  jarl 0x000b6166,lp
ram:0005d3ce  mov r10,r29
ram:0005d3d0  cmp r0,r29
ram:0005d3d2  be 0x0005d3e4
ram:0005d3d4  LAB_ram_0005d3d4: mov r29,r6
ram:0005d3d6  jarl 0x0005cff0,lp
ram:0005d3da  mov 0xd0f80,r17
ram:0005d3e0  st.w r17,0x2c[r29]
ram:0005d3e4  LAB_ram_0005d3e4: mov r29,r10
ram:0005d3e6  ld.w 0x0[sp],r29
ram:0005d3ea  ld.w 0x4[sp],lp
ram:0005d3ee  add 0x8,sp
ram:0005d3f0  jmp [lp]
*/
