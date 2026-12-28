// FUN_ram_00050228 @ ram:00050228  (50 bytes)

int FUN_ram_00050228(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x80), param_1 != 0)) {
    FUN_ram_0005bbaa(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050228  add -0x8,sp
ram:0005022a  st.w lp,0x4[sp]
ram:0005022e  st.w r29,0x0[sp]
ram:00050232  mov r6,r29
ram:00050234  cmp r0,r29
ram:00050236  bne 0x00050246
ram:00050238  movea 0x80,r0,r6
ram:0005023c  jarl 0x000b52a6,lp
ram:00050240  mov r10,r29
ram:00050242  cmp r0,r29
ram:00050244  be 0x0005024c
ram:00050246  LAB_ram_00050246: mov r29,r6
ram:00050248  jarl 0x0005bbaa,lp
ram:0005024c  LAB_ram_0005024c: mov r29,r10
ram:0005024e  ld.w 0x0[sp],r29
ram:00050252  ld.w 0x4[sp],lp
ram:00050256  add 0x8,sp
ram:00050258  jmp [lp]
*/
