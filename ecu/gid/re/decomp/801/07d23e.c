// FUN_ram_0007d23e @ ram:0007d23e  (34 bytes)

void FUN_ram_0007d23e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d23e  add -0x4,sp
ram:0007d240  st.w lp,0x0[sp]
ram:0007d244  mov r6,r10
ram:0007d246  cmp r0,r10
ram:0007d248  be 0x0007d258
ram:0007d24a  andi 0x1,r7,r17
ram:0007d24e  cmp r0,r17
ram:0007d250  be 0x0007d258
ram:0007d252  mov r10,r6
ram:0007d254  jarl 0x000b62e8,lp
ram:0007d258  LAB_ram_0007d258: ld.w 0x0[sp],lp
ram:0007d25c  add 0x4,sp
ram:0007d25e  jmp [lp]
*/
