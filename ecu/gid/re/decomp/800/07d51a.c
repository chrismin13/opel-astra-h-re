// FUN_ram_0007d51a @ ram:0007d51a  (34 bytes)

void FUN_ram_0007d51a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007d51a  add -0x4,sp
ram:0007d51c  st.w lp,0x0[sp]
ram:0007d520  mov r6,r10
ram:0007d522  cmp r0,r10
ram:0007d524  be 0x0007d534
ram:0007d526  andi 0x1,r7,r17
ram:0007d52a  cmp r0,r17
ram:0007d52c  be 0x0007d534
ram:0007d52e  mov r10,r6
ram:0007d530  jarl 0x000b5428,lp
ram:0007d534  LAB_ram_0007d534: ld.w 0x0[sp],lp
ram:0007d538  add 0x4,sp
ram:0007d53a  jmp [lp]
*/
