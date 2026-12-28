// CSubPanel_dtor @ ram:00066894  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CSubPanel_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7f18;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00066894  add -0xc,sp
ram:00066896  st.w lp,0x8[sp]
ram:0006689a  st.w r28,0x4[sp]
ram:0006689e  st.w r29,0x0[sp]
ram:000668a2  mov r6,r29
ram:000668a4  mov r7,r28
ram:000668a6  cmp r0,r29
ram:000668a8  be 0x000668c8
ram:000668aa  mov 0xc7f18,r17
ram:000668b0  st.w r17,0x2c[r29]
ram:000668b4  st.w r0,0x78[r29]
ram:000668b8  mov 0x0,r7
ram:000668ba  jarl 0x00067af8,lp
ram:000668be  shr 0x1,r28
ram:000668c0  bnc 0x000668c8
ram:000668c2  mov r29,r6
ram:000668c4  jarl 0x000b0c1e,lp
ram:000668c8  LAB_ram_000668c8: ld.w 0x4[sp],r28
ram:000668cc  ld.w 0x0[sp],r29
ram:000668d0  ld.w 0x8[sp],lp
ram:000668d4  add 0xc,sp
ram:000668d6  jmp [lp]
*/
