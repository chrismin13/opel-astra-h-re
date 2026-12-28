// FUN_ram_00071cec @ ram:00071cec  (34 bytes)

void FUN_ram_00071cec(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071cec  add -0x4,sp
ram:00071cee  st.w lp,0x0[sp]
ram:00071cf2  mov r6,r10
ram:00071cf4  cmp r0,r10
ram:00071cf6  be 0x00071d06
ram:00071cf8  andi 0x1,r7,r17
ram:00071cfc  cmp r0,r17
ram:00071cfe  be 0x00071d06
ram:00071d00  mov r10,r6
ram:00071d02  jarl 0x000b5428,lp
ram:00071d06  LAB_ram_00071d06: ld.w 0x0[sp],lp
ram:00071d0a  add 0x4,sp
ram:00071d0c  jmp [lp]
*/
