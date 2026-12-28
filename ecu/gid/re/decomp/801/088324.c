// FUN_ram_00088324 @ ram:00088324  (76 bytes)

void FUN_ram_00088324(void)

{
  FUN_ram_00039dda(FUN_ram_00088370,8);
  FUN_ram_0003a042(0x105,8);
  FUN_ram_0003a042(0x5b,8);
  FUN_ram_0003a042(0x4a,8);
  FUN_ram_0003a042(0x70,8);
  FUN_ram_0003a042(0x3b,8);
  return;
}


/* ---- disassembly ----
ram:00088324  add -0x4,sp
ram:00088326  st.w lp,0x0[sp]
ram:0008832a  mov 0x88370,r6
ram:00088330  mov 0x8,r7
ram:00088332  jarl 0x00039dda,lp
ram:00088336  movea 0x105,r0,r6
ram:0008833a  mov 0x8,r7
ram:0008833c  jarl 0x0003a042,lp
ram:00088340  movea 0x5b,r0,r6
ram:00088344  mov 0x8,r7
ram:00088346  jarl 0x0003a042,lp
ram:0008834a  movea 0x4a,r0,r6
ram:0008834e  mov 0x8,r7
ram:00088350  jarl 0x0003a042,lp
ram:00088354  movea 0x70,r0,r6
ram:00088358  mov 0x8,r7
ram:0008835a  jarl 0x0003a042,lp
ram:0008835e  movea 0x3b,r0,r6
ram:00088362  mov 0x8,r7
ram:00088364  jarl 0x0003a042,lp
ram:00088368  ld.w 0x0[sp],lp
ram:0008836c  add 0x4,sp
ram:0008836e  jmp [lp]
*/
