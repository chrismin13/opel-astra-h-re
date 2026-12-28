// FUN_ram_00071b1c @ ram:00071b1c  (34 bytes)

void FUN_ram_00071b1c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071b1c  add -0x4,sp
ram:00071b1e  st.w lp,0x0[sp]
ram:00071b22  mov r6,r10
ram:00071b24  cmp r0,r10
ram:00071b26  be 0x00071b36
ram:00071b28  andi 0x1,r7,r17
ram:00071b2c  cmp r0,r17
ram:00071b2e  be 0x00071b36
ram:00071b30  mov r10,r6
ram:00071b32  jarl 0x000b5428,lp
ram:00071b36  LAB_ram_00071b36: ld.w 0x0[sp],lp
ram:00071b3a  add 0x4,sp
ram:00071b3c  jmp [lp]
*/
