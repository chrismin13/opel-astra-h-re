// CDisplaySafePopup_dtor @ ram:000953e0  (48 bytes)

/* Destructor */

void CDisplaySafePopup_dtor(undefined4 *param_1,uint param_2)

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
ram:000953e0  add -0x4,sp
ram:000953e2  st.w lp,0x0[sp]
ram:000953e6  mov r6,r10
ram:000953e8  cmp r0,r10
ram:000953ea  be 0x00095408
ram:000953ec  mov 0xd44f8,r17
ram:000953f2  st.w r17,0x0[r10]
ram:000953f6  st.w r0,0x4[r10]
ram:000953fa  andi 0x1,r7,r16
ram:000953fe  cmp r0,r16
ram:00095400  be 0x00095408
ram:00095402  mov r10,r6
ram:00095404  jarl 0x000afd6e,lp
ram:00095408  LAB_ram_00095408: ld.w 0x0[sp],lp
ram:0009540c  add 0x4,sp
ram:0009540e  jmp [lp]
*/
