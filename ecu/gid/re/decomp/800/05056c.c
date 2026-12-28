// FUN_ram_0005056c @ ram:0005056c  (50 bytes)

int FUN_ram_0005056c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x88), param_1 != 0)) {
    FUN_ram_00067e96(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005056c  add -0x8,sp
ram:0005056e  st.w lp,0x4[sp]
ram:00050572  st.w r29,0x0[sp]
ram:00050576  mov r6,r29
ram:00050578  cmp r0,r29
ram:0005057a  bne 0x0005058a
ram:0005057c  movea 0x88,r0,r6
ram:00050580  jarl 0x000b52a6,lp
ram:00050584  mov r10,r29
ram:00050586  cmp r0,r29
ram:00050588  be 0x00050590
ram:0005058a  LAB_ram_0005058a: mov r29,r6
ram:0005058c  jarl 0x00067e96,lp
ram:00050590  LAB_ram_00050590: mov r29,r10
ram:00050592  ld.w 0x0[sp],r29
ram:00050596  ld.w 0x4[sp],lp
ram:0005059a  add 0x8,sp
ram:0005059c  jmp [lp]
*/
