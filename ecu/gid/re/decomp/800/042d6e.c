// FUN_ram_00042d6e @ ram:00042d6e  (146 bytes)

void FUN_ram_00042d6e(void)

{
  FUN_ram_0003a070(FUN_ram_00043130,0xc);
  FUN_ram_0003a2d8(0xa7,0xc);
  FUN_ram_0003a2d8(0xa8,0xc);
  FUN_ram_0003a2d8(0xa9,0xc);
  FUN_ram_0003a2d8(0xaa,0xc);
  FUN_ram_0003a2d8(0xab,0xc);
  FUN_ram_0003a2d8(0xae,0xc);
  FUN_ram_0003a2d8(0xac,0xc);
  FUN_ram_0003a2d8(0xf0,0xc);
  FUN_ram_0003a2d8(0xed,0xc);
  FUN_ram_0003a2d8(0xaf,0xc);
  FUN_ram_0003a2d8(0xb0,0xc);
  FUN_ram_0003a2d8(0x9e,0xc);
  return;
}


/* ---- disassembly ----
ram:00042d6e  add -0x4,sp
ram:00042d70  st.w lp,0x0[sp]
ram:00042d74  mov 0x43130,r6
ram:00042d7a  mov 0xc,r7
ram:00042d7c  jarl 0x0003a070,lp
ram:00042d80  movea 0xa7,r0,r6
ram:00042d84  mov 0xc,r7
ram:00042d86  jarl 0x0003a2d8,lp
ram:00042d8a  movea 0xa8,r0,r6
ram:00042d8e  mov 0xc,r7
ram:00042d90  jarl 0x0003a2d8,lp
ram:00042d94  movea 0xa9,r0,r6
ram:00042d98  mov 0xc,r7
ram:00042d9a  jarl 0x0003a2d8,lp
ram:00042d9e  movea 0xaa,r0,r6
ram:00042da2  mov 0xc,r7
ram:00042da4  jarl 0x0003a2d8,lp
ram:00042da8  movea 0xab,r0,r6
ram:00042dac  mov 0xc,r7
ram:00042dae  jarl 0x0003a2d8,lp
ram:00042db2  movea 0xae,r0,r6
ram:00042db6  mov 0xc,r7
ram:00042db8  jarl 0x0003a2d8,lp
ram:00042dbc  movea 0xac,r0,r6
ram:00042dc0  mov 0xc,r7
ram:00042dc2  jarl 0x0003a2d8,lp
ram:00042dc6  movea 0xf0,r0,r6
ram:00042dca  mov 0xc,r7
ram:00042dcc  jarl 0x0003a2d8,lp
ram:00042dd0  movea 0xed,r0,r6
ram:00042dd4  mov 0xc,r7
ram:00042dd6  jarl 0x0003a2d8,lp
ram:00042dda  movea 0xaf,r0,r6
ram:00042dde  mov 0xc,r7
ram:00042de0  jarl 0x0003a2d8,lp
ram:00042de4  movea 0xb0,r0,r6
ram:00042de8  mov 0xc,r7
ram:00042dea  jarl 0x0003a2d8,lp
ram:00042dee  movea 0x9e,r0,r6
ram:00042df2  mov 0xc,r7
ram:00042df4  jarl 0x0003a2d8,lp
ram:00042df8  ld.w 0x0[sp],lp
ram:00042dfc  add 0x4,sp
ram:00042dfe  jmp [lp]
*/
