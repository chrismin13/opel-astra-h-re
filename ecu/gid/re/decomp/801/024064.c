// FUN_ram_00024064 @ ram:00024064  (60 bytes)

void FUN_ram_00024064(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_0002ed66(DAT_ram_01045738,4,"MS_CAN BusOff end");
  }
  else {
    FUN_ram_0002ed66(DAT_ram_01045738,4,"LS_CAN BusOff end");
  }
  return;
}


/* ---- disassembly ----
ram:00024064  add -0x4,sp
ram:00024066  st.w lp,0x0[sp]
ram:0002406a  cmp r0,r6
ram:0002406c  bne 0x00024084
ram:0002406e  movhi 0x104,r0,r6
ram:00024072  ld.w 0x5738[r6],r6
ram:00024076  mov 0x4,r7
ram:00024078  mov 0xc3094,r8
ram:0002407e  jarl 0x0002ed66,lp
ram:00024082  br 0x00024098
ram:00024084  LAB_ram_00024084: movhi 0x104,r0,r6
ram:00024088  ld.w 0x5738[r6],r6
ram:0002408c  mov 0x4,r7
ram:0002408e  mov 0xc30a8,r8
ram:00024094  jarl 0x0002ed66,lp
ram:00024098  LAB_ram_00024098: ld.w 0x0[sp],lp
ram:0002409c  add 0x4,sp
ram:0002409e  jmp [lp]
*/
