// FUN_ram_00071c52 @ ram:00071c52  (34 bytes)

void FUN_ram_00071c52(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071c52  add -0x4,sp
ram:00071c54  st.w lp,0x0[sp]
ram:00071c58  mov r6,r10
ram:00071c5a  cmp r0,r10
ram:00071c5c  be 0x00071c6c
ram:00071c5e  andi 0x1,r7,r17
ram:00071c62  cmp r0,r17
ram:00071c64  be 0x00071c6c
ram:00071c66  mov r10,r6
ram:00071c68  jarl 0x000b5428,lp
ram:00071c6c  LAB_ram_00071c6c: ld.w 0x0[sp],lp
ram:00071c70  add 0x4,sp
ram:00071c72  jmp [lp]
*/
