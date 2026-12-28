// CText_dtor @ ram:0005c1b4  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CText_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c6fdc;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005c1b4  add -0xc,sp
ram:0005c1b6  st.w lp,0x8[sp]
ram:0005c1ba  st.w r28,0x4[sp]
ram:0005c1be  st.w r29,0x0[sp]
ram:0005c1c2  mov r6,r29
ram:0005c1c4  mov r7,r28
ram:0005c1c6  cmp r0,r29
ram:0005c1c8  be 0x0005c1e8
ram:0005c1ca  mov 0xc6fdc,r17
ram:0005c1d0  st.w r17,0x2c[r29]
ram:0005c1d4  st.w r0,0x78[r29]
ram:0005c1d8  mov 0x0,r7
ram:0005c1da  jarl 0x000679d6,lp
ram:0005c1de  shr 0x1,r28
ram:0005c1e0  bnc 0x0005c1e8
ram:0005c1e2  mov r29,r6
ram:0005c1e4  jarl 0x000afd6e,lp
ram:0005c1e8  LAB_ram_0005c1e8: ld.w 0x4[sp],r28
ram:0005c1ec  ld.w 0x0[sp],r29
ram:0005c1f0  ld.w 0x8[sp],lp
ram:0005c1f4  add 0xc,sp
ram:0005c1f6  jmp [lp]
*/
