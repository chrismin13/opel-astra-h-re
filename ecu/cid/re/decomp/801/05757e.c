// CNaviPictogram_dtor @ ram:0005757e  (72 bytes)

/* takes the object apart */

void CNaviPictogram_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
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
ram:0005757e  add -0xc,sp
ram:00057580  st.w lp,0x8[sp]
ram:00057584  st.w r28,0x4[sp]
ram:00057588  st.w r29,0x0[sp]
ram:0005758c  mov r6,r29
ram:0005758e  mov r7,r28
ram:00057590  cmp r0,r29
ram:00057592  be 0x000575b6
ram:00057594  st.w r0,0x7c[r29]
ram:00057598  mov 0xc7f18,r16
ram:0005759e  st.w r16,0x2c[r29]
ram:000575a2  st.w r0,0x78[r29]
ram:000575a6  mov 0x0,r7
ram:000575a8  jarl 0x00067af8,lp
ram:000575ac  shr 0x1,r28
ram:000575ae  bnc 0x000575b6
ram:000575b0  mov r29,r6
ram:000575b2  jarl 0x000b0c1e,lp
ram:000575b6  LAB_ram_000575b6: ld.w 0x4[sp],r28
ram:000575ba  ld.w 0x0[sp],r29
ram:000575be  ld.w 0x8[sp],lp
ram:000575c2  add 0xc,sp
ram:000575c4  jmp [lp]
*/
