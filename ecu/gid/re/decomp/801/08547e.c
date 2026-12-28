// FUN_ram_0008547e @ ram:0008547e  (22 bytes)

void FUN_ram_0008547e(undefined4 param_1)

{
  FUN_ram_0008546a(param_1);
  return;
}


/* ---- disassembly ----
ram:0008547e  add -0x4,sp
ram:00085480  st.w lp,0x0[sp]
ram:00085484  mov r6,r10
ram:00085486  mov r10,r6
ram:00085488  jarl 0x0008546a,lp
ram:0008548c  ld.w 0x0[sp],lp
ram:00085490  add 0x4,sp
ram:00085492  jmp [lp]
*/
