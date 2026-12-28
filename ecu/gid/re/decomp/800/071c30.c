// FUN_ram_00071c30 @ ram:00071c30  (34 bytes)

void FUN_ram_00071c30(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071c30  add -0x4,sp
ram:00071c32  st.w lp,0x0[sp]
ram:00071c36  mov r6,r10
ram:00071c38  cmp r0,r10
ram:00071c3a  be 0x00071c4a
ram:00071c3c  andi 0x1,r7,r17
ram:00071c40  cmp r0,r17
ram:00071c42  be 0x00071c4a
ram:00071c44  mov r10,r6
ram:00071c46  jarl 0x000b5428,lp
ram:00071c4a  LAB_ram_00071c4a: ld.w 0x0[sp],lp
ram:00071c4e  add 0x4,sp
ram:00071c50  jmp [lp]
*/
