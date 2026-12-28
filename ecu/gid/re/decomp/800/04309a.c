// FUN_ram_0004309a @ ram:0004309a  (58 bytes)

undefined4 FUN_ram_0004309a(void)

{
  if (DAT_ram_01045470 == 0) {
    DAT_ram_01045470 = 1;
    FUN_ram_00042960(&DAT_ram_01045474);
  }
  return DAT_ram_0104548c;
}


/* ---- disassembly ----
ram:0004309a  add -0x4,sp
ram:0004309c  st.w lp,0x0[sp]
ram:000430a0  movhi 0x104,r0,r17
ram:000430a4  ld.w 0x5470[r17],r17
ram:000430a8  cmp r0,r17
ram:000430aa  bne 0x000430c0
ram:000430ac  mov 0x1,r16
ram:000430ae  movhi 0x104,r0,r1
ram:000430b2  st.w r16,0x5470[r1]
ram:000430b6  mov 0x1045474,r6
ram:000430bc  jarl 0x00042960,lp
ram:000430c0  LAB_ram_000430c0: mov 0x1045474,r11
ram:000430c6  ld.w 0x18[r11],r11
ram:000430ca  mov r11,r10
ram:000430cc  ld.w 0x0[sp],lp
ram:000430d0  add 0x4,sp
ram:000430d2  jmp [lp]
*/
