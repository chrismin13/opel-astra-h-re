// FUN_ram_000a8a9c @ ram:000a8a9c  (180 bytes)

void FUN_ram_000a8a9c(void)

{
  FUN_ram_000222c2(&DAT_ram_01071304,&DAT_ram_01002590);
  FUN_ram_000222c2(&DAT_ram_01071340,&DAT_ram_010025cc);
  FUN_ram_000222c2(&DAT_ram_0107137c,&DAT_ram_01002608);
  FUN_ram_000222c2(&DAT_ram_010713b8,&DAT_ram_01002644);
  FUN_ram_000222c2(&DAT_ram_010713f4,&DAT_ram_01002680);
  FUN_ram_000222c2(&DAT_ram_01071430,&DAT_ram_010026bc);
  FUN_ram_000222c2(&DAT_ram_0107146c,&DAT_ram_010026f8);
  FUN_ram_000222c2(&DAT_ram_010714a8,&DAT_ram_01002734);
  FUN_ram_000222c2(&DAT_ram_010714e4,&DAT_ram_01002770);
  FUN_ram_000222c2(&DAT_ram_01071520,&DAT_ram_010027ac);
  FUN_ram_0001e12e(6);
  return;
}


/* ---- disassembly ----
ram:000a8a9c  add -0x4,sp
ram:000a8a9e  st.w lp,0x0[sp]
ram:000a8aa2  mov 0x1071304,r6
ram:000a8aa8  mov 0x1002590,r7
ram:000a8aae  jarl 0x000222c2,lp
ram:000a8ab2  mov 0x1071340,r6
ram:000a8ab8  mov 0x10025cc,r7
ram:000a8abe  jarl 0x000222c2,lp
ram:000a8ac2  mov 0x107137c,r6
ram:000a8ac8  mov 0x1002608,r7
ram:000a8ace  jarl 0x000222c2,lp
ram:000a8ad2  mov 0x10713b8,r6
ram:000a8ad8  mov 0x1002644,r7
ram:000a8ade  jarl 0x000222c2,lp
ram:000a8ae2  mov 0x10713f4,r6
ram:000a8ae8  mov 0x1002680,r7
ram:000a8aee  jarl 0x000222c2,lp
ram:000a8af2  mov 0x1071430,r6
ram:000a8af8  mov 0x10026bc,r7
ram:000a8afe  jarl 0x000222c2,lp
ram:000a8b02  mov 0x107146c,r6
ram:000a8b08  mov 0x10026f8,r7
ram:000a8b0e  jarl 0x000222c2,lp
ram:000a8b12  mov 0x10714a8,r6
ram:000a8b18  mov 0x1002734,r7
ram:000a8b1e  jarl 0x000222c2,lp
ram:000a8b22  mov 0x10714e4,r6
ram:000a8b28  mov 0x1002770,r7
ram:000a8b2e  jarl 0x000222c2,lp
ram:000a8b32  mov 0x1071520,r6
ram:000a8b38  mov 0x10027ac,r7
ram:000a8b3e  jarl 0x000222c2,lp
ram:000a8b42  mov 0x6,r6
ram:000a8b44  jarl 0x0001e12e,lp
ram:000a8b48  ld.w 0x0[sp],lp
ram:000a8b4c  add 0x4,sp
ram:000a8b4e  jmp [lp]
*/
