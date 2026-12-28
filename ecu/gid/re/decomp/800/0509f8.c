// FUN_ram_000509f8 @ ram:000509f8  (54 bytes)

void FUN_ram_000509f8(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00053936(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000509f8  add -0xc,sp
ram:000509fa  st.w lp,0x8[sp]
ram:000509fe  st.w r28,0x4[sp]
ram:00050a02  st.w r29,0x0[sp]
ram:00050a06  mov r6,r29
ram:00050a08  mov r7,r28
ram:00050a0a  cmp r0,r29
ram:00050a0c  be 0x00050a1e
ram:00050a0e  mov 0x2,r7
ram:00050a10  jarl 0x00053936,lp
ram:00050a14  shr 0x1,r28
ram:00050a16  bnc 0x00050a1e
ram:00050a18  mov r29,r6
ram:00050a1a  jarl 0x000b5428,lp
ram:00050a1e  LAB_ram_00050a1e: ld.w 0x4[sp],r28
ram:00050a22  ld.w 0x0[sp],r29
ram:00050a26  ld.w 0x8[sp],lp
ram:00050a2a  add 0xc,sp
ram:00050a2c  jmp [lp]
*/
