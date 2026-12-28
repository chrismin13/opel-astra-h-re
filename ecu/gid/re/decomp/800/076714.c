// FUN_ram_00076714 @ ram:00076714  (34 bytes)

void FUN_ram_00076714(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00076714  add -0x4,sp
ram:00076716  st.w lp,0x0[sp]
ram:0007671a  mov r6,r10
ram:0007671c  cmp r0,r10
ram:0007671e  be 0x0007672e
ram:00076720  andi 0x1,r7,r17
ram:00076724  cmp r0,r17
ram:00076726  be 0x0007672e
ram:00076728  mov r10,r6
ram:0007672a  jarl 0x000b5428,lp
ram:0007672e  LAB_ram_0007672e: ld.w 0x0[sp],lp
ram:00076732  add 0x4,sp
ram:00076734  jmp [lp]
*/
