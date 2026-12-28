// FUN_ram_00084236 @ ram:00084236  (34 bytes)

void FUN_ram_00084236(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084236  add -0x4,sp
ram:00084238  st.w lp,0x0[sp]
ram:0008423c  mov r6,r10
ram:0008423e  cmp r0,r10
ram:00084240  be 0x00084250
ram:00084242  andi 0x1,r7,r17
ram:00084246  cmp r0,r17
ram:00084248  be 0x00084250
ram:0008424a  mov r10,r6
ram:0008424c  jarl 0x000b5428,lp
ram:00084250  LAB_ram_00084250: ld.w 0x0[sp],lp
ram:00084254  add 0x4,sp
ram:00084256  jmp [lp]
*/
