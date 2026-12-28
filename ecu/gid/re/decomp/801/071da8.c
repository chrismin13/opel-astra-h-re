// FUN_ram_00071da8 @ ram:00071da8  (34 bytes)

void FUN_ram_00071da8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071da8  add -0x4,sp
ram:00071daa  st.w lp,0x0[sp]
ram:00071dae  mov r6,r10
ram:00071db0  cmp r0,r10
ram:00071db2  be 0x00071dc2
ram:00071db4  andi 0x1,r7,r17
ram:00071db8  cmp r0,r17
ram:00071dba  be 0x00071dc2
ram:00071dbc  mov r10,r6
ram:00071dbe  jarl 0x000b62e8,lp
ram:00071dc2  LAB_ram_00071dc2: ld.w 0x0[sp],lp
ram:00071dc6  add 0x4,sp
ram:00071dc8  jmp [lp]
*/
