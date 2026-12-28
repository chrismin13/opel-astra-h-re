// FUN_ram_0005bb4c @ ram:0005bb4c  (68 bytes)

void FUN_ram_0005bb4c(int param_1,uint param_2)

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
ram:0005bb4c  add -0xc,sp
ram:0005bb4e  st.w lp,0x8[sp]
ram:0005bb52  st.w r28,0x4[sp]
ram:0005bb56  st.w r29,0x0[sp]
ram:0005bb5a  mov r6,r29
ram:0005bb5c  mov r7,r28
ram:0005bb5e  cmp r0,r29
ram:0005bb60  be 0x0005bb80
ram:0005bb62  mov 0xce63c,r17
ram:0005bb68  st.w r17,0x2c[r29]
ram:0005bb6c  st.w r0,0x78[r29]
ram:0005bb70  mov 0x0,r7
ram:0005bb72  jarl 0x000690f8,lp
ram:0005bb76  shr 0x1,r28
ram:0005bb78  bnc 0x0005bb80
ram:0005bb7a  mov r29,r6
ram:0005bb7c  jarl 0x000b62e8,lp
ram:0005bb80  LAB_ram_0005bb80: ld.w 0x4[sp],r28
ram:0005bb84  ld.w 0x0[sp],r29
ram:0005bb88  ld.w 0x8[sp],lp
ram:0005bb8c  add 0xc,sp
ram:0005bb8e  jmp [lp]
*/
