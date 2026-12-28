// FUN_ram_000468e6 @ ram:000468e6  (64 bytes)

undefined * FUN_ram_000468e6(void)

{
  if (DAT_ram_01045b60 == 0) {
    DAT_ram_01045b60 = 1;
    FUN_ram_00043706(&DAT_ram_01045b64);
    FUN_ram_000b57d8(&DAT_ram_010002f0);
  }
  return &DAT_ram_01045b64;
}


/* ---- disassembly ----
ram:000468e6  add -0x4,sp
ram:000468e8  st.w lp,0x0[sp]
ram:000468ec  movhi 0x104,r0,r17
ram:000468f0  ld.w 0x5b60[r17],r17
ram:000468f4  cmp r0,r17
ram:000468f6  bne 0x00046916
ram:000468f8  mov 0x1,r16
ram:000468fa  movhi 0x104,r0,r1
ram:000468fe  st.w r16,0x5b60[r1]
ram:00046902  mov 0x1045b64,r6
ram:00046908  jarl 0x00043706,lp
ram:0004690c  mov 0x10002f0,r6
ram:00046912  jarl 0x000b57d8,lp
ram:00046916  LAB_ram_00046916: mov 0x1045b64,r11
ram:0004691c  mov r11,r10
ram:0004691e  ld.w 0x0[sp],lp
ram:00046922  add 0x4,sp
ram:00046924  jmp [lp]
*/
