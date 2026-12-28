// FUN_ram_00009fe8 @ ram:00009fe8  (28 bytes)

void FUN_ram_00009fe8(undefined1 param_1)

{
  DAT_ram_01045714 = param_1;
  FUN_ram_00013df4();
  return;
}


/* ---- disassembly ----
ram:00009fe8  add -0x4,sp
ram:00009fea  st.w lp,0x0[sp]
ram:00009fee  zxb r6
ram:00009ff0  movhi 0x104,r0,r1
ram:00009ff4  st.b r6,0x5714[r1]
ram:00009ff8  jarl 0x00013df4,lp
ram:00009ffc  ld.w 0x0[sp],lp
ram:0000a000  add 0x4,sp
ram:0000a002  jmp [lp]
*/
