// FUN_ram_0007af46 @ ram:0007af46  (34 bytes)

void FUN_ram_0007af46(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007af46  add -0x4,sp
ram:0007af48  st.w lp,0x0[sp]
ram:0007af4c  mov r6,r10
ram:0007af4e  cmp r0,r10
ram:0007af50  be 0x0007af60
ram:0007af52  andi 0x1,r7,r17
ram:0007af56  cmp r0,r17
ram:0007af58  be 0x0007af60
ram:0007af5a  mov r10,r6
ram:0007af5c  jarl 0x000b5428,lp
ram:0007af60  LAB_ram_0007af60: ld.w 0x0[sp],lp
ram:0007af64  add 0x4,sp
ram:0007af66  jmp [lp]
*/
