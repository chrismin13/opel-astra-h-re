// FUN_ram_0000a228 @ ram:0000a228  (60 bytes)

void FUN_ram_0000a228(void)

{
  undefined1 uStack_5;
  
  uStack_5 = 0;
  FUN_ram_0002ed66(DAT_ram_01045738,4,"MS Transceiver Off");
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xef;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xef;
  FUN_ram_0003a3a2(0x96,&uStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0000a228  add -0x8,sp
ram:0000a22a  st.w lp,0x4[sp]
ram:0000a22e  st.b r0,0x3[sp]
ram:0000a232  movhi 0x104,r0,r6
ram:0000a236  ld.w 0x5738[r6],r6
ram:0000a23a  mov 0x4,r7
ram:0000a23c  mov 0xc18ac,r8
ram:0000a242  jarl 0x0002ed66,lp
ram:0000a246  clr1 0x4,-0xbd2[r0]
ram:0000a24a  clr1 0x4,-0xbf2[r0]
ram:0000a24e  movea 0x96,r0,r6
ram:0000a252  movea 0x3,sp,r7
ram:0000a256  mov 0x1,r8
ram:0000a258  jarl 0x0003a3a2,lp
ram:0000a25c  ld.w 0x4[sp],lp
ram:0000a260  add 0x8,sp
ram:0000a262  jmp [lp]
*/
