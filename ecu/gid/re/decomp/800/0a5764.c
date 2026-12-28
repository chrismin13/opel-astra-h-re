// FUN_ram_000a5764 @ ram:000a5764  (62 bytes)

void FUN_ram_000a5764(void)

{
  DAT_ram_03ffa05d = 1;
  DAT_ram_03ffa058 = DAT_ram_010418c4;
  DAT_ram_03ffa05c = DAT_ram_010418d7;
  FUN_ram_000429c4(1);
  return;
}


/* ---- disassembly ----
ram:000a5764  add -0x4,sp
ram:000a5766  st.w lp,0x0[sp]
ram:000a576a  mov 0x1,r17
ram:000a576c  movhi 0x400,r0,r1
ram:000a5770  st.b r17,-0x5fa3[r1]
ram:000a5774  movhi 0x104,r0,r16
ram:000a5778  ld.w 0x18c4[r16],r16
ram:000a577c  movhi 0x400,r0,r1
ram:000a5780  st.w r16,-0x5fa8[r1]
ram:000a5784  movhi 0x104,r0,r15
ram:000a5788  ld.bu 0x18d7[r15],r15
ram:000a578c  movhi 0x400,r0,r1
ram:000a5790  st.b r15,-0x5fa4[r1]
ram:000a5794  mov 0x1,r6
ram:000a5796  jarl 0x000429c4,lp
ram:000a579a  ld.w 0x0[sp],lp
ram:000a579e  add 0x4,sp
ram:000a57a0  jmp [lp]
*/
