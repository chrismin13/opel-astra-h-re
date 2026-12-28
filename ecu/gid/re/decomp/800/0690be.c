// FUN_ram_000690be @ ram:000690be  (62 bytes)

void FUN_ram_000690be(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d237c;
    FUN_ram_00068d26();
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000690be  add -0xc,sp
ram:000690c0  st.w lp,0x8[sp]
ram:000690c4  st.w r28,0x4[sp]
ram:000690c8  st.w r29,0x0[sp]
ram:000690cc  mov r6,r29
ram:000690ce  mov r7,r28
ram:000690d0  cmp r0,r29
ram:000690d2  be 0x000690ec
ram:000690d4  mov 0xd237c,r17
ram:000690da  st.w r17,0x2c[r29]
ram:000690de  jarl 0x00068d26,lp
ram:000690e2  shr 0x1,r28
ram:000690e4  bnc 0x000690ec
ram:000690e6  mov r29,r6
ram:000690e8  jarl 0x000b5428,lp
ram:000690ec  LAB_ram_000690ec: ld.w 0x4[sp],r28
ram:000690f0  ld.w 0x0[sp],r29
ram:000690f4  ld.w 0x8[sp],lp
ram:000690f8  add 0xc,sp
ram:000690fa  jmp [lp]
*/
