// FUN_ram_00094b96 @ ram:00094b96  (34 bytes)

void FUN_ram_00094b96(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00094b96  add -0x4,sp
ram:00094b98  st.w lp,0x0[sp]
ram:00094b9c  mov r6,r10
ram:00094b9e  cmp r0,r10
ram:00094ba0  be 0x00094bb0
ram:00094ba2  andi 0x1,r7,r17
ram:00094ba6  cmp r0,r17
ram:00094ba8  be 0x00094bb0
ram:00094baa  mov r10,r6
ram:00094bac  jarl 0x000b5428,lp
ram:00094bb0  LAB_ram_00094bb0: ld.w 0x0[sp],lp
ram:00094bb4  add 0x4,sp
ram:00094bb6  jmp [lp]
*/
