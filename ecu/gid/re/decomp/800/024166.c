// FUN_ram_00024166 @ ram:00024166  (66 bytes)

void FUN_ram_00024166(int param_1)

{
  FUN_ram_0002f008(DAT_ram_01044e10,4,"ApplNwmSleep channel %x",param_1);
  if (param_1 == 1) {
    FUN_ram_00025f10();
    FUN_ram_0003a638(0x86,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:00024166  add -0x8,sp
ram:00024168  st.w lp,0x4[sp]
ram:0002416c  st.w r29,0x0[sp]
ram:00024170  mov r6,r29
ram:00024172  movhi 0x104,r0,r6
ram:00024176  ld.w 0x4e10[r6],r6
ram:0002417a  mov r29,r9
ram:0002417c  mov 0x4,r7
ram:0002417e  mov 0xc2254,r8
ram:00024184  jarl 0x0002f008,lp
ram:00024188  cmp 0x1,r29
ram:0002418a  bne 0x0002419c
ram:0002418c  jarl 0x00025f10,lp
ram:00024190  movea 0x86,r0,r6
ram:00024194  mov 0x0,r7
ram:00024196  mov 0x0,r8
ram:00024198  jarl 0x0003a638,lp
ram:0002419c  LAB_ram_0002419c: ld.w 0x4[sp],lp
ram:000241a0  ld.w 0x0[sp],r29
ram:000241a4  add 0x8,sp
ram:000241a6  jmp [lp]
*/
