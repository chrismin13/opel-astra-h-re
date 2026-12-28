// FUN_ram_00075b38 @ ram:00075b38  (34 bytes)

void FUN_ram_00075b38(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00075b38  add -0x4,sp
ram:00075b3a  st.w lp,0x0[sp]
ram:00075b3e  mov r6,r10
ram:00075b40  cmp r0,r10
ram:00075b42  be 0x00075b52
ram:00075b44  andi 0x1,r7,r17
ram:00075b48  cmp r0,r17
ram:00075b4a  be 0x00075b52
ram:00075b4c  mov r10,r6
ram:00075b4e  jarl 0x000b5428,lp
ram:00075b52  LAB_ram_00075b52: ld.w 0x0[sp],lp
ram:00075b56  add 0x4,sp
ram:00075b58  jmp [lp]
*/
