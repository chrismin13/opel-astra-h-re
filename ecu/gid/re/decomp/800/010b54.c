// FUN_ram_00010b54 @ ram:00010b54  (36 bytes)

void FUN_ram_00010b54(undefined4 param_1)

{
  FUN_ram_00010b78(param_1);
  FUN_ram_00010b7a(param_1);
  return;
}


/* ---- disassembly ----
ram:00010b54  add -0x8,sp
ram:00010b56  st.w lp,0x4[sp]
ram:00010b5a  st.w r29,0x0[sp]
ram:00010b5e  mov r6,r29
ram:00010b60  mov r29,r6
ram:00010b62  jarl 0x00010b78,lp
ram:00010b66  mov r29,r6
ram:00010b68  jarl 0x00010b7a,lp
ram:00010b6c  ld.w 0x4[sp],lp
ram:00010b70  ld.w 0x0[sp],r29
ram:00010b74  add 0x8,sp
ram:00010b76  jmp [lp]
*/
