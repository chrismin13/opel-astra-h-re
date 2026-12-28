// FUN_ram_00095b36 @ ram:00095b36  (34 bytes)

void FUN_ram_00095b36(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00095b36  add -0x4,sp
ram:00095b38  st.w lp,0x0[sp]
ram:00095b3c  mov r6,r10
ram:00095b3e  cmp r0,r10
ram:00095b40  be 0x00095b50
ram:00095b42  andi 0x1,r7,r17
ram:00095b46  cmp r0,r17
ram:00095b48  be 0x00095b50
ram:00095b4a  mov r10,r6
ram:00095b4c  jarl 0x000b5428,lp
ram:00095b50  LAB_ram_00095b50: ld.w 0x0[sp],lp
ram:00095b54  add 0x4,sp
ram:00095b56  jmp [lp]
*/
