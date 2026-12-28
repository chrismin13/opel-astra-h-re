// CWnd_dtor @ ram:00067af8  (62 bytes)

/* takes the object apart */

void CWnd_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cecfc;
    CWnd_Delete();
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067af8  add -0xc,sp
ram:00067afa  st.w lp,0x8[sp]
ram:00067afe  st.w r28,0x4[sp]
ram:00067b02  st.w r29,0x0[sp]
ram:00067b06  mov r6,r29
ram:00067b08  mov r7,r28
ram:00067b0a  cmp r0,r29
ram:00067b0c  be 0x00067b26
ram:00067b0e  mov 0xcecfc,r17
ram:00067b14  st.w r17,0x2c[r29]
ram:00067b18  jarl 0x00067760,lp
ram:00067b1c  shr 0x1,r28
ram:00067b1e  bnc 0x00067b26
ram:00067b20  mov r29,r6
ram:00067b22  jarl 0x000b0c1e,lp
ram:00067b26  LAB_ram_00067b26: ld.w 0x4[sp],r28
ram:00067b2a  ld.w 0x0[sp],r29
ram:00067b2e  ld.w 0x8[sp],lp
ram:00067b32  add 0xc,sp
ram:00067b34  jmp [lp]
*/
