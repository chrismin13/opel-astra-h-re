// FUN_ram_00024168 @ ram:00024168  (54 bytes)

void FUN_ram_00024168(int param_1)

{
  int iVar1;
  
  if ((param_1 == 1) && (iVar1 = FUN_ram_000a80b2(), iVar1 == 0)) {
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xdf | 0x10;
    FUN_ram_0002ed66(DAT_ram_01045738,4,"LS Transceiver HVWU Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00024168  add -0x4,sp
ram:0002416a  st.w lp,0x0[sp]
ram:0002416e  cmp 0x1,r6
ram:00024170  bne 0x00024196
ram:00024172  jarl 0x000a80b2,lp
ram:00024176  cmp r0,r10
ram:00024178  bne 0x00024196
ram:0002417a  clr1 0x5,-0xc00[r0]
ram:0002417e  set1 0x4,-0xc00[r0]
ram:00024182  movhi 0x104,r0,r6
ram:00024186  ld.w 0x5738[r6],r6
ram:0002418a  mov 0x4,r7
ram:0002418c  mov 0xc3114,r8
ram:00024192  jarl 0x0002ed66,lp
ram:00024196  LAB_ram_00024196: ld.w 0x0[sp],lp
ram:0002419a  add 0x4,sp
ram:0002419c  jmp [lp]
*/
