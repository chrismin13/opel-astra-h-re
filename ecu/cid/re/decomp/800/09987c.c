// CSetUnitsPage_dtor @ ram:0009987c  (48 bytes)

/* Destructor */

void CSetUnitsPage_dtor(undefined4 *param_1,uint param_2)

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
ram:0009987c  add -0x4,sp
ram:0009987e  st.w lp,0x0[sp]
ram:00099882  mov r6,r10
ram:00099884  cmp r0,r10
ram:00099886  be 0x000998a4
ram:00099888  mov 0xd44f8,r17
ram:0009988e  st.w r17,0x0[r10]
ram:00099892  st.w r0,0x4[r10]
ram:00099896  andi 0x1,r7,r16
ram:0009989a  cmp r0,r16
ram:0009989c  be 0x000998a4
ram:0009989e  mov r10,r6
ram:000998a0  jarl 0x000afd6e,lp
ram:000998a4  LAB_ram_000998a4: ld.w 0x0[sp],lp
ram:000998a8  add 0x4,sp
ram:000998aa  jmp [lp]
*/
