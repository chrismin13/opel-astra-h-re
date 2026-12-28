// FUN_ram_0007bed0 @ ram:0007bed0  (34 bytes)

void FUN_ram_0007bed0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bed0  add -0x4,sp
ram:0007bed2  st.w lp,0x0[sp]
ram:0007bed6  mov r6,r10
ram:0007bed8  cmp r0,r10
ram:0007beda  be 0x0007beea
ram:0007bedc  andi 0x1,r7,r17
ram:0007bee0  cmp r0,r17
ram:0007bee2  be 0x0007beea
ram:0007bee4  mov r10,r6
ram:0007bee6  jarl 0x000b5428,lp
ram:0007beea  LAB_ram_0007beea: ld.w 0x0[sp],lp
ram:0007beee  add 0x4,sp
ram:0007bef0  jmp [lp]
*/
