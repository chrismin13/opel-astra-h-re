// FUN_ram_00040c0e @ ram:00040c0e  (22 bytes)

void FUN_ram_00040c0e(undefined4 param_1)

{
  dpid_11(param_1);
  return;
}


/* ---- disassembly ----
ram:00040c0e  add -0x4,sp
ram:00040c10  st.w lp,0x0[sp]
ram:00040c14  mov r6,r10
ram:00040c16  mov r10,r6
ram:00040c18  jarl 0x00074f06,lp
ram:00040c1c  ld.w 0x0[sp],lp
ram:00040c20  add 0x4,sp
ram:00040c22  jmp [lp]
*/
