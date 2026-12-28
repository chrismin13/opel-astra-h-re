// CCcPopupTyre_dtor @ ram:00084eec  (48 bytes)

/* Destructor */

void CCcPopupTyre_dtor(undefined4 *param_1,uint param_2)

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
ram:00084eec  add -0x4,sp
ram:00084eee  st.w lp,0x0[sp]
ram:00084ef2  mov r6,r10
ram:00084ef4  cmp r0,r10
ram:00084ef6  be 0x00084f14
ram:00084ef8  mov 0xd44f8,r17
ram:00084efe  st.w r17,0x0[r10]
ram:00084f02  st.w r0,0x4[r10]
ram:00084f06  andi 0x1,r7,r16
ram:00084f0a  cmp r0,r16
ram:00084f0c  be 0x00084f14
ram:00084f0e  mov r10,r6
ram:00084f10  jarl 0x000afd6e,lp
ram:00084f14  LAB_ram_00084f14: ld.w 0x0[sp],lp
ram:00084f18  add 0x4,sp
ram:00084f1a  jmp [lp]
*/
