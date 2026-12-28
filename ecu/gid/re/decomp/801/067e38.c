// FUN_ram_00067e38 @ ram:00067e38  (68 bytes)

void FUN_ram_00067e38(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce63c;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690f8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067e38  add -0xc,sp
ram:00067e3a  st.w lp,0x8[sp]
ram:00067e3e  st.w r28,0x4[sp]
ram:00067e42  st.w r29,0x0[sp]
ram:00067e46  mov r6,r29
ram:00067e48  mov r7,r28
ram:00067e4a  cmp r0,r29
ram:00067e4c  be 0x00067e6c
ram:00067e4e  mov 0xce63c,r17
ram:00067e54  st.w r17,0x2c[r29]
ram:00067e58  st.w r0,0x78[r29]
ram:00067e5c  mov 0x0,r7
ram:00067e5e  jarl 0x000690f8,lp
ram:00067e62  shr 0x1,r28
ram:00067e64  bnc 0x00067e6c
ram:00067e66  mov r29,r6
ram:00067e68  jarl 0x000b62e8,lp
ram:00067e6c  LAB_ram_00067e6c: ld.w 0x4[sp],r28
ram:00067e70  ld.w 0x0[sp],r29
ram:00067e74  ld.w 0x8[sp],lp
ram:00067e78  add 0xc,sp
ram:00067e7a  jmp [lp]
*/
