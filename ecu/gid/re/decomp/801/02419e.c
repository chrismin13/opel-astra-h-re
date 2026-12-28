// FUN_ram_0002419e @ ram:0002419e  (66 bytes)

void FUN_ram_0002419e(int param_1)

{
  FUN_ram_0002ed66(DAT_ram_01045738,4,"ApplNwmSleep channel %x",param_1);
  if (param_1 == 1) {
    FUN_ram_00025f48();
    FUN_ram_0003a3a2(0x86,0,0);
  }
  return;
}


/* ---- disassembly ----
ram:0002419e  add -0x8,sp
ram:000241a0  st.w lp,0x4[sp]
ram:000241a4  st.w r29,0x0[sp]
ram:000241a8  mov r6,r29
ram:000241aa  movhi 0x104,r0,r6
ram:000241ae  ld.w 0x5738[r6],r6
ram:000241b2  mov r29,r9
ram:000241b4  mov 0x4,r7
ram:000241b6  mov 0xc3130,r8
ram:000241bc  jarl 0x0002ed66,lp
ram:000241c0  cmp 0x1,r29
ram:000241c2  bne 0x000241d4
ram:000241c4  jarl 0x00025f48,lp
ram:000241c8  movea 0x86,r0,r6
ram:000241cc  mov 0x0,r7
ram:000241ce  mov 0x0,r8
ram:000241d0  jarl 0x0003a3a2,lp
ram:000241d4  LAB_ram_000241d4: ld.w 0x4[sp],lp
ram:000241d8  ld.w 0x0[sp],r29
ram:000241dc  add 0x8,sp
ram:000241de  jmp [lp]
*/
