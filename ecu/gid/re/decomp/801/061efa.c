// FUN_ram_00061efa @ ram:00061efa  (68 bytes)

void FUN_ram_00061efa(int param_1,uint param_2)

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
ram:00061efa  add -0xc,sp
ram:00061efc  st.w lp,0x8[sp]
ram:00061f00  st.w r28,0x4[sp]
ram:00061f04  st.w r29,0x0[sp]
ram:00061f08  mov r6,r29
ram:00061f0a  mov r7,r28
ram:00061f0c  cmp r0,r29
ram:00061f0e  be 0x00061f2e
ram:00061f10  mov 0xce63c,r17
ram:00061f16  st.w r17,0x2c[r29]
ram:00061f1a  st.w r0,0x78[r29]
ram:00061f1e  mov 0x0,r7
ram:00061f20  jarl 0x000690f8,lp
ram:00061f24  shr 0x1,r28
ram:00061f26  bnc 0x00061f2e
ram:00061f28  mov r29,r6
ram:00061f2a  jarl 0x000b62e8,lp
ram:00061f2e  LAB_ram_00061f2e: ld.w 0x4[sp],r28
ram:00061f32  ld.w 0x0[sp],r29
ram:00061f36  ld.w 0x8[sp],lp
ram:00061f3a  add 0xc,sp
ram:00061f3c  jmp [lp]
*/
