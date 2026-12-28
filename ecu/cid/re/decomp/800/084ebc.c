// CCcPopupText_dtor @ ram:00084ebc  (48 bytes)

/* Destructor */

void CCcPopupText_dtor(undefined4 *param_1,uint param_2)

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
ram:00084ebc  add -0x4,sp
ram:00084ebe  st.w lp,0x0[sp]
ram:00084ec2  mov r6,r10
ram:00084ec4  cmp r0,r10
ram:00084ec6  be 0x00084ee4
ram:00084ec8  mov 0xd44f8,r17
ram:00084ece  st.w r17,0x0[r10]
ram:00084ed2  st.w r0,0x4[r10]
ram:00084ed6  andi 0x1,r7,r16
ram:00084eda  cmp r0,r16
ram:00084edc  be 0x00084ee4
ram:00084ede  mov r10,r6
ram:00084ee0  jarl 0x000afd6e,lp
ram:00084ee4  LAB_ram_00084ee4: ld.w 0x0[sp],lp
ram:00084ee8  add 0x4,sp
ram:00084eea  jmp [lp]
*/
