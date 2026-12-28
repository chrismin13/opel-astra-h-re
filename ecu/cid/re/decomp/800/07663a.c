// CIceWarningPopup_dtor @ ram:0007663a  (48 bytes)

/* Destructor */

void CIceWarningPopup_dtor(undefined4 *param_1,uint param_2)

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
ram:0007663a  add -0x4,sp
ram:0007663c  st.w lp,0x0[sp]
ram:00076640  mov r6,r10
ram:00076642  cmp r0,r10
ram:00076644  be 0x00076662
ram:00076646  mov 0xd44f8,r17
ram:0007664c  st.w r17,0x0[r10]
ram:00076650  st.w r0,0x4[r10]
ram:00076654  andi 0x1,r7,r16
ram:00076658  cmp r0,r16
ram:0007665a  be 0x00076662
ram:0007665c  mov r10,r6
ram:0007665e  jarl 0x000afd6e,lp
ram:00076662  LAB_ram_00076662: ld.w 0x0[sp],lp
ram:00076666  add 0x4,sp
ram:00076668  jmp [lp]
*/
