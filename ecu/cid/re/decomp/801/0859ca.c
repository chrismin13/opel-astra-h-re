// CCcPopupAxle_dtor @ ram:000859ca  (48 bytes)

/* Destructor */

void CCcPopupAxle_dtor(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000859ca  add -0x4,sp
ram:000859cc  st.w lp,0x0[sp]
ram:000859d0  mov r6,r10
ram:000859d2  cmp r0,r10
ram:000859d4  be 0x000859f2
ram:000859d6  mov 0xd5688,r17
ram:000859dc  st.w r17,0x0[r10]
ram:000859e0  st.w r0,0x4[r10]
ram:000859e4  andi 0x1,r7,r16
ram:000859e8  cmp r0,r16
ram:000859ea  be 0x000859f2
ram:000859ec  mov r10,r6
ram:000859ee  jarl 0x000b0c1e,lp
ram:000859f2  LAB_ram_000859f2: ld.w 0x0[sp],lp
ram:000859f6  add 0x4,sp
ram:000859f8  jmp [lp]
*/
