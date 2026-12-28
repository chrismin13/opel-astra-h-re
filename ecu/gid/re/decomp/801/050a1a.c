// FUN_ram_00050a1a @ ram:00050a1a  (54 bytes)

void FUN_ram_00050a1a(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00053970(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050a1a  add -0xc,sp
ram:00050a1c  st.w lp,0x8[sp]
ram:00050a20  st.w r28,0x4[sp]
ram:00050a24  st.w r29,0x0[sp]
ram:00050a28  mov r6,r29
ram:00050a2a  mov r7,r28
ram:00050a2c  cmp r0,r29
ram:00050a2e  be 0x00050a40
ram:00050a30  mov 0x2,r7
ram:00050a32  jarl 0x00053970,lp
ram:00050a36  shr 0x1,r28
ram:00050a38  bnc 0x00050a40
ram:00050a3a  mov r29,r6
ram:00050a3c  jarl 0x000b62e8,lp
ram:00050a40  LAB_ram_00050a40: ld.w 0x4[sp],r28
ram:00050a44  ld.w 0x0[sp],r29
ram:00050a48  ld.w 0x8[sp],lp
ram:00050a4c  add 0xc,sp
ram:00050a4e  jmp [lp]
*/
