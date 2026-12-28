// FUN_ram_00084a3e @ ram:00084a3e  (34 bytes)

void FUN_ram_00084a3e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084a3e  add -0x4,sp
ram:00084a40  st.w lp,0x0[sp]
ram:00084a44  mov r6,r10
ram:00084a46  cmp r0,r10
ram:00084a48  be 0x00084a58
ram:00084a4a  andi 0x1,r7,r17
ram:00084a4e  cmp r0,r17
ram:00084a50  be 0x00084a58
ram:00084a52  mov r10,r6
ram:00084a54  jarl 0x000b5428,lp
ram:00084a58  LAB_ram_00084a58: ld.w 0x0[sp],lp
ram:00084a5c  add 0x4,sp
ram:00084a5e  jmp [lp]
*/
