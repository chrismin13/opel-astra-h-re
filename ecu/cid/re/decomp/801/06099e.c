// CTextBase_dtor @ ram:0006099e  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CTextBase_dtor(int param_1,uint param_2)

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
ram:0006099e  add -0xc,sp
ram:000609a0  st.w lp,0x8[sp]
ram:000609a4  st.w r28,0x4[sp]
ram:000609a8  st.w r29,0x0[sp]
ram:000609ac  mov r6,r29
ram:000609ae  mov r7,r28
ram:000609b0  cmp r0,r29
ram:000609b2  be 0x000609d2
ram:000609b4  mov 0xc7f18,r17
ram:000609ba  st.w r17,0x2c[r29]
ram:000609be  st.w r0,0x78[r29]
ram:000609c2  mov 0x0,r7
ram:000609c4  jarl 0x00067af8,lp
ram:000609c8  shr 0x1,r28
ram:000609ca  bnc 0x000609d2
ram:000609cc  mov r29,r6
ram:000609ce  jarl 0x000b0c1e,lp
ram:000609d2  LAB_ram_000609d2: ld.w 0x4[sp],r28
ram:000609d6  ld.w 0x0[sp],r29
ram:000609da  ld.w 0x8[sp],lp
ram:000609de  add 0xc,sp
ram:000609e0  jmp [lp]
*/
