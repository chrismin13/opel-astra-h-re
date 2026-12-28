// FUN_ram_00050a9a @ ram:00050a9a  (54 bytes)

void FUN_ram_00050a9a(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060acc(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050a9a  add -0xc,sp
ram:00050a9c  st.w lp,0x8[sp]
ram:00050aa0  st.w r28,0x4[sp]
ram:00050aa4  st.w r29,0x0[sp]
ram:00050aa8  mov r6,r29
ram:00050aaa  mov r7,r28
ram:00050aac  cmp r0,r29
ram:00050aae  be 0x00050ac0
ram:00050ab0  mov 0x2,r7
ram:00050ab2  jarl 0x00060acc,lp
ram:00050ab6  shr 0x1,r28
ram:00050ab8  bnc 0x00050ac0
ram:00050aba  mov r29,r6
ram:00050abc  jarl 0x000b5428,lp
ram:00050ac0  LAB_ram_00050ac0: ld.w 0x4[sp],r28
ram:00050ac4  ld.w 0x0[sp],r29
ram:00050ac8  ld.w 0x8[sp],lp
ram:00050acc  add 0xc,sp
ram:00050ace  jmp [lp]
*/
