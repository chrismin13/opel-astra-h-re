// FUN_ram_0005ad5e @ ram:0005ad5e  (68 bytes)

void FUN_ram_0005ad5e(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d05d8;
    *(undefined4 *)(param_1 + 0x184) = 0;
    FUN_ram_0004eff4(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ad5e  add -0xc,sp
ram:0005ad60  st.w lp,0x8[sp]
ram:0005ad64  st.w r28,0x4[sp]
ram:0005ad68  st.w r29,0x0[sp]
ram:0005ad6c  mov r6,r29
ram:0005ad6e  mov r7,r28
ram:0005ad70  cmp r0,r29
ram:0005ad72  be 0x0005ad92
ram:0005ad74  mov 0xd05d8,r17
ram:0005ad7a  st.w r17,0x2c[r29]
ram:0005ad7e  st.w r0,0x184[r29]
ram:0005ad82  mov 0x0,r7
ram:0005ad84  jarl 0x0004eff4,lp
ram:0005ad88  shr 0x1,r28
ram:0005ad8a  bnc 0x0005ad92
ram:0005ad8c  mov r29,r6
ram:0005ad8e  jarl 0x000b62e8,lp
ram:0005ad92  LAB_ram_0005ad92: ld.w 0x4[sp],r28
ram:0005ad96  ld.w 0x0[sp],r29
ram:0005ad9a  ld.w 0x8[sp],lp
ram:0005ad9e  add 0xc,sp
ram:0005ada0  jmp [lp]
*/
