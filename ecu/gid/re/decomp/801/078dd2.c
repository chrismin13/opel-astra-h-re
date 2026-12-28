// FUN_ram_00078dd2 @ ram:00078dd2  (34 bytes)

void FUN_ram_00078dd2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00078dd2  add -0x4,sp
ram:00078dd4  st.w lp,0x0[sp]
ram:00078dd8  mov r6,r10
ram:00078dda  cmp r0,r10
ram:00078ddc  be 0x00078dec
ram:00078dde  andi 0x1,r7,r17
ram:00078de2  cmp r0,r17
ram:00078de4  be 0x00078dec
ram:00078de6  mov r10,r6
ram:00078de8  jarl 0x000b62e8,lp
ram:00078dec  LAB_ram_00078dec: ld.w 0x0[sp],lp
ram:00078df0  add 0x4,sp
ram:00078df2  jmp [lp]
*/
