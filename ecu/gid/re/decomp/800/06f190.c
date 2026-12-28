// FUN_ram_0006f190 @ ram:0006f190  (72 bytes)

void FUN_ram_0006f190(byte param_1)

{
  byte bStack_5;
  
  DAT_ram_01044f08 = DAT_ram_01044f08 & 0xfd | (param_1 & 1) << 1;
  bStack_5 = param_1;
  FUN_ram_000120a4(0xb);
  FUN_ram_0003a638(0x71,&bStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0006f190  add -0x8,sp
ram:0006f192  st.w lp,0x4[sp]
ram:0006f196  st.b r6,0x3[sp]
ram:0006f19a  ld.bu 0x3[sp],r17
ram:0006f19e  movhi 0x104,r0,r16
ram:0006f1a2  ld.b 0x4f08[r16],r16
ram:0006f1a6  movea 0xfd,r0,r18
ram:0006f1aa  and r18,r16
ram:0006f1ac  andi 0x1,r17,r15
ram:0006f1b0  shl 0x1,r15
ram:0006f1b2  or r15,r16
ram:0006f1b4  movhi 0x104,r0,r1
ram:0006f1b8  st.b r16,0x4f08[r1]
ram:0006f1bc  mov 0xb,r6
ram:0006f1be  jarl 0x000120a4,lp
ram:0006f1c2  movea 0x71,r0,r6
ram:0006f1c6  movea 0x3,sp,r7
ram:0006f1ca  mov 0x1,r8
ram:0006f1cc  jarl 0x0003a638,lp
ram:0006f1d0  ld.w 0x4[sp],lp
ram:0006f1d4  add 0x8,sp
ram:0006f1d6  jmp [lp]
*/
