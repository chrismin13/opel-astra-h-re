// FUN_ram_0003c7ec @ ram:0003c7ec  (34 bytes)

void FUN_ram_0003c7ec(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003c7ec  add -0x4,sp
ram:0003c7ee  st.w lp,0x0[sp]
ram:0003c7f2  mov r6,r10
ram:0003c7f4  cmp r0,r10
ram:0003c7f6  be 0x0003c806
ram:0003c7f8  andi 0x1,r7,r17
ram:0003c7fc  cmp r0,r17
ram:0003c7fe  be 0x0003c806
ram:0003c800  mov r10,r6
ram:0003c802  jarl 0x000b5428,lp
ram:0003c806  LAB_ram_0003c806: ld.w 0x0[sp],lp
ram:0003c80a  add 0x4,sp
ram:0003c80c  jmp [lp]
*/
