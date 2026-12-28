// FUN_ram_000428ba @ ram:000428ba  (26 bytes)

void FUN_ram_000428ba(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_00022a5e(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000428ba  add -0x4,sp
ram:000428bc  st.w lp,0x0[sp]
ram:000428c0  mov r6,r10
ram:000428c2  mov r7,r11
ram:000428c4  mov r10,r6
ram:000428c6  mov r11,r7
ram:000428c8  jarl 0x00022a5e,lp
ram:000428cc  ld.w 0x0[sp],lp
ram:000428d0  add 0x4,sp
ram:000428d2  jmp [lp]
*/
