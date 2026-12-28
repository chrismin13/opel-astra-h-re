// CRangePopup_dtor @ ram:000816d8  (48 bytes)

/* Destructor */

void CRangePopup_dtor(undefined4 *param_1,uint param_2)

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
ram:000816d8  add -0x4,sp
ram:000816da  st.w lp,0x0[sp]
ram:000816de  mov r6,r10
ram:000816e0  cmp r0,r10
ram:000816e2  be 0x00081700
ram:000816e4  mov 0xd44f8,r17
ram:000816ea  st.w r17,0x0[r10]
ram:000816ee  st.w r0,0x4[r10]
ram:000816f2  andi 0x1,r7,r16
ram:000816f6  cmp r0,r16
ram:000816f8  be 0x00081700
ram:000816fa  mov r10,r6
ram:000816fc  jarl 0x000afd6e,lp
ram:00081700  LAB_ram_00081700: ld.w 0x0[sp],lp
ram:00081704  add 0x4,sp
ram:00081706  jmp [lp]
*/
