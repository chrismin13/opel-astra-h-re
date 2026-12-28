// FUN_ram_000bb874 @ ram:000bb874  (42 bytes)

int FUN_ram_000bb874(short param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 != 0) || (DAT_ram_010454ec != 0)) {
    iVar1 = FUN_ram_000baa34();
    iVar1 = (int)*(short *)(iVar1 + 6);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000bb874  add -0x4,sp
ram:000bb876  st.w lp,0x0[sp]
ram:000bb87a  shl 0x10,r6
ram:000bb87c  sar 0x10,r6
ram:000bb87e  mov 0x0,r10
ram:000bb880  bne 0x000bb88e
ram:000bb882  movhi 0x104,r0,r6
ram:000bb886  ld.h 0x54ec[r6],r6
ram:000bb88a  cmp r0,r6
ram:000bb88c  be 0x000bb896
ram:000bb88e  LAB_ram_000bb88e: jarl 0x000baa34,lp
ram:000bb892  ld.h 0x6[r10],r10
ram:000bb896  LAB_ram_000bb896: ld.w 0x0[sp],lp
ram:000bb89a  add 0x4,sp
ram:000bb89c  jmp [lp]
*/
