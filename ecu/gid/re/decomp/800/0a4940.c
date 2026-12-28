// FUN_ram_000a4940 @ ram:000a4940  (34 bytes)

void FUN_ram_000a4940(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a4940  add -0x4,sp
ram:000a4942  st.w lp,0x0[sp]
ram:000a4946  mov r6,r10
ram:000a4948  cmp r0,r10
ram:000a494a  be 0x000a495a
ram:000a494c  andi 0x1,r7,r17
ram:000a4950  cmp r0,r17
ram:000a4952  be 0x000a495a
ram:000a4954  mov r10,r6
ram:000a4956  jarl 0x000b5428,lp
ram:000a495a  LAB_ram_000a495a: ld.w 0x0[sp],lp
ram:000a495e  add 0x4,sp
ram:000a4960  jmp [lp]
*/
