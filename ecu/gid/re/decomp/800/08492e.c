// FUN_ram_0008492e @ ram:0008492e  (34 bytes)

void FUN_ram_0008492e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008492e  add -0x4,sp
ram:00084930  st.w lp,0x0[sp]
ram:00084934  mov r6,r10
ram:00084936  cmp r0,r10
ram:00084938  be 0x00084948
ram:0008493a  andi 0x1,r7,r17
ram:0008493e  cmp r0,r17
ram:00084940  be 0x00084948
ram:00084942  mov r10,r6
ram:00084944  jarl 0x000b5428,lp
ram:00084948  LAB_ram_00084948: ld.w 0x0[sp],lp
ram:0008494c  add 0x4,sp
ram:0008494e  jmp [lp]
*/
