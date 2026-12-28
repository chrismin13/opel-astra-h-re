// FUN_ram_000a71f6 @ ram:000a71f6  (68 bytes)

void FUN_ram_000a71f6(void)

{
  DAT_ram_010418e5 = 1;
  DAT_ram_010418de = 1;
  DAT_ram_010418e6 = 1;
  DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
  FUN_ram_0003a638(0x99,&DAT_ram_010418e6,1);
  return;
}


/* ---- disassembly ----
ram:000a71f6  add -0x4,sp
ram:000a71f8  st.w lp,0x0[sp]
ram:000a71fc  mov 0x1,r17
ram:000a71fe  movhi 0x104,r0,r1
ram:000a7202  st.b r17,0x18e5[r1]
ram:000a7206  mov 0x1,r16
ram:000a7208  movhi 0x104,r0,r1
ram:000a720c  st.b r16,0x18de[r1]
ram:000a7210  mov 0x1,r15
ram:000a7212  movhi 0x104,r0,r1
ram:000a7216  st.b r15,0x18e6[r1]
ram:000a721a  clr1 0x5,-0xc00[r0]
ram:000a721e  clr1 0x4,-0xc00[r0]
ram:000a7222  movea 0x99,r0,r6
ram:000a7226  mov 0x10418e6,r7
ram:000a722c  mov 0x1,r8
ram:000a722e  jarl 0x0003a638,lp
ram:000a7232  ld.w 0x0[sp],lp
ram:000a7236  add 0x4,sp
ram:000a7238  jmp [lp]
*/
