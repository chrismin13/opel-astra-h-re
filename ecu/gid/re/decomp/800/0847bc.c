// FUN_ram_000847bc @ ram:000847bc  (48 bytes)

void FUN_ram_000847bc(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d70d0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000847bc  add -0x4,sp
ram:000847be  st.w lp,0x0[sp]
ram:000847c2  mov r6,r10
ram:000847c4  cmp r0,r10
ram:000847c6  be 0x000847e4
ram:000847c8  mov 0xd70d0,r17
ram:000847ce  st.w r17,0x1c[r10]
ram:000847d2  st.w r0,0x20[r10]
ram:000847d6  andi 0x1,r7,r16
ram:000847da  cmp r0,r16
ram:000847dc  be 0x000847e4
ram:000847de  mov r10,r6
ram:000847e0  jarl 0x000b5428,lp
ram:000847e4  LAB_ram_000847e4: ld.w 0x0[sp],lp
ram:000847e8  add 0x4,sp
ram:000847ea  jmp [lp]
*/
