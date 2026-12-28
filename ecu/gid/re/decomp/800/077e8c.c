// FUN_ram_00077e8c @ ram:00077e8c  (34 bytes)

void FUN_ram_00077e8c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00077e8c  add -0x4,sp
ram:00077e8e  st.w lp,0x0[sp]
ram:00077e92  mov r6,r10
ram:00077e94  cmp r0,r10
ram:00077e96  be 0x00077ea6
ram:00077e98  andi 0x1,r7,r17
ram:00077e9c  cmp r0,r17
ram:00077e9e  be 0x00077ea6
ram:00077ea0  mov r10,r6
ram:00077ea2  jarl 0x000b5428,lp
ram:00077ea6  LAB_ram_00077ea6: ld.w 0x0[sp],lp
ram:00077eaa  add 0x4,sp
ram:00077eac  jmp [lp]
*/
