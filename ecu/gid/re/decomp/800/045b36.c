// FUN_ram_00045b36 @ ram:00045b36  (34 bytes)

void FUN_ram_00045b36(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045b36  add -0x4,sp
ram:00045b38  st.w lp,0x0[sp]
ram:00045b3c  mov r6,r10
ram:00045b3e  cmp r0,r10
ram:00045b40  be 0x00045b50
ram:00045b42  andi 0x1,r7,r17
ram:00045b46  cmp r0,r17
ram:00045b48  be 0x00045b50
ram:00045b4a  mov r10,r6
ram:00045b4c  jarl 0x000b5428,lp
ram:00045b50  LAB_ram_00045b50: ld.w 0x0[sp],lp
ram:00045b54  add 0x4,sp
ram:00045b56  jmp [lp]
*/
