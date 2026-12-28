// FUN_ram_00067dfe @ ram:00067dfe  (68 bytes)

void FUN_ram_00067dfe(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cd618;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690be(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067dfe  add -0xc,sp
ram:00067e00  st.w lp,0x8[sp]
ram:00067e04  st.w r28,0x4[sp]
ram:00067e08  st.w r29,0x0[sp]
ram:00067e0c  mov r6,r29
ram:00067e0e  mov r7,r28
ram:00067e10  cmp r0,r29
ram:00067e12  be 0x00067e32
ram:00067e14  mov 0xcd618,r17
ram:00067e1a  st.w r17,0x2c[r29]
ram:00067e1e  st.w r0,0x78[r29]
ram:00067e22  mov 0x0,r7
ram:00067e24  jarl 0x000690be,lp
ram:00067e28  shr 0x1,r28
ram:00067e2a  bnc 0x00067e32
ram:00067e2c  mov r29,r6
ram:00067e2e  jarl 0x000b5428,lp
ram:00067e32  LAB_ram_00067e32: ld.w 0x4[sp],r28
ram:00067e36  ld.w 0x0[sp],r29
ram:00067e3a  ld.w 0x8[sp],lp
ram:00067e3e  add 0xc,sp
ram:00067e40  jmp [lp]
*/
