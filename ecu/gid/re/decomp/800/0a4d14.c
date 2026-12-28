// FUN_ram_000a4d14 @ ram:000a4d14  (44 bytes)

void FUN_ram_000a4d14(void)

{
  FUN_ram_0003aa74(0x19,10000,1);
  DAT_ram_010418b4 = FUN_ram_0002ec72(0x14);
  return;
}


/* ---- disassembly ----
ram:000a4d14  add -0x4,sp
ram:000a4d16  st.w lp,0x0[sp]
ram:000a4d1a  movea 0x19,r0,r6
ram:000a4d1e  movea 0x2710,r0,r7
ram:000a4d22  mov 0x1,r8
ram:000a4d24  jarl 0x0003aa74,lp
ram:000a4d28  movea 0x14,r0,r6
ram:000a4d2c  jarl 0x0002ec72,lp
ram:000a4d30  movhi 0x104,r0,r1
ram:000a4d34  st.w r10,0x18b4[r1]
ram:000a4d38  ld.w 0x0[sp],lp
ram:000a4d3c  add 0x4,sp
ram:000a4d3e  jmp [lp]
*/
