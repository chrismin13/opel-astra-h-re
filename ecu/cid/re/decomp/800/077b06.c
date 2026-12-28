// CTyrePressurePage_dtor @ ram:00077b06  (48 bytes)

/* Destructor */

void CTyrePressurePage_dtor(undefined4 *param_1,uint param_2)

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
ram:00077b06  add -0x4,sp
ram:00077b08  st.w lp,0x0[sp]
ram:00077b0c  mov r6,r10
ram:00077b0e  cmp r0,r10
ram:00077b10  be 0x00077b2e
ram:00077b12  mov 0xd44f8,r17
ram:00077b18  st.w r17,0x0[r10]
ram:00077b1c  st.w r0,0x4[r10]
ram:00077b20  andi 0x1,r7,r16
ram:00077b24  cmp r0,r16
ram:00077b26  be 0x00077b2e
ram:00077b28  mov r10,r6
ram:00077b2a  jarl 0x000afd6e,lp
ram:00077b2e  LAB_ram_00077b2e: ld.w 0x0[sp],lp
ram:00077b32  add 0x4,sp
ram:00077b34  jmp [lp]
*/
