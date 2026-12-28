// FUN_ram_0007e5f6 @ ram:0007e5f6  (34 bytes)

void FUN_ram_0007e5f6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007e5f6  add -0x4,sp
ram:0007e5f8  st.w lp,0x0[sp]
ram:0007e5fc  mov r6,r10
ram:0007e5fe  cmp r0,r10
ram:0007e600  be 0x0007e610
ram:0007e602  andi 0x1,r7,r17
ram:0007e606  cmp r0,r17
ram:0007e608  be 0x0007e610
ram:0007e60a  mov r10,r6
ram:0007e60c  jarl 0x000b62e8,lp
ram:0007e610  LAB_ram_0007e610: ld.w 0x0[sp],lp
ram:0007e614  add 0x4,sp
ram:0007e616  jmp [lp]
*/
