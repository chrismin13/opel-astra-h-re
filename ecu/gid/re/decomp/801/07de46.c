// FUN_ram_0007de46 @ ram:0007de46  (34 bytes)

void FUN_ram_0007de46(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007de46  add -0x4,sp
ram:0007de48  st.w lp,0x0[sp]
ram:0007de4c  mov r6,r10
ram:0007de4e  cmp r0,r10
ram:0007de50  be 0x0007de60
ram:0007de52  andi 0x1,r7,r17
ram:0007de56  cmp r0,r17
ram:0007de58  be 0x0007de60
ram:0007de5a  mov r10,r6
ram:0007de5c  jarl 0x000b62e8,lp
ram:0007de60  LAB_ram_0007de60: ld.w 0x0[sp],lp
ram:0007de64  add 0x4,sp
ram:0007de66  jmp [lp]
*/
