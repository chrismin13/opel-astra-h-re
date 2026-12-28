// FUN_ram_0008431a @ ram:0008431a  (34 bytes)

void FUN_ram_0008431a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008431a  add -0x4,sp
ram:0008431c  st.w lp,0x0[sp]
ram:00084320  mov r6,r10
ram:00084322  cmp r0,r10
ram:00084324  be 0x00084334
ram:00084326  andi 0x1,r7,r17
ram:0008432a  cmp r0,r17
ram:0008432c  be 0x00084334
ram:0008432e  mov r10,r6
ram:00084330  jarl 0x000b5428,lp
ram:00084334  LAB_ram_00084334: ld.w 0x0[sp],lp
ram:00084338  add 0x4,sp
ram:0008433a  jmp [lp]
*/
