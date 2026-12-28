// FUN_ram_00040e10 @ ram:00040e10  (22 bytes)

void FUN_ram_00040e10(undefined4 param_1)

{
  FUN_ram_00074a20(param_1);
  return;
}


/* ---- disassembly ----
ram:00040e10  add -0x4,sp
ram:00040e12  st.w lp,0x0[sp]
ram:00040e16  mov r6,r10
ram:00040e18  mov r10,r6
ram:00040e1a  jarl 0x00074a20,lp
ram:00040e1e  ld.w 0x0[sp],lp
ram:00040e22  add 0x4,sp
ram:00040e24  jmp [lp]
*/
