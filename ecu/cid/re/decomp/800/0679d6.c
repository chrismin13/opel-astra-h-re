// CWnd_dtor @ ram:000679d6  (62 bytes)

/* takes the object apart */

void CWnd_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cddc0;
    CWnd_Delete();
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000679d6  add -0xc,sp
ram:000679d8  st.w lp,0x8[sp]
ram:000679dc  st.w r28,0x4[sp]
ram:000679e0  st.w r29,0x0[sp]
ram:000679e4  mov r6,r29
ram:000679e6  mov r7,r28
ram:000679e8  cmp r0,r29
ram:000679ea  be 0x00067a04
ram:000679ec  mov 0xcddc0,r17
ram:000679f2  st.w r17,0x2c[r29]
ram:000679f6  jarl 0x0006763e,lp
ram:000679fa  shr 0x1,r28
ram:000679fc  bnc 0x00067a04
ram:000679fe  mov r29,r6
ram:00067a00  jarl 0x000afd6e,lp
ram:00067a04  LAB_ram_00067a04: ld.w 0x4[sp],r28
ram:00067a08  ld.w 0x0[sp],r29
ram:00067a0c  ld.w 0x8[sp],lp
ram:00067a10  add 0xc,sp
ram:00067a12  jmp [lp]
*/
