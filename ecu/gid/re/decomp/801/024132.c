// ls_transceiver_hvwu @ ram:00024132  (54 bytes)

/* LS transceiver wake mode */

void ls_transceiver_hvwu(int param_1)

{
  int iVar1;
  
  if ((param_1 == 1) && (iVar1 = FUN_ram_000a80b2(), iVar1 == 0)) {
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xef | 0x20;
    FUN_ram_0002ed66(DAT_ram_01045738,4,"LS Transceiver High Speed Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00024132  add -0x4,sp
ram:00024134  st.w lp,0x0[sp]
ram:00024138  cmp 0x1,r6
ram:0002413a  bne 0x00024160
ram:0002413c  jarl 0x000a80b2,lp
ram:00024140  cmp r0,r10
ram:00024142  bne 0x00024160
ram:00024144  set1 0x5,-0xc00[r0]
ram:00024148  clr1 0x4,-0xc00[r0]
ram:0002414c  movhi 0x104,r0,r6
ram:00024150  ld.w 0x5738[r6],r6
ram:00024154  mov 0x4,r7
ram:00024156  mov 0xc30f4,r8
ram:0002415c  jarl 0x0002ed66,lp
ram:00024160  LAB_ram_00024160: ld.w 0x0[sp],lp
ram:00024164  add 0x4,sp
ram:00024166  jmp [lp]
*/
