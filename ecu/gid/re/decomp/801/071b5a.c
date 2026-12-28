// FUN_ram_00071b5a @ ram:00071b5a  (34 bytes)

void FUN_ram_00071b5a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071b5a  add -0x4,sp
ram:00071b5c  st.w lp,0x0[sp]
ram:00071b60  mov r6,r10
ram:00071b62  cmp r0,r10
ram:00071b64  be 0x00071b74
ram:00071b66  andi 0x1,r7,r17
ram:00071b6a  cmp r0,r17
ram:00071b6c  be 0x00071b74
ram:00071b6e  mov r10,r6
ram:00071b70  jarl 0x000b62e8,lp
ram:00071b74  LAB_ram_00071b74: ld.w 0x0[sp],lp
ram:00071b78  add 0x4,sp
ram:00071b7a  jmp [lp]
*/
