// FUN_ram_00077ec6 @ ram:00077ec6  (34 bytes)

void FUN_ram_00077ec6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00077ec6  add -0x4,sp
ram:00077ec8  st.w lp,0x0[sp]
ram:00077ecc  mov r6,r10
ram:00077ece  cmp r0,r10
ram:00077ed0  be 0x00077ee0
ram:00077ed2  andi 0x1,r7,r17
ram:00077ed6  cmp r0,r17
ram:00077ed8  be 0x00077ee0
ram:00077eda  mov r10,r6
ram:00077edc  jarl 0x000b5428,lp
ram:00077ee0  LAB_ram_00077ee0: ld.w 0x0[sp],lp
ram:00077ee4  add 0x4,sp
ram:00077ee6  jmp [lp]
*/
