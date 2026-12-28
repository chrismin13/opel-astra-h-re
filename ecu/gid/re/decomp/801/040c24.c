// FUN_ram_00040c24 @ ram:00040c24  (22 bytes)

void FUN_ram_00040c24(undefined4 param_1)

{
  dpid_12(param_1);
  return;
}


/* ---- disassembly ----
ram:00040c24  add -0x4,sp
ram:00040c26  st.w lp,0x0[sp]
ram:00040c2a  mov r6,r10
ram:00040c2c  mov r10,r6
ram:00040c2e  jarl 0x00074f58,lp
ram:00040c32  ld.w 0x0[sp],lp
ram:00040c36  add 0x4,sp
ram:00040c38  jmp [lp]
*/
