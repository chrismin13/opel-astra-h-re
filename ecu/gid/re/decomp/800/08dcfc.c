// FUN_ram_0008dcfc @ ram:0008dcfc  (34 bytes)

void FUN_ram_0008dcfc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008dcfc  add -0x4,sp
ram:0008dcfe  st.w lp,0x0[sp]
ram:0008dd02  mov r6,r10
ram:0008dd04  cmp r0,r10
ram:0008dd06  be 0x0008dd16
ram:0008dd08  andi 0x1,r7,r17
ram:0008dd0c  cmp r0,r17
ram:0008dd0e  be 0x0008dd16
ram:0008dd10  mov r10,r6
ram:0008dd12  jarl 0x000b5428,lp
ram:0008dd16  LAB_ram_0008dd16: ld.w 0x0[sp],lp
ram:0008dd1a  add 0x4,sp
ram:0008dd1c  jmp [lp]
*/
