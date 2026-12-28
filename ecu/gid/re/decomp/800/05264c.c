// FUN_ram_0005264c @ ram:0005264c  (50 bytes)

int FUN_ram_0005264c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x14), param_1 != 0)) {
    FUN_ram_00038eea(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005264c  add -0x8,sp
ram:0005264e  st.w lp,0x4[sp]
ram:00052652  st.w r29,0x0[sp]
ram:00052656  mov r6,r29
ram:00052658  cmp r0,r29
ram:0005265a  bne 0x0005266a
ram:0005265c  movea 0x14,r0,r6
ram:00052660  jarl 0x000b52a6,lp
ram:00052664  mov r10,r29
ram:00052666  cmp r0,r29
ram:00052668  be 0x00052670
ram:0005266a  LAB_ram_0005266a: mov r29,r6
ram:0005266c  jarl 0x00038eea,lp
ram:00052670  LAB_ram_00052670: mov r29,r10
ram:00052672  ld.w 0x0[sp],r29
ram:00052676  ld.w 0x4[sp],lp
ram:0005267a  add 0x8,sp
ram:0005267c  jmp [lp]
*/
