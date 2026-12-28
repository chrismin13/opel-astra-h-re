// FUN_ram_00065e96 @ ram:00065e96  (54 bytes)

void FUN_ram_00065e96(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00065e96  add -0xc,sp
ram:00065e98  st.w lp,0x8[sp]
ram:00065e9c  st.w r28,0x4[sp]
ram:00065ea0  st.w r29,0x0[sp]
ram:00065ea4  mov r6,r29
ram:00065ea6  mov r7,r28
ram:00065ea8  cmp r0,r29
ram:00065eaa  be 0x00065ebc
ram:00065eac  mov 0x0,r7
ram:00065eae  jarl 0x000690be,lp
ram:00065eb2  shr 0x1,r28
ram:00065eb4  bnc 0x00065ebc
ram:00065eb6  mov r29,r6
ram:00065eb8  jarl 0x000b5428,lp
ram:00065ebc  LAB_ram_00065ebc: ld.w 0x4[sp],r28
ram:00065ec0  ld.w 0x0[sp],r29
ram:00065ec4  ld.w 0x8[sp],lp
ram:00065ec8  add 0xc,sp
ram:00065eca  jmp [lp]
*/
