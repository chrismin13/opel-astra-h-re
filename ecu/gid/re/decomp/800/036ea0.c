// FUN_ram_00036ea0 @ ram:00036ea0  (34 bytes)

void FUN_ram_00036ea0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00036ea0  add -0x4,sp
ram:00036ea2  st.w lp,0x0[sp]
ram:00036ea6  mov r6,r10
ram:00036ea8  cmp r0,r10
ram:00036eaa  be 0x00036eba
ram:00036eac  andi 0x1,r7,r17
ram:00036eb0  cmp r0,r17
ram:00036eb2  be 0x00036eba
ram:00036eb4  mov r10,r6
ram:00036eb6  jarl 0x000b5428,lp
ram:00036eba  LAB_ram_00036eba: ld.w 0x0[sp],lp
ram:00036ebe  add 0x4,sp
ram:00036ec0  jmp [lp]
*/
