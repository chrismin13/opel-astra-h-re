// FUN_ram_00084950 @ ram:00084950  (34 bytes)

void FUN_ram_00084950(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084950  add -0x4,sp
ram:00084952  st.w lp,0x0[sp]
ram:00084956  mov r6,r10
ram:00084958  cmp r0,r10
ram:0008495a  be 0x0008496a
ram:0008495c  andi 0x1,r7,r17
ram:00084960  cmp r0,r17
ram:00084962  be 0x0008496a
ram:00084964  mov r10,r6
ram:00084966  jarl 0x000b5428,lp
ram:0008496a  LAB_ram_0008496a: ld.w 0x0[sp],lp
ram:0008496e  add 0x4,sp
ram:00084970  jmp [lp]
*/
