// FUN_ram_00036c48 @ ram:00036c48  (34 bytes)

void FUN_ram_00036c48(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00036c48  add -0x4,sp
ram:00036c4a  st.w lp,0x0[sp]
ram:00036c4e  mov r6,r10
ram:00036c50  cmp r0,r10
ram:00036c52  be 0x00036c62
ram:00036c54  andi 0x1,r7,r17
ram:00036c58  cmp r0,r17
ram:00036c5a  be 0x00036c62
ram:00036c5c  mov r10,r6
ram:00036c5e  jarl 0x000b5428,lp
ram:00036c62  LAB_ram_00036c62: ld.w 0x0[sp],lp
ram:00036c66  add 0x4,sp
ram:00036c68  jmp [lp]
*/
