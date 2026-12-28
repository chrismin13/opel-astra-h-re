// FUN_ram_0006f24c @ ram:0006f24c  (72 bytes)

void FUN_ram_0006f24c(byte param_1)

{
  byte bStack_5;
  
  DAT_ram_01045830 = DAT_ram_01045830 & 0xfd | (param_1 & 1) << 1;
  bStack_5 = param_1;
  FUN_ram_000120a4(0xb);
  FUN_ram_0003a3a2(0x71,&bStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0006f24c  add -0x8,sp
ram:0006f24e  st.w lp,0x4[sp]
ram:0006f252  st.b r6,0x3[sp]
ram:0006f256  ld.bu 0x3[sp],r17
ram:0006f25a  movhi 0x104,r0,r16
ram:0006f25e  ld.b 0x5830[r16],r16
ram:0006f262  movea 0xfd,r0,r18
ram:0006f266  and r18,r16
ram:0006f268  andi 0x1,r17,r15
ram:0006f26c  shl 0x1,r15
ram:0006f26e  or r15,r16
ram:0006f270  movhi 0x104,r0,r1
ram:0006f274  st.b r16,0x5830[r1]
ram:0006f278  mov 0xb,r6
ram:0006f27a  jarl 0x000120a4,lp
ram:0006f27e  movea 0x71,r0,r6
ram:0006f282  movea 0x3,sp,r7
ram:0006f286  mov 0x1,r8
ram:0006f288  jarl 0x0003a3a2,lp
ram:0006f28c  ld.w 0x4[sp],lp
ram:0006f290  add 0x8,sp
ram:0006f292  jmp [lp]
*/
