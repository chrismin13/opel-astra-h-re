// ls_transceiver_hvwu @ ram:000240fa  (54 bytes)

/* LS transceiver wake mode */

void ls_transceiver_hvwu(int param_1)

{
  int iVar1;
  
  if ((param_1 == 1) && (iVar1 = FUN_ram_000a723a(), iVar1 == 0)) {
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xef | 0x20;
    FUN_ram_0002f008(DAT_ram_01044e10,4,"LS Transceiver High Speed Mode");
  }
  return;
}


/* ---- disassembly ----
ram:000240fa  add -0x4,sp
ram:000240fc  st.w lp,0x0[sp]
ram:00024100  cmp 0x1,r6
ram:00024102  bne 0x00024128
ram:00024104  jarl 0x000a723a,lp
ram:00024108  cmp r0,r10
ram:0002410a  bne 0x00024128
ram:0002410c  set1 0x5,-0xc00[r0]
ram:00024110  clr1 0x4,-0xc00[r0]
ram:00024114  movhi 0x104,r0,r6
ram:00024118  ld.w 0x4e10[r6],r6
ram:0002411c  mov 0x4,r7
ram:0002411e  mov 0xc2218,r8
ram:00024124  jarl 0x0002f008,lp
ram:00024128  LAB_ram_00024128: ld.w 0x0[sp],lp
ram:0002412c  add 0x4,sp
ram:0002412e  jmp [lp]
*/
