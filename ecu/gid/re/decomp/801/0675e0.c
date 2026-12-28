// FUN_ram_000675e0 @ ram:000675e0  (68 bytes)

void FUN_ram_000675e0(int param_1,uint param_2)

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
ram:000675e0  add -0xc,sp
ram:000675e2  st.w lp,0x8[sp]
ram:000675e6  st.w r28,0x4[sp]
ram:000675ea  st.w r29,0x0[sp]
ram:000675ee  mov r6,r29
ram:000675f0  mov r7,r28
ram:000675f2  cmp r0,r29
ram:000675f4  be 0x00067614
ram:000675f6  mov 0xce63c,r17
ram:000675fc  st.w r17,0x2c[r29]
ram:00067600  st.w r0,0x78[r29]
ram:00067604  mov 0x0,r7
ram:00067606  jarl 0x000690f8,lp
ram:0006760a  shr 0x1,r28
ram:0006760c  bnc 0x00067614
ram:0006760e  mov r29,r6
ram:00067610  jarl 0x000b62e8,lp
ram:00067614  LAB_ram_00067614: ld.w 0x4[sp],r28
ram:00067618  ld.w 0x0[sp],r29
ram:0006761c  ld.w 0x8[sp],lp
ram:00067620  add 0xc,sp
ram:00067622  jmp [lp]
*/
