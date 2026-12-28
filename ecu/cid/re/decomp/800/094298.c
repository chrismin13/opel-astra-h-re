// CMainPageStandby_dtor @ ram:00094298  (48 bytes)

/* Destructor */

void CMainPageStandby_dtor(undefined4 *param_1,uint param_2)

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
ram:00094298  add -0x4,sp
ram:0009429a  st.w lp,0x0[sp]
ram:0009429e  mov r6,r10
ram:000942a0  cmp r0,r10
ram:000942a2  be 0x000942c0
ram:000942a4  mov 0xd44f8,r17
ram:000942aa  st.w r17,0x0[r10]
ram:000942ae  st.w r0,0x4[r10]
ram:000942b2  andi 0x1,r7,r16
ram:000942b6  cmp r0,r16
ram:000942b8  be 0x000942c0
ram:000942ba  mov r10,r6
ram:000942bc  jarl 0x000afd6e,lp
ram:000942c0  LAB_ram_000942c0: ld.w 0x0[sp],lp
ram:000942c4  add 0x4,sp
ram:000942c6  jmp [lp]
*/
