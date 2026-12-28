// FUN_ram_000850c2 @ ram:000850c2  (48 bytes)

void FUN_ram_000850c2(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000850c2  add -0x4,sp
ram:000850c4  st.w lp,0x0[sp]
ram:000850c8  mov r6,r10
ram:000850ca  cmp r0,r10
ram:000850cc  be 0x000850ea
ram:000850ce  mov 0xd8348,r17
ram:000850d4  st.w r17,0x1c[r10]
ram:000850d8  st.w r0,0x20[r10]
ram:000850dc  andi 0x1,r7,r16
ram:000850e0  cmp r0,r16
ram:000850e2  be 0x000850ea
ram:000850e4  mov r10,r6
ram:000850e6  jarl 0x000b62e8,lp
ram:000850ea  LAB_ram_000850ea: ld.w 0x0[sp],lp
ram:000850ee  add 0x4,sp
ram:000850f0  jmp [lp]
*/
