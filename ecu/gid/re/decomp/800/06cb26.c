// FUN_ram_0006cb26 @ ram:0006cb26  (50 bytes)

void FUN_ram_0006cb26(void)

{
  DAT_ram_01029daa = 0;
  DAT_ram_01029dab = 0;
  DAT_ram_01029dac = 0;
  FUN_ram_0003a088(0xf4,0,2);
  return;
}


/* ---- disassembly ----
ram:0006cb26  add -0x4,sp
ram:0006cb28  st.w lp,0x0[sp]
ram:0006cb2c  movhi 0x103,r0,r1
ram:0006cb30  st.b r0,-0x6256[r1]
ram:0006cb34  movhi 0x103,r0,r1
ram:0006cb38  st.b r0,-0x6255[r1]
ram:0006cb3c  movhi 0x103,r0,r1
ram:0006cb40  st.b r0,-0x6254[r1]
ram:0006cb44  movea 0xf4,r0,r6
ram:0006cb48  mov 0x0,r7
ram:0006cb4a  mov 0x2,r8
ram:0006cb4c  jarl 0x0003a088,lp
ram:0006cb50  ld.w 0x0[sp],lp
ram:0006cb54  add 0x4,sp
ram:0006cb56  jmp [lp]
*/
