// FUN_ram_000a8b50 @ ram:000a8b50  (134 bytes)

void FUN_ram_000a8b50(void)

{
  FUN_ram_00022300(&DAT_ram_01071304,0);
  FUN_ram_00022300(&DAT_ram_01071340,0);
  FUN_ram_00022300(&DAT_ram_0107137c,0);
  FUN_ram_00022300(&DAT_ram_010713b8,0);
  FUN_ram_00022300(&DAT_ram_010713f4,0);
  FUN_ram_00022300(&DAT_ram_01071430,0);
  FUN_ram_00022300(&DAT_ram_0107146c,0);
  FUN_ram_00022300(&DAT_ram_010714a8,0);
  FUN_ram_00022300(&DAT_ram_010714e4,0);
  FUN_ram_00022300(&DAT_ram_01071520,0);
  return;
}


/* ---- disassembly ----
ram:000a8b50  add -0x4,sp
ram:000a8b52  st.w lp,0x0[sp]
ram:000a8b56  mov 0x1071304,r6
ram:000a8b5c  mov 0x0,r7
ram:000a8b5e  jarl 0x00022300,lp
ram:000a8b62  mov 0x1071340,r6
ram:000a8b68  mov 0x0,r7
ram:000a8b6a  jarl 0x00022300,lp
ram:000a8b6e  mov 0x107137c,r6
ram:000a8b74  mov 0x0,r7
ram:000a8b76  jarl 0x00022300,lp
ram:000a8b7a  mov 0x10713b8,r6
ram:000a8b80  mov 0x0,r7
ram:000a8b82  jarl 0x00022300,lp
ram:000a8b86  mov 0x10713f4,r6
ram:000a8b8c  mov 0x0,r7
ram:000a8b8e  jarl 0x00022300,lp
ram:000a8b92  mov 0x1071430,r6
ram:000a8b98  mov 0x0,r7
ram:000a8b9a  jarl 0x00022300,lp
ram:000a8b9e  mov 0x107146c,r6
ram:000a8ba4  mov 0x0,r7
ram:000a8ba6  jarl 0x00022300,lp
ram:000a8baa  mov 0x10714a8,r6
ram:000a8bb0  mov 0x0,r7
ram:000a8bb2  jarl 0x00022300,lp
ram:000a8bb6  mov 0x10714e4,r6
ram:000a8bbc  mov 0x0,r7
ram:000a8bbe  jarl 0x00022300,lp
ram:000a8bc2  mov 0x1071520,r6
ram:000a8bc8  mov 0x0,r7
ram:000a8bca  jarl 0x00022300,lp
ram:000a8bce  ld.w 0x0[sp],lp
ram:000a8bd2  add 0x4,sp
ram:000a8bd4  jmp [lp]
*/
