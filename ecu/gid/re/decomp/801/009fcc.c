// FUN_ram_00009fcc @ ram:00009fcc  (28 bytes)

void FUN_ram_00009fcc(undefined2 param_1)

{
  DAT_ram_01045712 = param_1;
  FUN_ram_00013df4();
  return;
}


/* ---- disassembly ----
ram:00009fcc  add -0x4,sp
ram:00009fce  st.w lp,0x0[sp]
ram:00009fd2  zxh r6
ram:00009fd4  movhi 0x104,r0,r1
ram:00009fd8  st.h r6,0x5712[r1]
ram:00009fdc  jarl 0x00013df4,lp
ram:00009fe0  ld.w 0x0[sp],lp
ram:00009fe4  add 0x4,sp
ram:00009fe6  jmp [lp]
*/
