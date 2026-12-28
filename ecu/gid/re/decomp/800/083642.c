// FUN_ram_00083642 @ ram:00083642  (34 bytes)

void FUN_ram_00083642(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083642  add -0x4,sp
ram:00083644  st.w lp,0x0[sp]
ram:00083648  mov r6,r10
ram:0008364a  cmp r0,r10
ram:0008364c  be 0x0008365c
ram:0008364e  andi 0x1,r7,r17
ram:00083652  cmp r0,r17
ram:00083654  be 0x0008365c
ram:00083656  mov r10,r6
ram:00083658  jarl 0x000b5428,lp
ram:0008365c  LAB_ram_0008365c: ld.w 0x0[sp],lp
ram:00083660  add 0x4,sp
ram:00083662  jmp [lp]
*/
