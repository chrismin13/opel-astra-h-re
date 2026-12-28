// FUN_ram_0009555c @ ram:0009555c  (34 bytes)

void FUN_ram_0009555c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009555c  add -0x4,sp
ram:0009555e  st.w lp,0x0[sp]
ram:00095562  mov r6,r10
ram:00095564  cmp r0,r10
ram:00095566  be 0x00095576
ram:00095568  andi 0x1,r7,r17
ram:0009556c  cmp r0,r17
ram:0009556e  be 0x00095576
ram:00095570  mov r10,r6
ram:00095572  jarl 0x000b62e8,lp
ram:00095576  LAB_ram_00095576: ld.w 0x0[sp],lp
ram:0009557a  add 0x4,sp
ram:0009557c  jmp [lp]
*/
