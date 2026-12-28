// FUN_ram_0005010c @ ram:0005010c  (50 bytes)

int FUN_ram_0005010c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x84), param_1 != 0)) {
    FUN_ram_000539ce(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005010c  add -0x8,sp
ram:0005010e  st.w lp,0x4[sp]
ram:00050112  st.w r29,0x0[sp]
ram:00050116  mov r6,r29
ram:00050118  cmp r0,r29
ram:0005011a  bne 0x0005012a
ram:0005011c  movea 0x84,r0,r6
ram:00050120  jarl 0x000b52a6,lp
ram:00050124  mov r10,r29
ram:00050126  cmp r0,r29
ram:00050128  be 0x00050130
ram:0005012a  LAB_ram_0005012a: mov r29,r6
ram:0005012c  jarl 0x000539ce,lp
ram:00050130  LAB_ram_00050130: mov r29,r10
ram:00050132  ld.w 0x0[sp],r29
ram:00050136  ld.w 0x4[sp],lp
ram:0005013a  add 0x8,sp
ram:0005013c  jmp [lp]
*/
