// FUN_ram_00099ebc @ ram:00099ebc  (106 bytes)

void FUN_ram_00099ebc(void)

{
  FUN_ram_0003a070(FUN_ram_0009744c,10);
  FUN_ram_0003a2d8(0x54,10);
  FUN_ram_0003a2d8(0x65,10);
  FUN_ram_0003a2d8(0x70,10);
  FUN_ram_0003a2d8(0x26,10);
  FUN_ram_0003a2d8(0x9e,10);
  FUN_ram_0003a2d8(0x109,10);
  FUN_ram_0003a2d8(0x8d,10);
  FUN_ram_0003a2d8(0xe5,10);
  return;
}


/* ---- disassembly ----
ram:00099ebc  add -0x4,sp
ram:00099ebe  st.w lp,0x0[sp]
ram:00099ec2  mov 0x9744c,r6
ram:00099ec8  mov 0xa,r7
ram:00099eca  jarl 0x0003a070,lp
ram:00099ece  movea 0x54,r0,r6
ram:00099ed2  mov 0xa,r7
ram:00099ed4  jarl 0x0003a2d8,lp
ram:00099ed8  movea 0x65,r0,r6
ram:00099edc  mov 0xa,r7
ram:00099ede  jarl 0x0003a2d8,lp
ram:00099ee2  movea 0x70,r0,r6
ram:00099ee6  mov 0xa,r7
ram:00099ee8  jarl 0x0003a2d8,lp
ram:00099eec  movea 0x26,r0,r6
ram:00099ef0  mov 0xa,r7
ram:00099ef2  jarl 0x0003a2d8,lp
ram:00099ef6  movea 0x9e,r0,r6
ram:00099efa  mov 0xa,r7
ram:00099efc  jarl 0x0003a2d8,lp
ram:00099f00  movea 0x109,r0,r6
ram:00099f04  mov 0xa,r7
ram:00099f06  jarl 0x0003a2d8,lp
ram:00099f0a  movea 0x8d,r0,r6
ram:00099f0e  mov 0xa,r7
ram:00099f10  jarl 0x0003a2d8,lp
ram:00099f14  movea 0xe5,r0,r6
ram:00099f18  mov 0xa,r7
ram:00099f1a  jarl 0x0003a2d8,lp
ram:00099f1e  ld.w 0x0[sp],lp
ram:00099f22  add 0x4,sp
ram:00099f24  jmp [lp]
*/
