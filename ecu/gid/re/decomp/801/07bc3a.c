// FUN_ram_0007bc3a @ ram:0007bc3a  (34 bytes)

void FUN_ram_0007bc3a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bc3a  add -0x4,sp
ram:0007bc3c  st.w lp,0x0[sp]
ram:0007bc40  mov r6,r10
ram:0007bc42  cmp r0,r10
ram:0007bc44  be 0x0007bc54
ram:0007bc46  andi 0x1,r7,r17
ram:0007bc4a  cmp r0,r17
ram:0007bc4c  be 0x0007bc54
ram:0007bc4e  mov r10,r6
ram:0007bc50  jarl 0x000b62e8,lp
ram:0007bc54  LAB_ram_0007bc54: ld.w 0x0[sp],lp
ram:0007bc58  add 0x4,sp
ram:0007bc5a  jmp [lp]
*/
