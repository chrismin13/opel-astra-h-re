// FUN_ram_0004ff66 @ ram:0004ff66  (50 bytes)

int FUN_ram_0004ff66(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xcc), param_1 != 0)) {
    FUN_ram_00060b50(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004ff66  add -0x8,sp
ram:0004ff68  st.w lp,0x4[sp]
ram:0004ff6c  st.w r29,0x0[sp]
ram:0004ff70  mov r6,r29
ram:0004ff72  cmp r0,r29
ram:0004ff74  bne 0x0004ff84
ram:0004ff76  movea 0xcc,r0,r6
ram:0004ff7a  jarl 0x000b52a6,lp
ram:0004ff7e  mov r10,r29
ram:0004ff80  cmp r0,r29
ram:0004ff82  be 0x0004ff8a
ram:0004ff84  LAB_ram_0004ff84: mov r29,r6
ram:0004ff86  jarl 0x00060b50,lp
ram:0004ff8a  LAB_ram_0004ff8a: mov r29,r10
ram:0004ff8c  ld.w 0x0[sp],r29
ram:0004ff90  ld.w 0x4[sp],lp
ram:0004ff94  add 0x8,sp
ram:0004ff96  jmp [lp]
*/
