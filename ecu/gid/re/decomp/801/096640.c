// FUN_ram_00096640 @ ram:00096640  (34 bytes)

void FUN_ram_00096640(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00096640  add -0x4,sp
ram:00096642  st.w lp,0x0[sp]
ram:00096646  mov r6,r10
ram:00096648  cmp r0,r10
ram:0009664a  be 0x0009665a
ram:0009664c  andi 0x1,r7,r17
ram:00096650  cmp r0,r17
ram:00096652  be 0x0009665a
ram:00096654  mov r10,r6
ram:00096656  jarl 0x000b62e8,lp
ram:0009665a  LAB_ram_0009665a: ld.w 0x0[sp],lp
ram:0009665e  add 0x4,sp
ram:00096660  jmp [lp]
*/
