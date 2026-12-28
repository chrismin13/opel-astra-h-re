// FUN_ram_0005b556 @ ram:0005b556  (64 bytes)

int FUN_ram_0005b556(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x188), param_1 != 0)) {
    FUN_ram_0004f080(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0748;
    *(undefined4 *)(param_1 + 0x184) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005b556  add -0x8,sp
ram:0005b558  st.w lp,0x4[sp]
ram:0005b55c  st.w r29,0x0[sp]
ram:0005b560  mov r6,r29
ram:0005b562  cmp r0,r29
ram:0005b564  bne 0x0005b574
ram:0005b566  movea 0x188,r0,r6
ram:0005b56a  jarl 0x000b6166,lp
ram:0005b56e  mov r10,r29
ram:0005b570  cmp r0,r29
ram:0005b572  be 0x0005b588
ram:0005b574  LAB_ram_0005b574: mov r29,r6
ram:0005b576  jarl 0x0004f080,lp
ram:0005b57a  mov 0xd0748,r17
ram:0005b580  st.w r17,0x2c[r29]
ram:0005b584  st.w r0,0x184[r29]
ram:0005b588  LAB_ram_0005b588: mov r29,r10
ram:0005b58a  ld.w 0x0[sp],r29
ram:0005b58e  ld.w 0x4[sp],lp
ram:0005b592  add 0x8,sp
ram:0005b594  jmp [lp]
*/
