// FUN_ram_00009dc4 @ ram:00009dc4  (76 bytes)

void FUN_ram_00009dc4(void)

{
  FUN_ram_0002ed66(DAT_ram_01045738,4,"ApifRequestCan. bNrOfCanRequests = %d",DAT_ram_01003054);
  if (DAT_ram_01003054 == '\0') {
    FUN_ram_00009f50();
  }
  DAT_ram_01003054 = DAT_ram_01003054 + '\x01';
  return;
}


/* ---- disassembly ----
ram:00009dc4  add -0x4,sp
ram:00009dc6  st.w lp,0x0[sp]
ram:00009dca  movhi 0x104,r0,r6
ram:00009dce  ld.w 0x5738[r6],r6
ram:00009dd2  movhi 0x100,r0,r17
ram:00009dd6  ld.bu 0x3054[r17],r17
ram:00009dda  mov r17,r9
ram:00009ddc  mov 0x4,r7
ram:00009dde  mov 0xc1788,r8
ram:00009de4  jarl 0x0002ed66,lp
ram:00009de8  movhi 0x100,r0,r16
ram:00009dec  ld.bu 0x3054[r16],r16
ram:00009df0  cmp r0,r16
ram:00009df2  bne 0x00009df8
ram:00009df4  jarl 0x00009f50,lp
ram:00009df8  LAB_ram_00009df8: mov 0x1003054,r10
ram:00009dfe  ld.bu 0x0[r10],r15
ram:00009e02  add 0x1,r15
ram:00009e04  st.b r15,0x0[r10]
ram:00009e08  ld.w 0x0[sp],lp
ram:00009e0c  add 0x4,sp
ram:00009e0e  jmp [lp]
*/
