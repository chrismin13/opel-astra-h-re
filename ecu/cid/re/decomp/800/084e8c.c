// CCcPopupTyreCheck_dtor @ ram:00084e8c  (48 bytes)

/* Destructor */

void CCcPopupTyreCheck_dtor(undefined4 *param_1,uint param_2)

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
ram:00084e8c  add -0x4,sp
ram:00084e8e  st.w lp,0x0[sp]
ram:00084e92  mov r6,r10
ram:00084e94  cmp r0,r10
ram:00084e96  be 0x00084eb4
ram:00084e98  mov 0xd44f8,r17
ram:00084e9e  st.w r17,0x0[r10]
ram:00084ea2  st.w r0,0x4[r10]
ram:00084ea6  andi 0x1,r7,r16
ram:00084eaa  cmp r0,r16
ram:00084eac  be 0x00084eb4
ram:00084eae  mov r10,r6
ram:00084eb0  jarl 0x000afd6e,lp
ram:00084eb4  LAB_ram_00084eb4: ld.w 0x0[sp],lp
ram:00084eb8  add 0x4,sp
ram:00084eba  jmp [lp]
*/
