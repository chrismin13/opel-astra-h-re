// FUN_ram_0002cc02 @ ram:0002cc02  (72 bytes)

void FUN_ram_0002cc02(void)

{
  FUN_ram_000aafae();
  FUN_ram_000aafc8(0,0x80);
  FUN_ram_000aafc8(0,0x84);
  FUN_ram_000aafc8(2,0);
  FUN_ram_000aafc8(1,0xd);
  FUN_ram_000aafc8(0,0xe4);
  DAT_ram_fffff42e = DAT_ram_fffff42e & 0xf7;
  DAT_ram_fffff40e = DAT_ram_fffff40e & 0xf7;
  return;
}


/* ---- disassembly ----
ram:0002cc02  add -0x4,sp
ram:0002cc04  st.w lp,0x0[sp]
ram:0002cc08  jarl 0x000aafae,lp
ram:0002cc0c  mov 0x0,r6
ram:0002cc0e  movea 0x80,r0,r7
ram:0002cc12  jarl 0x000aafc8,lp
ram:0002cc16  mov 0x0,r6
ram:0002cc18  movea 0x84,r0,r7
ram:0002cc1c  jarl 0x000aafc8,lp
ram:0002cc20  mov 0x2,r6
ram:0002cc22  mov 0x0,r7
ram:0002cc24  jarl 0x000aafc8,lp
ram:0002cc28  mov 0x1,r6
ram:0002cc2a  mov 0xd,r7
ram:0002cc2c  jarl 0x000aafc8,lp
ram:0002cc30  mov 0x0,r6
ram:0002cc32  movea 0xe4,r0,r7
ram:0002cc36  jarl 0x000aafc8,lp
ram:0002cc3a  clr1 0x3,-0xbd2[r0]
ram:0002cc3e  clr1 0x3,-0xbf2[r0]
ram:0002cc42  ld.w 0x0[sp],lp
ram:0002cc46  add 0x4,sp
ram:0002cc48  jmp [lp]
*/
