// FUN_ram_00061ec0 @ ram:00061ec0  (68 bytes)

void FUN_ram_00061ec0(int param_1,uint param_2)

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
ram:00061ec0  add -0xc,sp
ram:00061ec2  st.w lp,0x8[sp]
ram:00061ec6  st.w r28,0x4[sp]
ram:00061eca  st.w r29,0x0[sp]
ram:00061ece  mov r6,r29
ram:00061ed0  mov r7,r28
ram:00061ed2  cmp r0,r29
ram:00061ed4  be 0x00061ef4
ram:00061ed6  mov 0xcd618,r17
ram:00061edc  st.w r17,0x2c[r29]
ram:00061ee0  st.w r0,0x78[r29]
ram:00061ee4  mov 0x0,r7
ram:00061ee6  jarl 0x000690be,lp
ram:00061eea  shr 0x1,r28
ram:00061eec  bnc 0x00061ef4
ram:00061eee  mov r29,r6
ram:00061ef0  jarl 0x000b5428,lp
ram:00061ef4  LAB_ram_00061ef4: ld.w 0x4[sp],r28
ram:00061ef8  ld.w 0x0[sp],r29
ram:00061efc  ld.w 0x8[sp],lp
ram:00061f00  add 0xc,sp
ram:00061f02  jmp [lp]
*/
