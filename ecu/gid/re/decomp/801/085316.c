// FUN_ram_00085316 @ ram:00085316  (34 bytes)

void FUN_ram_00085316(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00085316  add -0x4,sp
ram:00085318  st.w lp,0x0[sp]
ram:0008531c  mov r6,r10
ram:0008531e  cmp r0,r10
ram:00085320  be 0x00085330
ram:00085322  andi 0x1,r7,r17
ram:00085326  cmp r0,r17
ram:00085328  be 0x00085330
ram:0008532a  mov r10,r6
ram:0008532c  jarl 0x000b62e8,lp
ram:00085330  LAB_ram_00085330: ld.w 0x0[sp],lp
ram:00085334  add 0x4,sp
ram:00085336  jmp [lp]
*/
