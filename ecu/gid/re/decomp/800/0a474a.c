// FUN_ram_000a474a @ ram:000a474a  (34 bytes)

void FUN_ram_000a474a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a474a  add -0x4,sp
ram:000a474c  st.w lp,0x0[sp]
ram:000a4750  mov r6,r10
ram:000a4752  cmp r0,r10
ram:000a4754  be 0x000a4764
ram:000a4756  andi 0x1,r7,r17
ram:000a475a  cmp r0,r17
ram:000a475c  be 0x000a4764
ram:000a475e  mov r10,r6
ram:000a4760  jarl 0x000b5428,lp
ram:000a4764  LAB_ram_000a4764: ld.w 0x0[sp],lp
ram:000a4768  add 0x4,sp
ram:000a476a  jmp [lp]
*/
