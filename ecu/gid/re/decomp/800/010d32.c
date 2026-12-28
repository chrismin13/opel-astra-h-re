// FUN_ram_00010d32 @ ram:00010d32  (36 bytes)

void FUN_ram_00010d32(undefined4 param_1)

{
  FUN_ram_00010d56(param_1);
  FUN_ram_00010e8a(param_1);
  return;
}


/* ---- disassembly ----
ram:00010d32  add -0x8,sp
ram:00010d34  st.w lp,0x4[sp]
ram:00010d38  st.w r29,0x0[sp]
ram:00010d3c  mov r6,r29
ram:00010d3e  mov r29,r6
ram:00010d40  jarl 0x00010d56,lp
ram:00010d44  mov r29,r6
ram:00010d46  jarl 0x00010e8a,lp
ram:00010d4a  ld.w 0x4[sp],lp
ram:00010d4e  ld.w 0x0[sp],r29
ram:00010d52  add 0x8,sp
ram:00010d54  jmp [lp]
*/
