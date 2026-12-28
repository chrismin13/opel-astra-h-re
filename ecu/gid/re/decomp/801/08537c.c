// FUN_ram_0008537c @ ram:0008537c  (34 bytes)

void FUN_ram_0008537c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008537c  add -0x4,sp
ram:0008537e  st.w lp,0x0[sp]
ram:00085382  mov r6,r10
ram:00085384  cmp r0,r10
ram:00085386  be 0x00085396
ram:00085388  andi 0x1,r7,r17
ram:0008538c  cmp r0,r17
ram:0008538e  be 0x00085396
ram:00085390  mov r10,r6
ram:00085392  jarl 0x000b62e8,lp
ram:00085396  LAB_ram_00085396: ld.w 0x0[sp],lp
ram:0008539a  add 0x4,sp
ram:0008539c  jmp [lp]
*/
