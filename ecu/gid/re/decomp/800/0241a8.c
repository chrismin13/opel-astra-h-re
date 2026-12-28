// FUN_ram_000241a8 @ ram:000241a8  (56 bytes)

void FUN_ram_000241a8(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_0002ed06(DAT_ram_01044e10,8);
    log_printf("ApplNodeCanWakeUp called from ApplNwmWakeup\n");
    FUN_ram_0001450a(0);
  }
  else {
    FUN_ram_0001450a(1);
  }
  return;
}


/* ---- disassembly ----
ram:000241a8  add -0x4,sp
ram:000241aa  st.w lp,0x0[sp]
ram:000241ae  cmp r0,r6
ram:000241b0  bne 0x000241d2
ram:000241b2  movhi 0x104,r0,r6
ram:000241b6  ld.w 0x4e10[r6],r6
ram:000241ba  mov 0x8,r7
ram:000241bc  jarl 0x0002ed06,lp
ram:000241c0  mov 0xc226c,r6
ram:000241c6  jarl 0x0002ed62,lp
ram:000241ca  mov 0x0,r6
ram:000241cc  jarl 0x0001450a,lp
ram:000241d0  br 0x000241d8
ram:000241d2  LAB_ram_000241d2: mov 0x1,r6
ram:000241d4  jarl 0x0001450a,lp
ram:000241d8  LAB_ram_000241d8: ld.w 0x0[sp],lp
ram:000241dc  add 0x4,sp
ram:000241de  jmp [lp]
*/
