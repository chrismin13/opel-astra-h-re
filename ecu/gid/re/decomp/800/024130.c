// FUN_ram_00024130 @ ram:00024130  (54 bytes)

void FUN_ram_00024130(int param_1)

{
  int iVar1;
  
  if ((param_1 == 1) && (iVar1 = FUN_ram_000a723a(), iVar1 == 0)) {
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xdf | 0x10;
    FUN_ram_0002f008(DAT_ram_01044e10,4,"LS Transceiver HVWU Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00024130  add -0x4,sp
ram:00024132  st.w lp,0x0[sp]
ram:00024136  cmp 0x1,r6
ram:00024138  bne 0x0002415e
ram:0002413a  jarl 0x000a723a,lp
ram:0002413e  cmp r0,r10
ram:00024140  bne 0x0002415e
ram:00024142  clr1 0x5,-0xc00[r0]
ram:00024146  set1 0x4,-0xc00[r0]
ram:0002414a  movhi 0x104,r0,r6
ram:0002414e  ld.w 0x4e10[r6],r6
ram:00024152  mov 0x4,r7
ram:00024154  mov 0xc2238,r8
ram:0002415a  jarl 0x0002f008,lp
ram:0002415e  LAB_ram_0002415e: ld.w 0x0[sp],lp
ram:00024162  add 0x4,sp
ram:00024164  jmp [lp]
*/
